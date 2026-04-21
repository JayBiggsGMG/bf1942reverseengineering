// Function: FUN_004f7120
// Address: 004f7120


void __thiscall FUN_004f7120(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[0x15]) {
    iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if ((iVar1 != DAT_008dcd44) &&
       (iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar1 != DAT_008dcda8)) {
      iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
      if (iVar1 == DAT_008dccb0) {
        for (iVar1 = (**(code **)(*param_1 + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
          *(undefined4 *)(iVar1 + 0x11c) = param_2;
        }
      }
      if (((int *)param_1[0x17] != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*(int *)param_1[0x17] + 8))(DAT_0090350c),
         piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0xc))(param_2);
      }
      uVar3 = param_2;
      (**(code **)(*param_1 + 0x78))(param_2);
      FUN_004f7120(uVar3);
    }
  }
  return;
}


