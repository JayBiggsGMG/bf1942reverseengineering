// Function: FUN_004c0200
// Address: 004c0200


void FUN_004c0200(char param_1)

{
  int *piVar1;
  
  if (param_1 != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
    (**(code **)(*piVar1 + 0x24))(DAT_0097d74c,0);
    return;
  }
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
  (**(code **)(*piVar1 + 0x24))(0,DAT_0097d74c);
  return;
}


