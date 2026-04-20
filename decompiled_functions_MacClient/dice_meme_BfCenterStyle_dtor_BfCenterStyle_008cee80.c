/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCenterStyle::~BfCenterStyle
 * Entry: 008cee80
 * Naming: semantic
 */


/* dice::meme::BfCenterStyle::~BfCenterStyle() */

void __thiscall dice::meme::BfCenterStyle::~BfCenterStyle(BfCenterStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfCenterStyle_009417f8;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


