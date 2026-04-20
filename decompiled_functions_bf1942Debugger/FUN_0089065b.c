/*
 * Program: BF1942_r.exe
 * Function: FUN_0089065b
 * Entry: 0089065b
 * Naming: address-based
 */


undefined4 FUN_0089065b(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_0083116f(local_8,&stack0x00000004);
  return CONCAT31((int3)((uint)*piVar1 >> 8),*piVar1 != *(int *)(in_ECX + 0x50));
}


