/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::VideoOptions>::~MemberFunction
 * Entry: 008a1650
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::VideoOptions>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::VideoOptions>::~MemberFunction
          (MemberFunction<dice::bf::menu::VideoOptions> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f4d0;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


