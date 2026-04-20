/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::CreateGameMenu>::~MemberFunction
 * Entry: 008a1e90
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::CreateGameMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::CreateGameMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::CreateGameMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f570;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


