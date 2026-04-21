/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfLocaleStringData,dice::meme::Data>::create
 * Entry: 008cc644
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfLocaleStringData, dice::meme::Data>::create() */

BfLocaleStringData *
dice::meme::ClassTemplate<dice::meme::BfLocaleStringData,dice::meme::Data>::create(void)

{
  BfLocaleStringData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfLocaleStringData *)0x0) {
    BfLocaleStringData::BfLocaleStringData(this,(char *)0x0);
  }
  return this;
}


