/*
 * Program: BF1942_r.exe
 * Function: FUN_0076311c
 * Entry: 0076311c
 * Naming: address-based
 */


void FUN_0076311c(char param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int *in_stack_00000014;
  undefined4 local_68 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != '\0') {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    puVar1 = (undefined4 *)(**(code **)(*in_stack_00000014 + 0x60))();
    puVar4 = local_68;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b9588();
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    thunk_FUN_0046e39e(&local_28,&local_1c);
    puVar1 = &local_10;
    uVar2 = FUN_00760ff9(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
    thunk_FUN_0046e39e(uVar2,puVar1);
    if (*(int *)(in_ECX + 0xc) == 0) {
      uVar2 = FUN_0073519d(in_stack_00000014);
      *(undefined4 *)(in_ECX + 0xc) = uVar2;
    }
    else {
      uVar2 = FUN_0073519d(in_stack_00000014);
      *(undefined4 *)(in_ECX + 0x10) = uVar2;
    }
    FUN_00762f39();
  }
  return;
}


