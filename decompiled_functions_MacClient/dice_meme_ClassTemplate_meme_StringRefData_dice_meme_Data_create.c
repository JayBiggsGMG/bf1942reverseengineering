/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::StringRefData,dice::meme::Data>::create
 * Entry: 008b43f0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::StringRefData, dice::meme::Data>::create() */

StringRefData * dice::meme::ClassTemplate<dice::meme::StringRefData,dice::meme::Data>::create(void)

{
  StringRefData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (StringRefData *)0x0) {
    StringRefData::StringRefData(this,(char **)0x0,(char *)0x0);
  }
  return this;
}


