/*
 * Program: BF1942_r.exe
 * Function: FUN_007feea5
 * Entry: 007feea5
 * Naming: address-based
 */


void FUN_007feea5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x40a00000;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x38) = 0x3dcccccd;
  thunk_FUN_00494ed3(param_1 << 2);
  uVar1 = FUN_007fed43();
  *(undefined4 *)(in_ECX + 0x3c) = uVar1;
  iVar2 = 0;
  if (0 < param_1) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return;
}


