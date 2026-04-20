/*
 * Program: BF1942_r.exe
 * Function: FUN_006c04c9
 * Entry: 006c04c9
 * Naming: address-based
 */


undefined4 FUN_006c04c9(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006bfec4(local_8,&stack0x00000004);
  return CONCAT31((int3)((uint)*piVar1 >> 8),*piVar1 != *(int *)(in_ECX + 0x38));
}


