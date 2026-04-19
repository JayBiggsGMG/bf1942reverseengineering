// Function: FUN_004c7510
// Address: 004c7510


int FUN_004c7510(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_0097d764 + 0x58))();
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x4c) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar2 == DAT_008dcd3c) {
      return iVar1;
    }
  }
  return 0;
}


