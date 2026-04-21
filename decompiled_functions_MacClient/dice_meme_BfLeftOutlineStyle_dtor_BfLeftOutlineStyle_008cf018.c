/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLeftOutlineStyle::~BfLeftOutlineStyle
 * Entry: 008cf018
 * Naming: semantic
 */


/* dice::meme::BfLeftOutlineStyle::~BfLeftOutlineStyle() */

void __thiscall dice::meme::BfLeftOutlineStyle::~BfLeftOutlineStyle(BfLeftOutlineStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfLeftOutlineStyle_009416c0;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


