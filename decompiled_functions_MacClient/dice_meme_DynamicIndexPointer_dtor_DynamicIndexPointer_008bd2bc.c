/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::~DynamicIndexPointer
 * Entry: 008bd2bc
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::~DynamicIndexPointer() */

void __thiscall dice::meme::DynamicIndexPointer::~DynamicIndexPointer(DynamicIndexPointer *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__DynamicIndexPointer_009326a8;
  Pointer::~Pointer((Pointer *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


