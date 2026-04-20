/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfPlayerInfoStringData,dice::meme::Data>::create
 * Entry: 008ce0d4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfPlayerInfoStringData, dice::meme::Data>::create() */

BfPlayerInfoStringData *
dice::meme::ClassTemplate<dice::meme::BfPlayerInfoStringData,dice::meme::Data>::create(void)

{
  BfPlayerInfoStringData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfPlayerInfoStringData *)0x0) {
    BfPlayerInfoStringData::BfPlayerInfoStringData(this,(char *)0x0);
  }
  return this;
}


