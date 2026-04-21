/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::AirControls>::~MemberFunction
 * Entry: 0089fda4
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::AirControls>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::AirControls>::~MemberFunction
          (MemberFunction<dice::bf::menu::AirControls> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f2a0;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


