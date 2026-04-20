/*
 * Program: BF1942_r.exe
 * Function: FUN_00760400
 * Entry: 00760400
 * Naming: address-based
 */


void FUN_00760400(char param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int *in_stack_00000014;
  undefined4 local_50 [19];
  
  if (param_1 != '\0') {
    puVar1 = (undefined4 *)(**(code **)(*in_stack_00000014 + 0x60))();
    puVar3 = local_50;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005b9588();
    FUN_00760ff9(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  }
  return;
}


