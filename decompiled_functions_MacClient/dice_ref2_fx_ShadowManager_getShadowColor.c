/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::getShadowColor
 * Entry: 0035eaf8
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::getShadowColor() */

void dice::ref2::fx::ShadowManager::getShadowColor(void)

{
  undefined8 *in_r3;
  int in_r4;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(in_r4 + 0x14);
  *in_r3 = *(undefined8 *)(in_r4 + 0xc);
  in_r3[1] = uVar1;
  return;
}


