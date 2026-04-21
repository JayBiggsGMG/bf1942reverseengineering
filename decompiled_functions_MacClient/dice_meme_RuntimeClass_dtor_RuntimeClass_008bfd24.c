/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeClass::~RuntimeClass
 * Entry: 008bfd24
 * Naming: semantic
 */


/* dice::meme::RuntimeClass::~RuntimeClass() */

void __thiscall dice::meme::RuntimeClass::~RuntimeClass(RuntimeClass *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


