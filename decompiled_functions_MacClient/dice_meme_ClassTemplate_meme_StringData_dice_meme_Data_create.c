/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::StringData,dice::meme::Data>::create
 * Entry: 008b4504
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::StringData, dice::meme::Data>::create() */

StringData * dice::meme::ClassTemplate<dice::meme::StringData,dice::meme::Data>::create(void)

{
  StringData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (StringData *)0x0) {
    StringData::StringData(this,(char *)0x0,(char *)0x0);
  }
  return this;
}


