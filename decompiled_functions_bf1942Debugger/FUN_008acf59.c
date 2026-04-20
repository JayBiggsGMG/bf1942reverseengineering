/*
 * Program: BF1942_r.exe
 * Function: FUN_008acf59
 * Entry: 008acf59
 * Naming: address-based
 */


void FUN_008acf59(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined1 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x14) = param_4;
  *in_ECX = param_8;
  *(undefined4 *)(in_ECX + 0x18) = param_5;
  *(undefined4 *)(in_ECX + 0x20) = param_9;
  *(undefined4 *)(in_ECX + 0x1c) = param_6;
  *(undefined4 *)(in_ECX + 0x24) = param_10;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007f6940();
  *(undefined4 *)(in_ECX + 4) = uVar2;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4) = *(undefined4 *)(param_7 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


