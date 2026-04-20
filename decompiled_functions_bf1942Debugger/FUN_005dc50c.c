/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc50c
 * Entry: 005dc50c
 * Naming: address-based
 */


bool FUN_005dc50c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  bool bVar2;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_005db1c3(local_8,&param_2);
  bVar2 = *piVar1 != *(int *)(in_ECX + 0xc);
  if (bVar2) {
    FUN_005dc146(&param_2);
    FUN_005fee43(param_1,param_3);
  }
  return bVar2;
}


