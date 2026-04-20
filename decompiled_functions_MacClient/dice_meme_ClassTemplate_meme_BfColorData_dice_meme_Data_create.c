/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfColorData,dice::meme::Data>::create
 * Entry: 008c9898
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfColorData, dice::meme::Data>::create() */

BfColorData * dice::meme::ClassTemplate<dice::meme::BfColorData,dice::meme::Data>::create(void)

{
  BfColorData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x28,in_r4);
  if (this != (BfColorData *)0x0) {
    BfColorData::BfColorData(this,(char *)0x0);
  }
  return this;
}


