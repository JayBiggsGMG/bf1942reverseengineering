// Function: FUN_00485510
// Address: 00485510


void FUN_00485510(char param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (**(code **)(*DAT_0097d764 + 0x2c))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
    if (iVar4 == DAT_008dcd3c) {
      if (param_1 == '\0') {
        (**(code **)(*piVar1 + 0x28))(0,2);
      }
      else {
        FUN_00508d40();
        (**(code **)(*piVar1 + 0x28))(2,0);
      }
    }
    FUN_00742f70();
    piVar1 = *(int **)(iVar3 + 4);
  }
  return;
}


