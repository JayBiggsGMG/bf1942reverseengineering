/*
 * Program: BF1942_r.exe
 * Function: FUN_006867f1
 * Entry: 006867f1
 * Naming: address-based
 */


void FUN_006867f1(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int extraout_ECX;
  uint *puVar4;
  uint uVar5;
  
  puVar1 = param_1;
  uVar3 = *param_1;
  puVar4 = (uint *)(in_ECX + 0x48);
  param_1 = (uint *)0x10;
  uVar5 = *param_2;
  do {
    uVar2 = uVar3 ^ *puVar4;
    uVar3 = FUN_0068675e(uVar2);
    uVar3 = uVar3 ^ uVar5;
    puVar4 = puVar4 + -1;
    param_1 = (uint *)((int)param_1 + -1);
    uVar5 = uVar2;
  } while (param_1 != (uint *)0x0);
  uVar5 = *(uint *)(extraout_ECX + 8);
  *puVar1 = *(uint *)(extraout_ECX + 4) ^ uVar2;
  *param_2 = uVar5 ^ uVar3;
  return;
}


