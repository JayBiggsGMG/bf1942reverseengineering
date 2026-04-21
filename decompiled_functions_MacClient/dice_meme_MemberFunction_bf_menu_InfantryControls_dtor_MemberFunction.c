/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::InfantryControls>::~MemberFunction
 * Entry: 008a1314
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::InfantryControls>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::InfantryControls>::~MemberFunction
          (MemberFunction<dice::bf::menu::InfantryControls> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f3e0;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


