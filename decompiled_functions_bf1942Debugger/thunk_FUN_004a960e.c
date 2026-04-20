/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a960e
 * Entry: 0040b98d
 * Naming: address-based
 */


void thunk_FUN_004a960e(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 0.0) {
    *(undefined4 *)(in_ECX + 0x188) = 0xbf266666;
    *(undefined4 *)(in_ECX + 0x198) = 0xbe9eb852;
    *(undefined4 *)(in_ECX + 0x18c) = 0xbea8f5c3;
    uVar1 = 0xbe9eb852;
    uVar2 = 0x3e9eb852;
    *(undefined4 *)(in_ECX + 400) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x194) = 0x3f28f5c3;
  }
  else if (param_1 == 1.0) {
    *(undefined4 *)(in_ECX + 0x188) = 0xbf59999a;
    *(undefined4 *)(in_ECX + 0x18c) = 0xbe0f5c29;
    *(undefined4 *)(in_ECX + 0x194) = 0x3f5c28f6;
    *(undefined4 *)(in_ECX + 400) = 0x3e0f5c29;
    *(undefined4 *)(in_ECX + 0x198) = 0xbe0f5c29;
    uVar2 = 0x3e0f5c29;
    uVar1 = 0xbe0f5c29;
  }
  else {
    if (param_1 != 2.0) goto LAB_004a9706;
    *(undefined4 *)(in_ECX + 0x188) = 0xbf68f5c3;
    *(undefined4 *)(in_ECX + 0x198) = 0xbd75c28f;
    *(undefined4 *)(in_ECX + 0x18c) = 0xbd8f5c29;
    uVar1 = 0xbd75c28f;
    uVar2 = 0x3d75c28f;
    *(undefined4 *)(in_ECX + 400) = 0x3d8f5c29;
    *(undefined4 *)(in_ECX + 0x194) = 0x3f6e147b;
  }
  *(undefined4 *)(in_ECX + 0x19c) = uVar2;
  *(undefined4 *)(in_ECX + 0x1a0) = uVar1;
  *(undefined4 *)(in_ECX + 0x1a4) = uVar2;
LAB_004a9706:
  *(float *)(in_ECX + 0x4c) = param_1 + 0.5;
  return;
}


