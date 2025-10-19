//
//  ArraySet.cpp
//  ArraySet
//
//

#include "Set.hpp"

Set::Set(){
    this->capacity = CAPACITY_DEFAULT;
    
    array = new std::string[this->capacity];
    
    this->quantity = 0;
    this->insertPosition = 0;
}

Set::Set(int initialCapacity){
    this->capacity = initialCapacity;
    
    array = new std::string[this->capacity];
    
    this->quantity = 0;
    this->insertPosition = 0;
}

Set::~Set(){
    delete [] array;
}

/**
 * @brief Adiciona um elemento ao conjunto, se ele não existir e houver capacidade.
 * * @param s A string a ser adicionada.
 * @return true se o elemento foi adicionado com sucesso.
 * @return false se o elemento já existe ou se o conjunto está cheio.
 */
bool Set::add(std::string s){
    // Verifica se o conjunto atingiu sua capacidade máxima
    if (this->quantity >= this->capacity) {
        return false;
    }
    
    // Verifica se o elemento já existe para evitar duplicatas
    if (this->contains(s)) {
        return false;
    }
    
    // Adiciona o novo elemento na próxima posição livre
    this->array[this->quantity] = s;
    this->quantity++;
    
    return true;
}

/**
 * @brief Verifica se um elemento está contido no conjunto.
 * * @param s A string a ser verificada.
 * @return true se o elemento for encontrado.
 * @return false caso contrário.
 */
bool Set::contains(std::string s){
    for( int i = 0; i < this->quantity; ++i ){
        if( array[i] == s ){
            return true;
        }
    }
    return false;
}

/**
 * @brief Remove um elemento do conjunto.
 * * Para evitar deslocar múltiplos elementos, o elemento a ser removido
 * é substituído pelo último elemento do conjunto.
 * * @param s A string a ser removida.
 * @return true se a remoção foi bem-sucedida.
 * @return false se o elemento não foi encontrado no conjunto.
 */
bool Set::remove(std::string s){
    int index_to_remove = -1;
    
    // 1. Encontra o índice do elemento a ser removido
    for (int i = 0; i < this->quantity; ++i) {
        if (this->array[i] == s) {
            index_to_remove = i;
            break; // Encontrou, pode sair do loop
        }
    }
    
    // 2. Se não encontrou o elemento, retorna false
    if (index_to_remove == -1) {
        return false;
    }
    
    // 3. Substitui o elemento a ser removido pelo último elemento do array
    // Esta é uma otimização para evitar o deslocamento de todos os elementos.
    this->array[index_to_remove] = this->array[this->quantity - 1];
    
    // 4. Decrementa a quantidade de elementos
    this->quantity--;
    
    return true;
}

/**
 * @brief Retorna o número de elementos no conjunto.
 */
int Set::size(){
    return this->quantity;
}

/**
 * @brief Verifica se o conjunto está vazio.
 */
bool Set::isEmpty(){
    return this->quantity == 0;
}

/**
 * @brief Remove todos os elementos do conjunto.
 */
void Set::clear() {
    this->quantity = 0;
    this->insertPosition = 0; // Reseta também esta variável, para consistência
}