/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::GeneralOptions>::~MemberFunction
 * Entry: 008a1200
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::GeneralOptions>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::GeneralOptions>::~MemberFunction
          (MemberFunction<dice::bf::menu::GeneralOptions> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f390;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


