// Function: FUN_00548350
// Address: 00548350


void __fastcall FUN_00548350(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xb8))(0);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))(DAT_008dcc20,DAT_008dcc20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(3);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe8); iVar2 != 0;
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x54) + 8))(DAT_008dcbe8)) {
      FUN_00548350();
      if (*(int **)(iVar2 + 0x54) == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


