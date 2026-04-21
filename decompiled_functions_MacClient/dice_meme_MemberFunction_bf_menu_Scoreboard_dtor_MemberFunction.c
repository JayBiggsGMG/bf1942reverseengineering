/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::Scoreboard>::~MemberFunction
 * Entry: 0089ea94
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::Scoreboard>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::Scoreboard>::~MemberFunction
          (MemberFunction<dice::bf::menu::Scoreboard> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f1b0;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


