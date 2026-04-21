/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::SingleplayerMenu>::~MemberFunction
 * Entry: 008a3c78
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::SingleplayerMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::SingleplayerMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::SingleplayerMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f708;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


