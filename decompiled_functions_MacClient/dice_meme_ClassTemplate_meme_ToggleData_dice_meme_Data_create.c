/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ToggleData,dice::meme::Data>::create
 * Entry: 008b473c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ToggleData, dice::meme::Data>::create() */

ToggleData * dice::meme::ClassTemplate<dice::meme::ToggleData,dice::meme::Data>::create(void)

{
  ToggleData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (ToggleData *)0x0) {
    ToggleData::ToggleData(this);
  }
  return this;
}


