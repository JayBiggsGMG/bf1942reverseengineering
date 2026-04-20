/*
 * Program: Battlefield 1942
 * Function: dice::meme::CenterAlignedStyle::~CenterAlignedStyle
 * Entry: 008bdc38
 * Naming: semantic
 */


/* dice::meme::CenterAlignedStyle::~CenterAlignedStyle() */

void __thiscall dice::meme::CenterAlignedStyle::~CenterAlignedStyle(CenterAlignedStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__CenterAlignedStyle_00932778;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


