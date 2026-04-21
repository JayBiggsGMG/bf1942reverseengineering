/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::~Pointer
 * Entry: 00522674
 * Naming: semantic
 */


/* dice::meme::Pointer::~Pointer() */

void __thiscall dice::meme::Pointer::~Pointer(Pointer *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Pointer_00932710;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


