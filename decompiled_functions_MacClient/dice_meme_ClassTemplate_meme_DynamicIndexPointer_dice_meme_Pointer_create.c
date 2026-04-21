/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::create
 * Entry: 008bd784
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer, dice::meme::Pointer>::create() */

DynamicIndexPointer *
dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::create(void)

{
  DynamicIndexPointer *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)&DAT_00000038,in_r4);
  if (this != (DynamicIndexPointer *)0x0) {
    DynamicIndexPointer::DynamicIndexPointer(this);
  }
  return this;
}


