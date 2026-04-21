/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaColor
 * Entry: 000c2940
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaColor(dice::ref2::Vec4, int) */

void dice::ref2::world::LensFlareTemplate::setCoronaColor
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
  *(undefined4 *)(iVar1 + 0x2c) = param_2;
  *(undefined4 *)(iVar1 + 0x30) = param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_4;
  *(undefined4 *)(iVar1 + 0x38) = param_5;
  return;
}


