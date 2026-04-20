/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::SpawnInterface>::~MemberFunction
 * Entry: 0089eba8
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::SpawnInterface>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::SpawnInterface>::~MemberFunction
          (MemberFunction<dice::bf::menu::SpawnInterface> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f200;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


