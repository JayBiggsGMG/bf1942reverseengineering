/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::InternetMenu>::~MemberFunction
 * Entry: 008a2374
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::InternetMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::InternetMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::InternetMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f610;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


