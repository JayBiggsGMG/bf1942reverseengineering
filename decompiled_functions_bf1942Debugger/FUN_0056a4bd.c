/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a4bd
 * Entry: 0056a4bd
 * Naming: address-based
 */


undefined4 FUN_0056a4bd(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if ((DAT_00c06104 != (int *)0x0) &&
     (iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar1 != 0)) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  iVar1 = (**(code **)(*piVar2 + 0x38))();
  if (iVar1 == in_ECX) {
    return 1;
  }
  return 0;
}


