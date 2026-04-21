// Original: setCoronaColor2
// Cleaned: setCoronaColor2
// Address: 0x08219B10


/* dice::ref2::world::LensFlareTemplate::setCoronaColor2(dice::ref2::Vec4, int) */

void dice::ref2::world::LensFlareTemplate::setCoronaColor2
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int iVar1;
  
  if ((-1 < param_6) && (param_6 < *(int *)(param_1 + 0x14c))) {
    iVar1 = *(int *)((param_6 + *(int *)(param_1 + 0x144)) * 4 + *(int *)(param_1 + 0x138));
    *(undefined4 *)(iVar1 + 0x34) = param_2;
    *(undefined4 *)(iVar1 + 0x38) = param_3;
    *(undefined4 *)(iVar1 + 0x3c) = param_4;
    *(undefined4 *)(iVar1 + 0x40) = param_5;
  }
  return;
}

