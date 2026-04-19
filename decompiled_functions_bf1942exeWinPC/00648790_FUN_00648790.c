// Function: FUN_00648790
// Address: 00648790


undefined4 __thiscall FUN_00648790(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x28);
  }
  while( true ) {
    if (piVar1 == *(int **)(param_1 + 0x28)) {
      return 0;
    }
    if ((int *)piVar1[2] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  (**(code **)(*param_2 + 4))();
  if (piVar1 != *(int **)(param_1 + 0x28)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    if ((int *)piVar1[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[2] + 4))();
    }
    FUN_0045bb60(piVar1);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  return 1;
}


