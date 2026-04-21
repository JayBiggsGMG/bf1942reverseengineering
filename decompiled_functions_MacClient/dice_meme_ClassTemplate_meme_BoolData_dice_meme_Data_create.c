/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BoolData,dice::meme::Data>::create
 * Entry: 008b0978
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BoolData, dice::meme::Data>::create() */

BoolData * dice::meme::ClassTemplate<dice::meme::BoolData,dice::meme::Data>::create(void)

{
  BoolData *pBVar1;
  ulong in_r4;
  
  pBVar1 = Memory::operator_new((Memory *)0xc,in_r4);
  if (pBVar1 != (BoolData *)0x0) {
    BoolData::BoolData(pBVar1,0,0);
  }
  return pBVar1;
}


