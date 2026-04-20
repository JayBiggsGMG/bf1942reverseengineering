/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::RowDistanceStyle,dice::meme::Style>::create
 * Entry: 008be7cc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::RowDistanceStyle, dice::meme::Style>::create() */

Style * dice::meme::ClassTemplate<dice::meme::RowDistanceStyle,dice::meme::Style>::create(void)

{
  Style *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (Style *)0x0) {
    Style::Style(this,(char *)0x0,0);
    *(undefined ***)this = &PTR__RowDistanceStyle_00932918;
    *(float *)(this + 0x14) = 0.0;
  }
  return this;
}


