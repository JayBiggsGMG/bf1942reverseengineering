// Function: FUN_005096e0
// Address: 005096e0


void FUN_005096e0(void)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x30);
  if (iVar1 != 0) {
    DAT_00990254 = (int *)FUN_00601630();
    if (DAT_00990254 != (int *)0x0) {
      (**(code **)(*DAT_00990254 + 0x1c))(0x148,0x148000,0);
    }
    return;
  }
  DAT_00990254 = (int *)0x0;
  return;
}


