/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::create
 * Entry: 0087be38
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LocaleStringData, dice::meme::StringData>::create() */

LocaleStringData *
dice::meme::ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::create(void)

{
  LocaleStringData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (LocaleStringData *)0x0) {
    LocaleStringData::LocaleStringData(this,0,(char *)0x0);
  }
  return this;
}


