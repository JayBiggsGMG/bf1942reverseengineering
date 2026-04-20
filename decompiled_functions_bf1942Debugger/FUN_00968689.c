/*
 * Program: BF1942_r.exe
 * Function: FUN_00968689
 * Entry: 00968689
 * Naming: address-based
 */


uint FUN_00968689(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*param_1 == param_2) {
    iVar1 = param_1[1];
  }
  else {
    if (param_1[1] != param_2) {
      return (uint)(*param_1 == param_3);
    }
    iVar1 = param_1[2];
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == param_3);
}


