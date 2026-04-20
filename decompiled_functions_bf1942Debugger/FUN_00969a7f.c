/*
 * Program: BF1942_r.exe
 * Function: FUN_00969a7f
 * Entry: 00969a7f
 * Naming: address-based
 */


char FUN_00969a7f(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  
  uVar1 = *param_1;
  iVar2 = FUN_009694a2(param_1[1],param_1);
  cVar3 = iVar2 != 0;
  iVar2 = FUN_009694a2(param_1[2],param_1);
  if (iVar2 != 0) {
    cVar3 = cVar3 + '\x01';
  }
  iVar2 = FUN_009694a2(uVar1,param_1);
  if (iVar2 != 0) {
    cVar3 = cVar3 + '\x01';
  }
  return cVar3;
}


