/*
 * Program: BF1942_r.exe
 * Function: FUN_006ace71
 * Entry: 006ace71
 * Naming: address-based
 */


void FUN_006ace71(undefined4 param_1,char param_2)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  undefined8 uVar3;
  
  puVar1 = (uint *)(in_ECX + 0xc0);
  uVar3 = __allshl();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (param_2 == '\0') {
    *puVar1 = *puVar1 & ~(uint)uVar3;
    *(uint *)(in_ECX + 0xc4) = *(uint *)(in_ECX + 0xc4) & ~uVar2;
  }
  else {
    *puVar1 = *puVar1 | (uint)uVar3;
    *(uint *)(in_ECX + 0xc4) = *(uint *)(in_ECX + 0xc4) | uVar2;
  }
  return;
}


