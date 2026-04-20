/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::~ObjectLink
 * Entry: 008bf750
 * Naming: semantic
 */


/* dice::meme::ObjectLink::~ObjectLink() */

void __thiscall dice::meme::ObjectLink::~ObjectLink(ObjectLink *this)

{
  *(undefined ***)this = &PTR__NameLink_00971400;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return;
}


