/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::Filter>::~MemberFunction
 * Entry: 008a3ea0
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::Filter>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::Filter>::~MemberFunction
          (MemberFunction<dice::bf::menu::Filter> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f7a8;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


