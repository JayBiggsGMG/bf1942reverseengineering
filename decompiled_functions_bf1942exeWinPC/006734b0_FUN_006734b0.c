// Function: FUN_006734b0
// Address: 006734b0


void __fastcall FUN_006734b0(int *param_1)

{
  int *piVar1;
  int *piStack_4;
  
  piStack_4 = param_1;
  FUN_00673340();
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[1] = 0;
  }
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
  }
  FUN_00673280(&piStack_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


