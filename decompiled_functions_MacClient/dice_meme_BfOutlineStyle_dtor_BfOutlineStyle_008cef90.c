/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOutlineStyle::~BfOutlineStyle
 * Entry: 008cef90
 * Naming: semantic
 */


/* dice::meme::BfOutlineStyle::~BfOutlineStyle() */

void __thiscall dice::meme::BfOutlineStyle::~BfOutlineStyle(BfOutlineStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfOutlineStyle_00941728;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


