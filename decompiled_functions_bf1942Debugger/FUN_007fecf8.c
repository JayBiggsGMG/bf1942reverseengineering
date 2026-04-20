/*
 * Program: BF1942_r.exe
 * Function: FUN_007fecf8
 * Entry: 007fecf8
 * Naming: address-based
 */


undefined4
FUN_007fecf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 2) == '\0') {
    *(undefined4 *)(in_ECX + 0x14) = param_1;
    *(undefined4 *)(in_ECX + 0x2c) = param_2;
    if (*(float *)(in_ECX + 0x28) == 0.0) {
      *(undefined4 *)(in_ECX + 0x28) = param_3;
    }
    *(undefined4 *)(in_ECX + 8) = param_4;
    *(undefined4 *)(in_ECX + 0xc) = param_6;
    *(undefined4 *)(in_ECX + 0x10) = param_5;
    *(undefined1 *)(in_ECX + 2) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


