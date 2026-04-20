/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::Submarine>::~MemberFunction
 * Entry: 0089f3dc
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::Submarine>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::Submarine>::~MemberFunction
          (MemberFunction<dice::bf::menu::Submarine> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f250;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


