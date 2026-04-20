/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec9cc
 * Entry: 006ec9cc
 * Naming: address-based
 */


void FUN_006ec9cc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_3c [6];
  undefined4 local_1c [6];
  
  puVar2 = local_1c;
  puVar3 = auStack_3c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_006ec7d1(param_1);
  return;
}


