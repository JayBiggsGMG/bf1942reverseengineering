/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab8cd
 * Entry: 008ab8cd
 * Naming: address-based
 */


void FUN_008ab8cd(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = param_1;
  puVar4 = (undefined4 *)(param_1 + 0x1c);
  iVar5 = param_1 - (int)in_ECX;
  param_1 = 6;
  puVar1 = in_ECX;
  do {
    puVar3 = puVar1 + 1;
    *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
    puVar1[7] = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + -1;
    puVar1 = puVar3;
  } while (param_1 != 0);
  in_ECX[0xd] = *(undefined4 *)(iVar2 + 0x34);
  return;
}


