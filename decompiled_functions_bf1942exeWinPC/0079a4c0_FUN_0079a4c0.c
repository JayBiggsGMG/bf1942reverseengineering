// Function: FUN_0079a4c0
// Address: 0079a4c0


void __thiscall FUN_0079a4c0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_3 == param_4) {
    *param_2 = (int)param_3;
    return;
  }
  do {
    piVar1 = (int *)*param_3;
    if (param_3 != *(int **)(param_1 + 4)) {
      *(int *)param_3[1] = *param_3;
      *(int *)(*param_3 + 4) = param_3[1];
      puVar2 = (undefined4 *)FUN_005ad420(local_c);
      puVar3 = (undefined4 *)FUN_004f7910(local_8);
      FUN_0078ffe0(local_4,*puVar3,*puVar2);
      FUN_00487cf0(param_3[3],1);
      param_3[3] = 0;
      param_3[4] = 0;
      FUN_0045bb60(param_3);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
    param_3 = piVar1;
  } while (piVar1 != param_4);
  *param_2 = (int)piVar1;
  return;
}


