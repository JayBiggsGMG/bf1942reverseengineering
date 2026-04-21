/*
 * Program: Battlefield 1942
 * Function: dice::meme::SizeStyle::~SizeStyle
 * Entry: 008be650
 * Naming: semantic
 */


/* dice::meme::SizeStyle::~SizeStyle() */

void __thiscall dice::meme::SizeStyle::~SizeStyle(SizeStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__SizeStyle_009329e8;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


