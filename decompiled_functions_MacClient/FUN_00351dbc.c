/*
 * Program: Battlefield 1942
 * Function: FUN_00351dbc
 * Entry: 00351dbc
 * Naming: address-based
 */


int FUN_00351dbc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::gWeatherDB == 0) {
      iVar2 = 0;
    }
    else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    uVar1 = *(uint *)(iVar2 + 0x3c);
    *(ulonglong *)(param_1 + 0xa4) =
         CONCAT44((float)((double)CONCAT44(0x43300000,uVar1 & 0xff0000) - 4503599627370496.0) /
                  255.0,(float)((double)CONCAT44(0x43300000,uVar1 & 0xff00) - 4503599627370496.0) /
                        255.0);
    *(ulonglong *)(param_1 + 0xac) =
         CONCAT44((float)((double)CONCAT44(0x43300000,uVar1 & 0xff) - 4503599627370496.0) / 255.0,
                  (float)((double)CONCAT44(0x43300000,uVar1 & 0xff000000) - 4503599627370496.0) /
                  255.0);
    param_1 = param_1 + 0xa4;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    iVar2 = 0;
    uVar4 = **(undefined8 **)(param_1 + 0x20);
    uVar3 = (*(undefined8 **)(param_1 + 0x20))[1];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      iVar2 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    fStack_4c = (float)uVar4;
    param_1 = 0;
    local_50 = (float)((ulonglong)uVar4 >> 0x20);
    local_48 = (float)((ulonglong)uVar3 >> 0x20);
    fStack_44 = (float)uVar3;
    *(uint *)(iVar2 + 0x3c) =
         (int)(fStack_44 * 255.0) << 0x18 |
         ((int)(local_48 * 255.0) & 0xffU) << 0x10 |
         (int)(local_50 * 255.0) & 0xffU | ((int)(fStack_4c * 255.0) & 0xffU) << 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


