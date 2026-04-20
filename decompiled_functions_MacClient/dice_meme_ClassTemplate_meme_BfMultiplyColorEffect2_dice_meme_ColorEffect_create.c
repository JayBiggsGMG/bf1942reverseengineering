/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfMultiplyColorEffect2,dice::meme::ColorEffect>::create
 * Entry: 008cb4a0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfMultiplyColorEffect2, dice::meme::ColorEffect>::create()
    */

BfMultiplyColorEffect2 *
dice::meme::ClassTemplate<dice::meme::BfMultiplyColorEffect2,dice::meme::ColorEffect>::create(void)

{
  BfMultiplyColorEffect2 *this;
  Data *in_r4;
  
  this = Memory::operator_new((Memory *)0x18,(ulong)in_r4);
  if (this != (BfMultiplyColorEffect2 *)0x0) {
    BfMultiplyColorEffect2::BfMultiplyColorEffect2(this,1.0,1.0,1.0,in_r4);
  }
  return this;
}


