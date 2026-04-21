// Function: FUN_004be5c0
// Address: 004be5c0


void FUN_004be5c0(char param_1)

{
  int *piVar1;
  
  if (param_1 != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
    (**(code **)(*piVar1 + 0x28))(DAT_0097d754,0);
    return;
  }
  piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
  (**(code **)(*piVar1 + 0x28))(0,DAT_0097d754);
  return;
}


