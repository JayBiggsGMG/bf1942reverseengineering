/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::BfMenu>::~MemberFunction
 * Entry: 0089d5ac
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::BfMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::BfMenu>::~MemberFunction
          (MemberFunction<dice::bf::BfMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f070;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


