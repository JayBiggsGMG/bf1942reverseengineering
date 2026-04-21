/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::DebriefingMenu>::~MemberFunction
 * Entry: 0089dff8
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::DebriefingMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::DebriefingMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::DebriefingMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f160;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


