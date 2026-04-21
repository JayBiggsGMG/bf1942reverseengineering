/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::create
 * Entry: 008b3ed4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PointerYData, dice::meme::Data>::create() */

PointerYData * dice::meme::ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::create(void)

{
  PointerYData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (PointerYData *)0x0) {
    PointerYData::PointerYData(this,(char *)0x0);
  }
  return this;
}


