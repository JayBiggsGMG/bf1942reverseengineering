/*
 * Program: Battlefield 1942
 * Function: dice::meme::SingleLineSizeStyle::~SingleLineSizeStyle
 * Entry: 008be6d8
 * Naming: semantic
 */


/* dice::meme::SingleLineSizeStyle::~SingleLineSizeStyle() */

void __thiscall dice::meme::SingleLineSizeStyle::~SingleLineSizeStyle(SingleLineSizeStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__SizeStyle_009329e8;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


