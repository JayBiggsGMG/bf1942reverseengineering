/*
 * Program: BF1942_r.exe
 * Function: FUN_004e731c
 * Entry: 004e731c
 * Naming: address-based
 */


void FUN_004e731c(undefined4 param_1,char param_2)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  undefined8 uVar3;
  
  puVar1 = (uint *)(in_ECX + 0xe0);
  uVar3 = __allshl();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (param_2 == '\0') {
    *puVar1 = *puVar1 & ~(uint)uVar3;
    *(uint *)(in_ECX + 0xe4) = *(uint *)(in_ECX + 0xe4) & ~uVar2;
  }
  else {
    *puVar1 = *puVar1 | (uint)uVar3;
    *(uint *)(in_ECX + 0xe4) = *(uint *)(in_ECX + 0xe4) | uVar2;
  }
  return;
}


