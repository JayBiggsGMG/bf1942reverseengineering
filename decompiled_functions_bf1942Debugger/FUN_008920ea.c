/*
 * Program: BF1942_r.exe
 * Function: FUN_008920ea
 * Entry: 008920ea
 * Naming: address-based
 */


void FUN_008920ea(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = 1;
  piVar1 = (int *)FUN_0051e0c1(local_14,&local_c);
  if ((char)piVar1[1] == '\0') {
    *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 0x10) + 1;
  }
  return;
}


