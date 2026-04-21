/*
 * Program: Battlefield 1942
 * Function: dice::meme::RightAlignedStyle::~RightAlignedStyle
 * Entry: 008bde70
 * Naming: semantic
 */


/* dice::meme::RightAlignedStyle::~RightAlignedStyle() */

void __thiscall dice::meme::RightAlignedStyle::~RightAlignedStyle(RightAlignedStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RightAlignedStyle_009327e0;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


