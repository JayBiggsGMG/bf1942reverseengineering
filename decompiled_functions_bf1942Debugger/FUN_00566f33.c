/*
 * Program: BF1942_r.exe
 * Function: FUN_00566f33
 * Entry: 00566f33
 * Naming: address-based
 */


int FUN_00566f33(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0) {
    iVar1 = FUN_005669b0(param_1);
    *param_2 = iVar1;
  }
  return *param_2;
}


