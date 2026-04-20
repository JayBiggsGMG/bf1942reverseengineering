/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae38a
 * Entry: 008ae38a
 * Naming: address-based
 */


void FUN_008ae38a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = param_4;
  piVar3 = (int *)FUN_008adcae(&param_4,&param_2);
  uVar1 = param_3;
  if (*piVar3 == *(int *)(iVar2 + 4)) {
    puVar4 = (undefined4 *)FUN_008ae323(&param_2);
    *puVar4 = param_1;
    puVar4[1] = uVar1;
  }
  return;
}


