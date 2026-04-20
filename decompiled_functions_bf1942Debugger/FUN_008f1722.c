/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1722
 * Entry: 008f1722
 * Naming: address-based
 */


undefined4 FUN_008f1722(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)FUN_0051def4(&local_8,&param_1);
  if (*piVar1 == *(int *)(in_ECX + 0xc)) {
    local_c = param_1;
    local_8 = param_2;
    FUN_0051e0c1(local_14,&local_c);
  }
  else {
    *(undefined4 *)(*piVar1 + 0x10) = param_2;
  }
  return 1;
}


