/*
 * Program: BF1942_r.exe
 * Function: FUN_00764615
 * Entry: 00764615
 * Naming: address-based
 */


void FUN_00764615(char param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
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
  
  *(char *)(in_ECX + 0x70) = param_1;
  if ((param_1 != '\0') && (*(int *)(param_4 + 8) != 0)) {
    *(undefined1 *)(in_ECX + 0x4c) = 0;
    local_1c = 0;
    *(undefined1 *)(in_ECX + 0x4d) = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    puVar1 = (undefined4 *)(**(code **)(*param_5 + 0x60))();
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
    uVar2 = FUN_00760ff9(*(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x60));
    thunk_FUN_0046e39e(uVar2,puVar1);
    iVar3 = 0;
    if (*(int **)(param_4 + 4) != (int *)0x0) {
      iVar3 = **(int **)(param_4 + 4);
    }
    FUN_00763e71(&local_1c,&local_10,*(undefined4 *)(iVar3 + 8),param_5);
  }
  return;
}


