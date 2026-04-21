/*
 * Program: Battlefield 1942
 * Function: dice::meme::ScaleYStyle::~ScaleYStyle
 * Entry: 008be144
 * Naming: semantic
 */


/* dice::meme::ScaleYStyle::~ScaleYStyle() */

void __thiscall dice::meme::ScaleYStyle::~ScaleYStyle(ScaleYStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ScaleYStyle_009328b0;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


