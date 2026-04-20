/*
 * Program: BF1942_r.exe
 * Function: FUN_0042163d
 * Entry: 0042163d
 * Naming: address-based
 */


uint FUN_0042163d(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  undefined8 uVar2;
  
  if (param_1 < 0x37) {
    uVar2 = __allshl();
    if ((*(uint *)(in_ECX + 0xe0) & (uint)uVar2) == 0 &&
        (*(uint *)(in_ECX + 0xe4) & (uint)((ulonglong)uVar2 >> 0x20)) == 0) {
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


