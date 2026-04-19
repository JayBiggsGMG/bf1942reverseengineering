// Function: FUN_0057f6d0
// Address: 0057f6d0


void __fastcall FUN_0057f6d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_005367d0();
  iVar1 = (**(code **)(*param_1 + 0x24))(DAT_008dcc10,DAT_008dcc10);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x68))();
    FUN_0057f010(uVar2);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar3 != (int *)0x0) {
    for (piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_008dcbe8); piVar3 != (int *)0x0;
        piVar3 = (int *)(**(code **)(*(int *)piVar3[0x15] + 8))(DAT_008dcbe8)) {
      if (((int *)piVar3[0x13] != (int *)0x0) &&
         (iVar1 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar1 == DAT_008dccb0)) {
        (**(code **)(*piVar3 + 0x98))(1,0);
      }
      if ((int *)piVar3[0x15] == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


