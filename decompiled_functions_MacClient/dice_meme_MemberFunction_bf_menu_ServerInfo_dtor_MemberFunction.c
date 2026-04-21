/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::ServerInfo>::~MemberFunction
 * Entry: 008a41b0
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::ServerInfo>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::ServerInfo>::~MemberFunction
          (MemberFunction<dice::bf::menu::ServerInfo> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f848;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


