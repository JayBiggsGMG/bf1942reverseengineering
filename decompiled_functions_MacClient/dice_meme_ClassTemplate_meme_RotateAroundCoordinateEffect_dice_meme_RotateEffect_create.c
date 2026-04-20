/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::RotateAroundCoordinateEffect,dice::meme::RotateEffect>::create
 * Entry: 008b6424
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::RotateAroundCoordinateEffect,
   dice::meme::RotateEffect>::create() */

RotateAroundCoordinateEffect *
dice::meme::ClassTemplate<dice::meme::RotateAroundCoordinateEffect,dice::meme::RotateEffect>::create
          (void)

{
  RotateAroundCoordinateEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (RotateAroundCoordinateEffect *)0x0) {
    RotateAroundCoordinateEffect::RotateAroundCoordinateEffect(this);
  }
  return this;
}


