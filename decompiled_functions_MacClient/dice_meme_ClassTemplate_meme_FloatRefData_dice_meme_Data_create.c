/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FloatRefData,dice::meme::Data>::create
 * Entry: 008b1710
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FloatRefData, dice::meme::Data>::create() */

FloatRefData * dice::meme::ClassTemplate<dice::meme::FloatRefData,dice::meme::Data>::create(void)

{
  FloatRefData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (FloatRefData *)0x0) {
    FloatRefData::FloatRefData(this,(float *)0x0,(char *)0x0);
  }
  return this;
}


