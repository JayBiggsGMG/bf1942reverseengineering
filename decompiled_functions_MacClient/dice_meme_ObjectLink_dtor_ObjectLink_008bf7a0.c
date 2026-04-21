/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::~ObjectLink
 * Entry: 008bf7a0
 * Naming: semantic
 */


/* dice::meme::ObjectLink::~ObjectLink() */

void __thiscall dice::meme::ObjectLink::~ObjectLink(ObjectLink *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__NameLink_00971400;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


