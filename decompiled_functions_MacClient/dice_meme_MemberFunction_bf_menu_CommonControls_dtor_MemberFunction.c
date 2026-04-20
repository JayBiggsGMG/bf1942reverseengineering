/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::CommonControls>::~MemberFunction
 * Entry: 0089feb8
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::CommonControls>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::CommonControls>::~MemberFunction
          (MemberFunction<dice::bf::menu::CommonControls> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f2f0;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


