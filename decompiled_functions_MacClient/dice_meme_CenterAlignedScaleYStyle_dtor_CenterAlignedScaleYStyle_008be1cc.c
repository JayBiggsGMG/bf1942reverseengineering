/*
 * Program: Battlefield 1942
 * Function: dice::meme::CenterAlignedScaleYStyle::~CenterAlignedScaleYStyle
 * Entry: 008be1cc
 * Naming: semantic
 */


/* dice::meme::CenterAlignedScaleYStyle::~CenterAlignedScaleYStyle() */

void __thiscall
dice::meme::CenterAlignedScaleYStyle::~CenterAlignedScaleYStyle(CenterAlignedScaleYStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ScaleYStyle_009328b0;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


