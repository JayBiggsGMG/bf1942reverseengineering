/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::SkirmishMenu>::~MemberFunction
 * Entry: 008a3d8c
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::SkirmishMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::SkirmishMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::SkirmishMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f758;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


