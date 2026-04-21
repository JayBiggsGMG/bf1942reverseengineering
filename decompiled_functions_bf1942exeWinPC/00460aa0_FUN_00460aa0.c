// Function: FUN_00460aa0
// Address: 00460aa0


undefined4 FUN_00460aa0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b5c,DAT_00903af8,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*DAT_009a99dc + 0x18))(piVar1);
    (**(code **)(*piVar1 + 4))();
  }
  return 1;
}


