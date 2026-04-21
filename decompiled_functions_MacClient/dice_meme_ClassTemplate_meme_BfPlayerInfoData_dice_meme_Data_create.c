/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfPlayerInfoData,dice::meme::Data>::create
 * Entry: 008ce1e4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfPlayerInfoData, dice::meme::Data>::create() */

BfPlayerInfoData *
dice::meme::ClassTemplate<dice::meme::BfPlayerInfoData,dice::meme::Data>::create(void)

{
  BfPlayerInfoData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfPlayerInfoData *)0x0) {
    BfPlayerInfoData::BfPlayerInfoData(this,(char *)0x0);
  }
  return this;
}


