/*
 * Program: Battlefield 1942
 * Function: dice::meme::Function::~Function
 * Entry: 00515bc4
 * Naming: semantic
 */


/* dice::meme::Function::~Function() */

void __thiscall dice::meme::Function::~Function(Function *this)

{
  *(undefined ***)this = &PTR__Function_0092ff60;
  Memory::stringDelete((char **)(this + 4));
  Object::~Object((Object *)this);
  return;
}


