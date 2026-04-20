/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004746d6
 * Entry: 0040892c
 * Naming: address-based
 */


uint thunk_FUN_004746d6(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  undefined8 uVar2;
  
  if (param_1 < 0x2f) {
    uVar2 = __allshl();
    if ((*(uint *)(in_ECX + 0xc0) & (uint)uVar2) == 0 &&
        (*(uint *)(in_ECX + 0xc4) & (uint)((ulonglong)uVar2 >> 0x20)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}


