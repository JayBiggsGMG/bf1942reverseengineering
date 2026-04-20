/*
 * Program: BF1942_r.exe
 * Function: FUN_00909311
 * Entry: 00909311
 * Naming: address-based
 */


undefined4 FUN_00909311(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 4);
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),bVar1);
  if ((bVar1 == 0) || (uVar2 = (uint)bVar1, *(uint *)(param_2 + 4) == uVar2)) {
    uVar3 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


