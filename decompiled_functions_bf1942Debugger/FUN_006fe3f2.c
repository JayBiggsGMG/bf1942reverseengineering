/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe3f2
 * Entry: 006fe3f2
 * Naming: address-based
 */


int FUN_006fe3f2(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006ca241();
  return ((uint)(iVar1 * *(int *)(in_ECX + 0x20) * *(int *)(in_ECX + 0x1c)) >> 3) <<
         (param_1 & 0x1f);
}


