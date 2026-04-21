// Original: setFlareColor
// Cleaned: setFlareColor
// Address: 0x08219840


/* dice::ref2::world::LensFlareTemplate::setFlareColor(dice::ref2::Vec4, int) */

void dice::ref2::world::LensFlareTemplate::setFlareColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int iVar1;
  
  if ((-1 < param_6) && (param_6 < *(int *)(param_1 + 0x144))) {
    iVar1 = *(int *)(param_6 * 4 + *(int *)(param_1 + 0x138));
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_3;
    *(undefined4 *)(iVar1 + 0x2c) = param_4;
    *(undefined4 *)(iVar1 + 0x30) = param_5;
  }
  return;
}

