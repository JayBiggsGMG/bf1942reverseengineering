/*
 * Program: Battlefield 1942
 * Function: FUN_0026d4e0
 * Entry: 0026d4e0
 * Naming: address-based
 */


longlong FUN_0026d4e0(undefined8 param_1,longlong param_2,int param_3,longlong param_4,code *param_5
                     )

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = 0;
  lVar3 = 0;
  while( true ) {
    if (param_3 <= iVar2) {
      return 0;
    }
    iVar1 = (*param_5)(param_1,param_2 + lVar3);
    if (iVar1 == 0) break;
    lVar3 = lVar3 + param_4;
    iVar2 = iVar2 + 1;
  }
  return param_2 + (longlong)(int)param_4 * (longlong)iVar2;
}


