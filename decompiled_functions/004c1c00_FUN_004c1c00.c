// Function: FUN_004c1c00
// Address: 004c1c00


void FUN_004c1c00(char param_1)

{
  int *piVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x50))();
    (**(code **)(*piVar1 + 0x1c))(&DAT_0097eaf8);
    return;
  }
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x50))();
  uStack_8 = DAT_0097eafc;
  uStack_4 = DAT_0097eaf8;
  (**(code **)(*piVar1 + 0x1c))(&uStack_8);
  return;
}


