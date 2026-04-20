/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfListBoxData,dice::meme::ListBoxData>::create
 * Entry: 008cc0dc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfListBoxData, dice::meme::ListBoxData>::create() */

BfListBoxData *
dice::meme::ClassTemplate<dice::meme::BfListBoxData,dice::meme::ListBoxData>::create(void)

{
  BfListBoxData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x6c,in_r4);
  if (this != (BfListBoxData *)0x0) {
    BfListBoxData::BfListBoxData(this,(char *)0x0);
  }
  return this;
}


