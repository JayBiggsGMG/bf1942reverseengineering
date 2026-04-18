// Function: FUN_0072c5a0
// Address: 0072c5a0


void __fastcall FUN_0072c5a0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_009343f8;
  if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf])(1);
    param_1[0xf] = 0;
  }
  FUN_0072b3e0();
  DAT_00a899e8 = 0;
  piVar1 = (int *)param_1[9];
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    puVar3 = (undefined4 *)piVar2[10];
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    FUN_006022e0();
  }
  FUN_0072a680(*(undefined4 *)(param_1[9] + 4));
  *(undefined4 *)(param_1[9] + 4) = param_1[9];
  param_1[10] = 0;
  *(undefined4 *)param_1[9] = param_1[9];
  *(undefined4 *)(param_1[9] + 8) = param_1[9];
  FUN_0072a600(*(undefined4 *)(param_1[2] + 4));
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  param_1[3] = 0;
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  FUN_0072a640(*(undefined4 *)(param_1[5] + 4));
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  param_1[6] = 0;
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[7] = param_1[5];
  (**(code **)(*DAT_0095f8d4 + 0xac))(0);
  FUN_0072b550(&stack0xfffffff8,*(undefined4 *)param_1[0xc],(undefined4 *)param_1[0xc]);
  FUN_0045bb60(param_1[0xc]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_0072a9e0(&stack0xfffffff8,*(undefined4 *)param_1[9],(undefined4 *)param_1[9]);
  FUN_0045bb60(param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_0072a920(&stack0xfffffff8,*(undefined4 *)param_1[5],(undefined4 *)param_1[5]);
  FUN_0045bb60(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0072a860(&stack0xfffffff8,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


