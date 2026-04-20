/*
 * Program: BF1942_r.exe
 * Function: FUN_0052e9f1
 * Entry: 0052e9f1
 * Naming: address-based
 */


bool FUN_0052e9f1(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  return (DAT_00c285bc & uVar2) != 0;
}


