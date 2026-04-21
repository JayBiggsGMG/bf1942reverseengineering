/*
 * Program: Battlefield 1942
 * Function: FUN_007918c8
 * Entry: 007918c8
 * Naming: address-based
 */


void FUN_007918c8(undefined1 *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  
  *param_1 = 0;
  param_1[4] = 0;
  while( true ) {
    if (param_3 == 0 && param_2 == 0) break;
    lVar4 = param_3;
    FUN_007a4748(param_2,param_3,0,10);
    bVar1 = param_1[4];
    param_1[bVar1 + 5] = (char)lVar4;
    param_1[4] = bVar1 + 1;
    param_2 = FUN_007a452c(param_2,param_3,0,10);
  }
  puVar5 = param_1 + 5;
  puVar3 = param_1 + (byte)param_1[4] + 5;
  while( true ) {
    puVar3 = puVar3 + -1;
    if (puVar3 <= puVar5) break;
    uVar2 = *puVar5;
    *puVar5 = *puVar3;
    puVar5 = puVar5 + 1;
    *puVar3 = uVar2;
  }
  *(ushort *)(param_1 + 2) = (byte)param_1[4] - 1;
  return;
}


