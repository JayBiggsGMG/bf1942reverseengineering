// Function: FUN_005979c0
// Address: 005979c0


void FUN_005979c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (param_1[0x1a] != 0) {
    uStack_8 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    piStack_4 = param_1;
    FUN_00748810(&uStack_8);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*(int *)piVar1[0x15] + 8))(DAT_008dcbe8)) {
      iVar2 = (**(code **)(*piVar1 + 8))(DAT_008de484);
      if (iVar2 == 0) {
        FUN_005979c0(piVar1,param_2);
      }
      if ((int *)piVar1[0x15] == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


