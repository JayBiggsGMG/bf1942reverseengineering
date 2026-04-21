/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfStyle::~BfStyle
 * Entry: 008cedf8
 * Naming: semantic
 */


/* dice::meme::BfStyle::~BfStyle() */

void __thiscall dice::meme::BfStyle::~BfStyle(BfStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfStyle_00941860;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


