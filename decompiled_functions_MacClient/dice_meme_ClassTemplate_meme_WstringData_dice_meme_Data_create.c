/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::WstringData,dice::meme::Data>::create
 * Entry: 008b42dc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::WstringData, dice::meme::Data>::create() */

WstringData * dice::meme::ClassTemplate<dice::meme::WstringData,dice::meme::Data>::create(void)

{
  WstringData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (WstringData *)0x0) {
    WstringData::WstringData(this,(wchar_t *)0x0,(char *)0x0);
  }
  return this;
}


