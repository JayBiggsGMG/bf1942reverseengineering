/*
 * Program: BF1942_r.exe
 * Function: FUN_00582b99
 * Entry: 00582b99
 * Naming: address-based
 */


void FUN_00582b99(int *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_84 [64];
  undefined4 local_44 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((int *)in_ECX[0x14] == (int *)0x0) {
    piVar4 = in_ECX + 0x1d;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *param_1;
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  else {
    (**(code **)(*(int *)in_ECX[0x14] + 0x34))();
    puVar1 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x14] + 0x3c))();
    puVar3 = local_44;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    thunk_FUN_0042aa27();
    thunk_FUN_0042aac1(local_44);
    thunk_FUN_0042ab8a(param_1,local_84);
  }
  (**(code **)(*in_ECX + 0x28))(&LAB_00500020,0);
  if (in_ECX[0x14] != 0) {
    (**(code **)(*in_ECX + 0xb4))();
  }
  return;
}


