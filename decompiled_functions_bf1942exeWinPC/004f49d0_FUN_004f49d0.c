// Function: FUN_004f49d0
// Address: 004f49d0


int FUN_004f49d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_0097d764 + 0x10))(param_1);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(DAT_008dcd3c);
    if (iVar2 != 0) {
      return iVar1;
    }
  }
  return 0;
}


