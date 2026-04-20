/*
 * Program: BF1942_r.exe
 * Function: FUN_00454cc1
 * Entry: 00454cc1
 * Naming: address-based
 */


undefined4 FUN_00454cc1(void)

{
  undefined4 uVar1;
  
  if (DAT_00c06104 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  return uVar1;
}


