/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PointerXData,dice::meme::Data>::create
 * Entry: 008b3fe8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PointerXData, dice::meme::Data>::create() */

PointerXData * dice::meme::ClassTemplate<dice::meme::PointerXData,dice::meme::Data>::create(void)

{
  PointerXData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (PointerXData *)0x0) {
    PointerXData::PointerXData(this,(char *)0x0);
  }
  return this;
}


