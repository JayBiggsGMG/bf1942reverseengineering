/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaColor2
 * Entry: 000c298c
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaColor2(dice::ref2::Vec4, int) */

void dice::ref2::world::LensFlareTemplate::setCoronaColor2
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int iVar1;
  
  if (param_6 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18c) <= param_6) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x178) + (param_6 + *(int *)(param_1 + 0x184)) * 4);
  *(undefined4 *)(iVar1 + 0x3c) = param_2;
  *(undefined4 *)(iVar1 + 0x40) = param_3;
  *(undefined4 *)(iVar1 + 0x44) = param_4;
  *(undefined4 *)(iVar1 + 0x48) = param_5;
  return;
}


