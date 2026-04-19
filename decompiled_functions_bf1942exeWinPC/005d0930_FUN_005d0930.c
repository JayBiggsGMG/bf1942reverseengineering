// Function: FUN_005d0930
// Address: 005d0930


undefined4 FUN_005d0930(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034c8);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005d094a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x34))();
    return uVar2;
  }
  return 0;
}


