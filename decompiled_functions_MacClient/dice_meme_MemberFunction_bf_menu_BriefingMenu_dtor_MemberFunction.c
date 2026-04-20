/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::BriefingMenu>::~MemberFunction
 * Entry: 0089dcfc
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::BriefingMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::BriefingMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::BriefingMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f110;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


