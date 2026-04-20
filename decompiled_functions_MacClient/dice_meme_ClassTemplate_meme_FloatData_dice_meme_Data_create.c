/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FloatData,dice::meme::Data>::create
 * Entry: 008b1824
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FloatData, dice::meme::Data>::create() */

FloatData * dice::meme::ClassTemplate<dice::meme::FloatData,dice::meme::Data>::create(void)

{
  FloatData *this;
  char *in_r4;
  
  this = Memory::operator_new((Memory *)0x14,(ulong)in_r4);
  if (this != (FloatData *)0x0) {
    FloatData::FloatData(this,0.0,in_r4);
  }
  return this;
}


