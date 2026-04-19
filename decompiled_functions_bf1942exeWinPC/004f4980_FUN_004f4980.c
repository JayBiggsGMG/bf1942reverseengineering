// Function: FUN_004f4980
// Address: 004f4980


int FUN_004f4980(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_005a1ed0();
    if (iVar1 != -1) {
      iVar1 = (**(code **)(*DAT_0097d764 + 0x20))(iVar1);
      if (iVar1 != 0) {
        iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(DAT_008dcd8c);
        if (iVar2 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}


