/*
 * Program: Battlefield 1942
 * Function: dice::meme::SingleLineStyle::~SingleLineStyle
 * Entry: 008beccc
 * Naming: semantic
 */


/* dice::meme::SingleLineStyle::~SingleLineStyle() */

void __thiscall dice::meme::SingleLineStyle::~SingleLineStyle(SingleLineStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__SingleLineStyle_00932a50;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


