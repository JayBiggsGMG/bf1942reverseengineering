/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::setScale
 * Entry: 00356640
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::setScale(dice::ref2::Vec2) */

void dice::ref2::fx::NewRendFont::setScale(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


