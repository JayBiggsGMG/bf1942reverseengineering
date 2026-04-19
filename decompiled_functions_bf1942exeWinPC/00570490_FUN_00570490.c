// Function: FUN_00570490
// Address: 00570490


void __fastcall FUN_00570490(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piStack_4;
  
  *(undefined1 *)(param_1 + 5) = 0;
  piStack_4 = param_1;
  FUN_005703d0();
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&piStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return;
}


