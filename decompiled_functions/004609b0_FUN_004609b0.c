// Function: FUN_004609b0
// Address: 004609b0


undefined4 FUN_004609b0(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b24,DAT_00903a88,0);
  uVar1 = DAT_00903b20;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*DAT_009a99d8 + 0x38))(piVar2);
    uVar1 = DAT_00903b20;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(uVar1,DAT_00903a88,0);
  uVar1 = DAT_00903b14;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*DAT_009a99d8 + 0x38))(piVar2);
    uVar1 = DAT_00903b14;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(uVar1,DAT_00903a88,0);
  uVar1 = DAT_00903b18;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*DAT_009a99d8 + 0x38))(piVar2);
    uVar1 = DAT_00903b18;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(uVar1,DAT_00903a88,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*DAT_009a99d8 + 0x38))(piVar2);
    (**(code **)(*piVar2 + 4))();
  }
  return 1;
}


