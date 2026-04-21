/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariablePictureFillNode2,dice::meme::EffectNode>::create
 * Entry: 008cda20
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariablePictureFillNode2,
   dice::meme::EffectNode>::create() */

BfVariablePictureFillNode2 *
dice::meme::ClassTemplate<dice::meme::BfVariablePictureFillNode2,dice::meme::EffectNode>::create
          (void)

{
  BfVariablePictureFillNode2 *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x2c,in_r4);
  if (this != (BfVariablePictureFillNode2 *)0x0) {
    BfVariablePictureFillNode2::BfVariablePictureFillNode2(this);
  }
  return this;
}


