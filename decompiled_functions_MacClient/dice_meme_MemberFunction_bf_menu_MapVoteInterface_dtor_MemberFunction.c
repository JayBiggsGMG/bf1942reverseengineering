/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::MapVoteInterface>::~MemberFunction
 * Entry: 008a42c4
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::MapVoteInterface>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::MapVoteInterface>::~MemberFunction
          (MemberFunction<dice::bf::menu::MapVoteInterface> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f898;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


