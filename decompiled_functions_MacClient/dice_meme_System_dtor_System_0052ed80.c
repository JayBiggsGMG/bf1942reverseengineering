/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::~System
 * Entry: 0052ed80
 * Naming: semantic
 */


/* dice::meme::System::~System() */

void __thiscall dice::meme::System::~System(System *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__System_00933500;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


