/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::CustomGameMenu>::~MemberFunction
 * Entry: 008a205c
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::CustomGameMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::CustomGameMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::CustomGameMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f5c0;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


