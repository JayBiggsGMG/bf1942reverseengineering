// Function: FUN_007f76b0
// Address: 007f76b0


void __thiscall FUN_007f76b0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)thunk_FUN_0045baf0(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    *param_1 = (int)puVar2;
  }
  piVar1 = (int *)*param_1;
  if (param_1[1] == 0) {
    param_1[2] = (int)piVar1;
    param_1[1] = (int)piVar1;
    *param_1 = *piVar1;
    *(undefined4 *)param_1[2] = 0;
    puVar2 = (undefined4 *)param_1[2];
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    return;
  }
  *(int **)param_1[2] = piVar1;
  *param_1 = *(int *)*param_1;
  puVar2 = *(undefined4 **)param_1[2];
  param_1[2] = (int)puVar2;
  *puVar2 = 0;
  puVar2 = (undefined4 *)param_1[2];
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


