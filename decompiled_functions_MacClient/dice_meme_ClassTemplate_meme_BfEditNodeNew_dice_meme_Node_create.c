/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfEditNodeNew,dice::meme::Node>::create
 * Entry: 008cad78
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfEditNodeNew, dice::meme::Node>::create() */

BfEditNodeNew * dice::meme::ClassTemplate<dice::meme::BfEditNodeNew,dice::meme::Node>::create(void)

{
  BfEditNodeNew *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x48,in_r4);
  if (this != (BfEditNodeNew *)0x0) {
    BfEditNodeNew::BfEditNodeNew(this);
  }
  return this;
}


