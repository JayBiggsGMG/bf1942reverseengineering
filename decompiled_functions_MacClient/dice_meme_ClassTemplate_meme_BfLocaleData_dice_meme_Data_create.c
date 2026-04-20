/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfLocaleData,dice::meme::Data>::create
 * Entry: 008cc754
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfLocaleData, dice::meme::Data>::create() */

BfLocaleData * dice::meme::ClassTemplate<dice::meme::BfLocaleData,dice::meme::Data>::create(void)

{
  BfLocaleData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfLocaleData *)0x0) {
    BfLocaleData::BfLocaleData(this,(char *)0x0);
  }
  return this;
}


