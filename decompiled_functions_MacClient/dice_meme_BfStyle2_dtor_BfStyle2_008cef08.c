/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfStyle2::~BfStyle2
 * Entry: 008cef08
 * Naming: semantic
 */


/* dice::meme::BfStyle2::~BfStyle2() */

void __thiscall dice::meme::BfStyle2::~BfStyle2(BfStyle2 *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfStyle2_00941790;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


