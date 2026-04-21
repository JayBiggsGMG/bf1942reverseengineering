/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IntData,dice::meme::Data>::create
 * Entry: 008b1c20
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IntData, dice::meme::Data>::create() */

IntData * dice::meme::ClassTemplate<dice::meme::IntData,dice::meme::Data>::create(void)

{
  IntData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (IntData *)0x0) {
    IntData::IntData(this,0,(char *)0x0);
  }
  return this;
}


