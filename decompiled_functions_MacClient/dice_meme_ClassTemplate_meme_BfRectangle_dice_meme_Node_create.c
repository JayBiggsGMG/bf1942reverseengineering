/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfRectangle,dice::meme::Node>::create
 * Entry: 008ce524
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfRectangle, dice::meme::Node>::create() */

BfRectangle * dice::meme::ClassTemplate<dice::meme::BfRectangle,dice::meme::Node>::create(void)

{
  BfRectangle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (BfRectangle *)0x0) {
    BfRectangle::BfRectangle(this);
  }
  return this;
}


