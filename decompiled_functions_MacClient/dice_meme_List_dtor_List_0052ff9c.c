/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::~List
 * Entry: 0052ff9c
 * Naming: semantic
 */


/* dice::meme::List::~List() */

void __thiscall dice::meme::List::~List(List *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__List_009335c8;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


