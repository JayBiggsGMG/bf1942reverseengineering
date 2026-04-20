/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::BfLoadMenu>::~MemberFunction
 * Entry: 008a3b04
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::BfLoadMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::BfLoadMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::BfLoadMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f6b8;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


