// Function: FUN_00836ec0
// Address: 00836ec0


undefined4 __thiscall FUN_00836ec0(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0) {
    *(undefined1 *)((int)param_1 + 0x45) = 1;
    return 1;
  }
  (**(code **)**(undefined4 **)(param_2 + 0xc))
            (*(undefined4 **)(param_2 + 0xc),&DAT_00947d8c,param_1 + 2);
  piVar1 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  param_1[0xd] = *(int *)(param_2 + 0x10);
  (**(code **)(*piVar1 + 0x20))(piVar1,&stack0xfffffff8);
  (**(code **)(*param_1 + 0x50))();
  FUN_008367e0();
  return 1;
}


