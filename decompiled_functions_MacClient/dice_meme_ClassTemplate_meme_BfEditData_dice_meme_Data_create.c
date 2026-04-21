/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfEditData,dice::meme::Data>::create
 * Entry: 008ca92c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfEditData, dice::meme::Data>::create() */

BfEditData * dice::meme::ClassTemplate<dice::meme::BfEditData,dice::meme::Data>::create(void)

{
  BfEditData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x1c,in_r4);
  if (this != (BfEditData *)0x0) {
    BfEditData::BfEditData(this,(char *)0x0);
  }
  return this;
}


