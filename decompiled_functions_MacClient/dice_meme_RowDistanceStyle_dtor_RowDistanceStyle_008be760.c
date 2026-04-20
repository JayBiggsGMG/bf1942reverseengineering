/*
 * Program: Battlefield 1942
 * Function: dice::meme::RowDistanceStyle::~RowDistanceStyle
 * Entry: 008be760
 * Naming: semantic
 */


/* dice::meme::RowDistanceStyle::~RowDistanceStyle() */

void __thiscall dice::meme::RowDistanceStyle::~RowDistanceStyle(RowDistanceStyle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RowDistanceStyle_00932918;
  Style::~Style((Style *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


