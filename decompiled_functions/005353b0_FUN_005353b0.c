// Function: FUN_005353b0
// Address: 005353b0


void FUN_005353b0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 8))(DAT_008dcc68);
  return;
}


