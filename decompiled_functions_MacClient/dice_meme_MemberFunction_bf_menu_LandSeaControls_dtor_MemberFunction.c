/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::LandSeaControls>::~MemberFunction
 * Entry: 008a1428
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::LandSeaControls>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::LandSeaControls>::~MemberFunction
          (MemberFunction<dice::bf::menu::LandSeaControls> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f430;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


