/*
 * Program: BF1942_r.exe
 * Function: FUN_00420276
 * Entry: 00420276
 * Naming: address-based
 */


undefined4 FUN_00420276(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*in_ECX + 8))(0xc378);
  return uVar1;
}


