/*
 * Program: BF1942_r.exe
 * Function: FUN_006c04a5
 * Entry: 006c04a5
 * Naming: address-based
 */


undefined4 FUN_006c04a5(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006bfe18(local_8,&stack0x00000004);
  return CONCAT31((int3)((uint)*piVar1 >> 8),*piVar1 != *(int *)(in_ECX + 0x2c));
}


