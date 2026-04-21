/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Pointer,dice::meme::Object>::create
 * Entry: 008bda74
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Pointer, dice::meme::Object>::create() */

Pointer * dice::meme::ClassTemplate<dice::meme::Pointer,dice::meme::Object>::create(void)

{
  Pointer *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (Pointer *)0x0) {
    Pointer::Pointer(this);
  }
  return this;
}


