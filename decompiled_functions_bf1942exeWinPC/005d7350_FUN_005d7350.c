// Function: FUN_005d7350
// Address: 005d7350


undefined4 FUN_005d7350(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_009a9458 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_00903490);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 8))(DAT_009034cc);
        return uVar2;
      }
    }
  }
  return 0;
}


