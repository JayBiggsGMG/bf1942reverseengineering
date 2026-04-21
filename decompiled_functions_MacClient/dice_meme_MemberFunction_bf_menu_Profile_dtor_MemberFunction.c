/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::Profile>::~MemberFunction
 * Entry: 008a409c
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::Profile>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::Profile>::~MemberFunction
          (MemberFunction<dice::bf::menu::Profile> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f7f8;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


