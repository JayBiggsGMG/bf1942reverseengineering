/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfCenterStyle,dice::meme::Style>::create
 * Entry: 008cf3c0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfCenterStyle, dice::meme::Style>::create() */

BfCenterStyle * dice::meme::ClassTemplate<dice::meme::BfCenterStyle,dice::meme::Style>::create(void)

{
  BfCenterStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfCenterStyle *)0x0) {
    BfCenterStyle::BfCenterStyle(this,(char *)0x0,0);
  }
  return this;
}


