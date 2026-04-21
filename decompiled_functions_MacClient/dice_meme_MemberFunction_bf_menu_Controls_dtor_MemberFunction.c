/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::Controls>::~MemberFunction
 * Entry: 008a0014
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::Controls>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::Controls>::~MemberFunction
          (MemberFunction<dice::bf::menu::Controls> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f340;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


