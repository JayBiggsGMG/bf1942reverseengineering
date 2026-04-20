/*
 * Program: BF1942_r.exe
 * Function: FUN_008905f8
 * Entry: 008905f8
 * Naming: address-based
 */


undefined4 FUN_008905f8(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00619910(local_8,&stack0x00000004);
  return CONCAT31((int3)((uint)*piVar1 >> 8),*piVar1 != *(int *)(in_ECX + 0x98));
}


