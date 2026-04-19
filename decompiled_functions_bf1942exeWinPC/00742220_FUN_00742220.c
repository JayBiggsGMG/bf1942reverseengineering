// Function: FUN_00742220
// Address: 00742220


void __thiscall FUN_00742220(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    if (param_3 != *param_1) {
      FUN_0045bb60(param_2);
      return;
    }
    puVar1 = (undefined4 *)(param_2 + -4);
    if (param_1[5] != 0) {
      *(undefined4 **)param_1[6] = puVar1;
      puVar1 = *(undefined4 **)param_1[6];
      param_1[6] = (int)puVar1;
      *puVar1 = 0;
      return;
    }
    param_1[6] = (int)puVar1;
    param_1[5] = (int)puVar1;
    *puVar1 = 0;
  }
  return;
}


