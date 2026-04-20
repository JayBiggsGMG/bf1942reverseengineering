/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfStyle2,dice::meme::Style>::create
 * Entry: 008cf2ac
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfStyle2, dice::meme::Style>::create() */

BfStyle2 * dice::meme::ClassTemplate<dice::meme::BfStyle2,dice::meme::Style>::create(void)

{
  BfStyle2 *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfStyle2 *)0x0) {
    BfStyle2::BfStyle2(this,(char *)0x0,0);
  }
  return this;
}


