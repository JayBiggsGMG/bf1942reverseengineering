/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FocusLockedData,dice::meme::Data>::create
 * Entry: 008b1a70
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FocusLockedData, dice::meme::Data>::create() */

FocusLockedData *
dice::meme::ClassTemplate<dice::meme::FocusLockedData,dice::meme::Data>::create(void)

{
  FocusLockedData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (FocusLockedData *)0x0) {
    FocusLockedData::FocusLockedData(this,(char *)0x0);
  }
  return this;
}


