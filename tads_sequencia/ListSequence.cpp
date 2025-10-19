#include "Sequence.h"
#include <string> // Corrigido de "string.h" para <string>

Sequence::Sequence()
{
    first = NULL;
    this->quantity = 0;
}

Sequence::~Sequence()
{
    Node<std::string>* curr = first;
    while(curr!=NULL)
    {
        Node<std::string>* aux = curr;
        curr = curr->getNext();
        delete aux;
    }
}

std::string Sequence::get(int i)
{
    // Validação para posições inválidas
    if (i < 1 || i > this->quantity) {
        return ""; // Retorna string vazia se o índice for inválido
    }

    Node<std::string>* curr = first;
    int counter = 1;
    
    while( curr!= NULL && counter < i )
    {
        curr = curr->getNext();
        counter++;
    }
    
    return curr->getValue();
}

/**
 * @brief Insere o elemento na i-ésima posição da sequência.
 * @param i A posição (1-based) onde inserir.
 * @param element A string a ser inserida.
 */
void Sequence::insert(int i, std::string element)
{
    // Posições menores que 1 são inválidas. Se i > quantity+1, também é inválido.
    if (i < 1 || i > this->quantity + 1) {
        return;
    }

    // Se a posição for 1, é o mesmo que inserir no início.
    if (i == 1) {
        insertBegin(element);
        return;
    }

    // Navega até o nó ANTERIOR à posição de inserção.
    Node<std::string>* prev = first;
    for (int count = 1; count < i - 1; ++count) {
        prev = prev->getNext();
    }
    
    // Cria o novo nó, apontando para o que estava na posição 'i'.
    Node<std::string>* newNode = new Node<std::string>(element, prev->getNext());
    // O nó anterior agora aponta para o novo nó.
    prev->setNext(newNode);
    
    this->quantity++;
}

void Sequence::insertBegin(std::string element)
{
    Node<std::string>* node = new Node<std::string>(element);
    
    if( first != NULL )
    {
        node->setNext( first );
    }
    
    first = node;
    
    this->quantity++;
}

void Sequence::insertEnd(std::string element)
{
    Node<std::string>* node = new Node<std::string>(element);
    this->quantity++;
    
    if(first == NULL)
    {
        first = node;
        return;
    }
    
    Node<std::string>* curr = first;
    
    while( curr->getNext()!= NULL )
    {
        curr = curr->getNext();
    }
    
    curr->setNext(node);
}

/**
 * @brief Remove o elemento na i-ésima posição da sequência.
 * @param i A posição (1-based) do elemento a ser removido.
 * @return O elemento que foi removido.
 */
std::string Sequence::remove(int i)
{
    // Posições inválidas
    if (i < 1 || i > this->quantity) {
        return ""; // Retorna string vazia
    }
    
    // Se for o primeiro elemento, chama a função específica.
    if (i == 1) {
        return removeBegin();
    }

    // Navega até o nó ANTERIOR ao que será removido.
    Node<std::string>* prev = first;
    for (int count = 1; count < i - 1; ++count) {
        prev = prev->getNext();
    }

    Node<std::string>* toDelete = prev->getNext();
    std::string result = toDelete->getValue();
    
    // "Pula" o nó a ser removido.
    prev->setNext(toDelete->getNext());
    
    delete toDelete;
    this->quantity--;
    
    return result;
}

std::string Sequence::removeBegin()
{
    if (isEmpty()) return "";

    Node<std::string>* toDelete = first;
    
    first = first->getNext();
    
    std::string result = toDelete->getValue();
    delete toDelete;
    this->quantity--;
    return result;
}

std::string Sequence::removeEnd()
{
    if(isEmpty())
    {
        return ""; // Corrigido: Retorna string vazia em vez de NULL
    }
    
    // Se há apenas um elemento, é o mesmo que remover do início
    if(first->getNext() == NULL)
    {
        return removeBegin();
    }
    
    Node<std::string>* curr = first;
    Node<std::string>* prev = NULL;
    
    while( curr->getNext() != NULL )
    {
        prev = curr;
        curr = curr->getNext();
    }
    
    prev->setNext(NULL);
    
    std::string result = curr->getValue();
    delete curr;
    this->quantity--;
    return result;
}

Node<std::string>* Sequence::getFirst()
{
    return this->first;
}

void Sequence::print(void)
{
    Node<std::string> *n = this->first;
    while(n!=nullptr)
    {
        std::cout << n->getValue() << " ";
        n = n->getNext();
    }
    std::cout << std::endl;
}


bool Sequence::isEmpty()
{
    return this->getQuantity()==0;
}

int Sequence::getQuantity()
{
    return this->quantity;
}