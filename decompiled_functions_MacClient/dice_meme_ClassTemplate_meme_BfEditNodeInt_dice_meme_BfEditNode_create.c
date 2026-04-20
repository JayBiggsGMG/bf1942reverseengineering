/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfEditNodeInt,dice::meme::BfEditNode>::create
 * Entry: 008caa3c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfEditNodeInt, dice::meme::BfEditNode>::create() */

BfEditNodeInt *
dice::meme::ClassTemplate<dice::meme::BfEditNodeInt,dice::meme::BfEditNode>::create(void)

{
  BfEditNodeInt *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x88,in_r4);
  if (this != (BfEditNodeInt *)0x0) {
    BfEditNodeInt::BfEditNodeInt(this);
  }
  return this;
}


