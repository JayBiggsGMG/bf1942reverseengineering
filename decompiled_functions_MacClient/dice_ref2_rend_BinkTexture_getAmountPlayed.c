/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getAmountPlayed
 * Entry: 00224234
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getAmountPlayed() const */

double __thiscall dice::ref2::rend::BinkTexture::getAmountPlayed(BinkTexture *this)

{
  return (double)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(this + 0x28) + 0xc))
                         - 4503599627370496.0) /
                 (float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(this + 0x28) + 8)) -
                        4503599627370496.0));
}


