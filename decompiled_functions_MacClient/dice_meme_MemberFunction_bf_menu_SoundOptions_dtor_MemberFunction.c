/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::SoundOptions>::~MemberFunction
 * Entry: 008a153c
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::SoundOptions>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::SoundOptions>::~MemberFunction
          (MemberFunction<dice::bf::menu::SoundOptions> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f480;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


