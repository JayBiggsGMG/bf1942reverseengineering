/*
 * Program: BF1942_r.exe
 * Function: FUN_006867a4
 * Entry: 006867a4
 * Naming: address-based
 */


void FUN_006867a4(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *in_ECX;
  int extraout_ECX;
  uint uVar4;
  
  puVar1 = param_1;
  uVar3 = *param_1;
  param_1 = (uint *)0x10;
  uVar4 = *param_2;
  do {
    in_ECX = in_ECX + 1;
    uVar2 = uVar3 ^ *in_ECX;
    uVar3 = FUN_0068675e(uVar2);
    uVar3 = uVar3 ^ uVar4;
    param_1 = (uint *)((int)param_1 + -1);
    uVar4 = uVar2;
  } while (param_1 != (uint *)0x0);
  uVar4 = *(uint *)(extraout_ECX + 0x44);
  *puVar1 = *(uint *)(extraout_ECX + 0x48) ^ uVar2;
  *param_2 = uVar4 ^ uVar3;
  return;
}


