#include <iostream>
#include <string>
#include <cassert>
#include "Sequence.h"

using namespace std;

void testInsert()
{
    Sequence *sequence = new Sequence();
    assert( sequence->getQuantity()==0 );
    
    // Insere 10 elementos, cada um na sua respectiva posição 'i'
    for(int i = 1; i <= 10; i++)
    {
        int qtBefore = sequence->getQuantity();
        string value_to_insert = "teste" + to_string(i);
        
        sequence->insert(i, value_to_insert);
        
        // Verifica se a quantidade foi incrementada
        assert( sequence->getQuantity() == qtBefore+1);
        
        // Verifica se o i-ésimo elemento é o que foi inserido
        assert( sequence->get(i) == value_to_insert );
    }
    
    // Testa inserção no meio
    sequence->insert(5, "meio");
    assert(sequence->get(5) == "meio");
    assert(sequence->get(6) == "teste5"); // Verifica se o elemento antigo foi "empurrado"
    assert(sequence->getQuantity() == 11);
    
    delete sequence;
    
    cout << "TestInsert OK" << endl;
}

void testRemove()
{
    Sequence *sequence = new Sequence();
    assert( sequence->getQuantity()==0 );
    
    string inserted1 = "teste1";
    string inserted2 = "teste2";
    
    sequence->insertBegin(inserted1); // Sequencia: teste1
    sequence->insertBegin(inserted2); // Sequencia: teste2, teste1
    
    int qtBefore = sequence->getQuantity();
    string removed1 = sequence->remove(1); // Remove "teste2"
    assert(removed1 == inserted2);
    assert(sequence->getQuantity() == qtBefore-1);
    
    qtBefore = sequence->getQuantity();
    string removed2 = sequence->remove(1); // Remove "teste1"
    assert(removed2 == inserted1);
    assert(sequence->getQuantity() == qtBefore-1);
    
    delete sequence;
    
    cout << "TestRemove OK" << endl;
}

void testAll()
{
    Sequence* sequence = new Sequence();
    assert( sequence->getQuantity()==0 );
    
    sequence->insertBegin("a");
    sequence->removeBegin();
    
    sequence->insertBegin("a");
    sequence->removeEnd();
    
    sequence->insertBegin("a");
    sequence->removeBegin();
    
    sequence->insertBegin("a");
    sequence->removeEnd();
    
    sequence->insertBegin("a"); // a
    sequence->insertBegin("b"); // b, a
    sequence->insertBegin("c"); // c, b, a
    
    assert( sequence->getQuantity() == 3 );
    assert( sequence->get(1) == "c" );
    assert( sequence->get(2) == "b" );
    assert( sequence->get(3) == "a" );
    
    sequence->insert(1, "x"); // x, c, b, a
    assert( sequence->getQuantity() == 4 );
    assert( sequence->get(1) == "x" );
    assert( sequence->get(2) == "c" );
    assert( sequence->get(3) == "b" );
    assert( sequence->get(4) == "a" );
    
    sequence->insertEnd("l"); // x, c, b, a, l
    sequence->insertEnd("m"); // x, c, b, a, l, m
    sequence->insertEnd("n"); // x, c, b, a, l, m, n
    
    assert( sequence->getQuantity() == 7 );
    assert( sequence->get(1) == "x" );
    assert( sequence->get(2) == "c" );
    assert( sequence->get(3) == "b" );
    assert( sequence->get(4) == "a" );
    assert( sequence->get(5) == "l" );
    assert( sequence->get(6) == "m" );
    assert( sequence->get(7) == "n" );
    
    assert( sequence->removeBegin() == "x"); // c, b, a, l, m, n
    
    assert( sequence->getQuantity() == 6 );
    assert( sequence->get(1) == "c" );
    assert( sequence->get(2) == "b" );
    assert( sequence->get(3) == "a" );
    assert( sequence->get(4) == "l" );
    assert( sequence->get(5) == "m" );
    assert( sequence->get(6) == "n" );
    
    assert( sequence->remove(6) == "n" ); // c, b, a, l, m
    assert( sequence->remove(2) == "b");  // c, a, l, m
    
    assert( sequence->getQuantity() == 4 );
    assert( sequence->get(1) == "c" );
    assert( sequence->get(2) == "a" );
    assert( sequence->get(3) == "l" );
    assert( sequence->get(4) == "m" );
    
    delete sequence;
    
    cout << "TestAll OK" << endl;
}

void testInsertBegin()
{
    Sequence* sequence = new Sequence();
    assert( sequence->getQuantity() == 0 );
    
    sequence->insertBegin("a");
    assert( sequence->getQuantity() == 1 );
    assert( sequence->get(1) == "a" );
    
    sequence->insertBegin("b");
    assert( sequence->getQuantity() == 2 );
    assert( sequence->get(1) == "b" );
    assert( sequence->get(2) == "a" );
    
    sequence->insertBegin("c");
    assert( sequence->getQuantity() == 3 );
    assert( sequence->get(1) == "c" );
    assert( sequence->get(2) == "b" );
    assert( sequence->get(3) == "a" );
    
    sequence->insertBegin("x");
    assert( sequence->getQuantity() == 4 );
    assert( sequence->get(1) == "x" );
    assert( sequence->get(2) == "c" );
    assert( sequence->get(3) == "b" );
    assert( sequence->get(4) == "a" );
    
    delete sequence;
    
    cout << "TestinsertBegin OK" << endl;
}

void testInsertEnd()
{
    Sequence* sequence = new Sequence();
    assert( sequence->getQuantity()==0 );
    
    sequence->insertEnd("a"); // CORRIGIDO: Era insertBegin
    assert( sequence->getQuantity() == 1 );
    assert( sequence->get(1) == "a" );
    
    sequence->insertEnd("b"); // CORRIGIDO: Era insertBegin
    assert( sequence->getQuantity() == 2 );
    assert( sequence->get(1) == "a" ); // CORRIGIDO: A ordem deve ser a, b
    assert( sequence->get(2) == "b" );
    
    sequence->insertEnd("c"); // CORRIGIDO: Era insertBegin
    assert( sequence->getQuantity() == 3 );
    assert( sequence->get(1) == "a" ); // CORRIGIDO: A ordem deve ser a, b, c
    assert( sequence->get(2) == "b" );
    assert( sequence->get(3) == "c" );
    
    sequence->insertEnd("x"); // CORRIGIDO: Era insertBegin
    assert( sequence->getQuantity() == 4 );
    assert( sequence->get(1) == "a" ); // CORRIGIDO: A ordem deve ser a, b, c, x
    assert( sequence->get(2) == "b" );
    assert( sequence->get(3) == "c" );
    assert( sequence->get(4) == "x" );
    
    delete sequence;
    
    cout << "TestInsertEnd OK" << endl;
}

void testRemoveBegin()
{
    Sequence* sequence = new Sequence();
    assert( sequence->getQuantity()==0 );
    
    sequence->insertBegin("a");
    assert( sequence->getQuantity() == 1 );
    assert( sequence->get(1) == "a" );
    
    assert( sequence->removeBegin() == "a" );
    assert( sequence->getQuantity()==0 );
    
    sequence->insertBegin("a");
    sequence->insertBegin("b");
    assert( sequence->getQuantity() == 2 );
    assert( sequence->get(1) == "b" );
    assert( sequence->get(2) == "a" );
    
    assert( sequence->removeBegin() == "b" );
    assert( sequence->getQuantity()== 1 );
    assert( sequence->get(1) == "a" );
    
    sequence->insertBegin("c");
    assert( sequence->getQuantity() == 2 );
    assert( sequence->get(1) == "c" );
    assert( sequence->get(2) == "a" );
    
    assert( sequence->removeBegin() == "c" );
    assert( sequence->getQuantity() == 1 );
    assert( sequence->removeBegin() == "a" );
    assert( sequence->getQuantity() == 0 );
    
    delete sequence;
    
    cout << "TestRemoveBegin OK" << endl;
}

void testRemoveEnd()
{
    Sequence* sequence = new Sequence();
    assert( sequence->getQuantity()==0 );
    
    sequence->insertBegin("x");
    assert( sequence->getQuantity() == 1 );
    assert( sequence->get(1) == "x" );
    
    assert( sequence->removeEnd() == "x" );
    assert( sequence->getQuantity()==0 );
    
    sequence->insertBegin("a");
    sequence->insertBegin("b");
    assert( sequence->getQuantity() == 2 );
    assert( sequence->get(1) == "b" );
    assert( sequence->get(2) == "a" );
    
    assert( sequence->removeEnd() == "a" );
    assert( sequence->getQuantity()== 1 );
    assert( sequence->get(1) == "b" );
    
    sequence->insertEnd("c"); // Alterado para testar melhor
    assert( sequence->getQuantity() == 2 );
    assert( sequence->get(1) == "b" );
    assert( sequence->get(2) == "c" );
    
    assert( sequence->removeEnd() == "c" );
    assert( sequence->getQuantity() == 1 );
    assert( sequence->removeEnd() == "b" );
    assert( sequence->getQuantity() == 0 );
    
    delete sequence;
    
    cout << "TestRemoveEnd OK" << endl;
}

int main(int argc, const char * argv[]) {
    testInsertBegin();
    testInsertEnd();
    
    testRemoveBegin();
    testRemoveEnd();
    
    testInsert();
    testRemove();
    
    testAll();
    
    cout << "\nEnd of all tests for Sequence." << endl;
    
    return 0;
}