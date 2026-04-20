/*
 * Program: BF1942_r.exe
 * Function: FUN_006b55ee
 * Entry: 006b55ee
 * Naming: address-based
 */


void FUN_006b55ee(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_c8 [16];
  undefined4 local_88 [16];
  undefined1 local_48 [64];
  int *local_8;
  
  local_8 = (int *)*param_1;
  piVar4 = (int *)param_1[1];
  thunk_FUN_0042aa27();
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x28))(0,2);
  }
  param_1[2] = 0;
  if (*(int *)(in_ECX + 0x310) != 0) {
    *(undefined4 *)(in_ECX + 0x314) = 0;
  }
  if (piVar4 != (int *)0x0) {
    thunk_FUN_0042aa27();
    thunk_FUN_0042aa27();
    thunk_FUN_0042aa27();
    thunk_FUN_0042aa27();
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x3c))();
    puVar6 = local_88;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)(*local_8 + 0x3c))();
    puVar6 = local_c8;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_005b9588();
    thunk_FUN_0042ab8a(local_c8,local_88);
    piVar1 = local_8;
    (**(code **)(*piVar4 + 0x7c))(local_8);
    (**(code **)(*piVar1 + 0x74))(local_48);
    if (((int *)piVar4[0x13] != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*(int *)piVar4[0x13] + 8))(0xc364), piVar4 != (int *)0x0)) {
      iVar5 = *piVar4;
      cVar2 = (**(code **)(*piVar1 + 0xa4))();
      (**(code **)(iVar5 + 0x18))(local_48,(int)cVar2);
    }
    if (*(char *)(param_1 + 3) != '\0') {
      (**(code **)(*piVar1 + 0x28))(0x1000,0);
    }
  }
  thunk_FUN_00494f3a(param_1);
  return;
}


