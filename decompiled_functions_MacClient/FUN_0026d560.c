/*
 * Program: Battlefield 1942
 * Function: FUN_0026d560
 * Entry: 0026d560
 * Naming: address-based
 */


longlong FUN_0026d560(undefined8 param_1,longlong param_2,int param_3,int param_4,code *param_5,
                     undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  param_3 = param_3 + -1;
  *param_6 = 0;
  while (iVar3 <= param_3) {
    iVar1 = iVar3 + param_3 >> 1;
    iVar2 = (*param_5)(param_2 + (longlong)iVar1 * (longlong)param_4,param_1);
    if (iVar2 == 0) {
      *param_6 = 1;
    }
    if (iVar2 < 0) {
      iVar3 = iVar1 + 1;
    }
    if (-1 < iVar2) {
      param_3 = iVar1 + -1;
    }
  }
  return param_2 + (longlong)iVar3 * (longlong)param_4;
}


