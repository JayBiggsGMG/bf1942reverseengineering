/*
 * Program: BF1942_r.exe
 * Function: FUN_0076f01a
 * Entry: 0076f01a
 * Naming: address-based
 */


int FUN_0076f01a(ushort *param_1)

{
  int *piVar1;
  undefined1 local_c [8];
  
  param_1 = (ushort *)(uint)*param_1;
  piVar1 = (int *)FUN_0076ef30(local_c,&param_1);
  return *piVar1 + 0xe;
}


