/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CenterAlignedScaleYStyle,dice::meme::ScaleYStyle>::create
 * Entry: 008be238
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CenterAlignedScaleYStyle,
   dice::meme::ScaleYStyle>::create() */

CenterAlignedScaleYStyle *
dice::meme::ClassTemplate<dice::meme::CenterAlignedScaleYStyle,dice::meme::ScaleYStyle>::create
          (void)

{
  CenterAlignedScaleYStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (CenterAlignedScaleYStyle *)0x0) {
    CenterAlignedScaleYStyle::CenterAlignedScaleYStyle(this,(char *)0x0,0);
  }
  return this;
}


