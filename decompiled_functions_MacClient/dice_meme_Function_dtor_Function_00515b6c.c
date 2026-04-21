/*
 * Program: Battlefield 1942
 * Function: dice::meme::Function::~Function
 * Entry: 00515b6c
 * Naming: semantic
 */


/* dice::meme::Function::~Function() */

void __thiscall dice::meme::Function::~Function(Function *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Function_0092ff60;
  Memory::stringDelete((char **)(this + 4));
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


