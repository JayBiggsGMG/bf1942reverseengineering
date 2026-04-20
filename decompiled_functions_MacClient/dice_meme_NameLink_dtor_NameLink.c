/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameLink::~NameLink
 * Entry: 008bf66c
 * Naming: semantic
 */


/* dice::meme::NameLink::~NameLink() */

void __thiscall dice::meme::NameLink::~NameLink(NameLink *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__NameLink_00971400;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


