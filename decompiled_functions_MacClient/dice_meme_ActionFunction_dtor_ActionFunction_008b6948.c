/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionFunction::~ActionFunction
 * Entry: 008b6948
 * Naming: semantic
 */


/* dice::meme::ActionFunction::~ActionFunction() */

void __thiscall dice::meme::ActionFunction::~ActionFunction(ActionFunction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ActionFunction_0092ff10;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


