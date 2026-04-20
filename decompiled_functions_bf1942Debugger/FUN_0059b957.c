/*
 * Program: BF1942_r.exe
 * Function: FUN_0059b957
 * Entry: 0059b957
 * Naming: address-based
 */


uint FUN_0059b957(int param_1)

{
  undefined4 in_EAX;
  int in_ECX;
  uint uVar1;
  
  uVar1 = 1 << ((byte)param_1 & 0x1f);
  param_1 = param_1 >> 5;
  return CONCAT31((int3)((uint)in_EAX >> 8),(*(uint *)(in_ECX + 0x690 + param_1 * 4) & uVar1) != 0)
         | (uint)((*(uint *)(in_ECX + 0x4e8 + param_1 * 4) & uVar1) != 0) |
         (uint)((*(uint *)(in_ECX + 0x340 + param_1 * 4) & uVar1) != 0) |
         (uint)((*(uint *)(in_ECX + 0x198 + param_1 * 4) & uVar1) != 0);
}


