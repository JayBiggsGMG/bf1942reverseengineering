/*
 * Program: BF1942_r.exe
 * Function: FUN_0041939a
 * Entry: 0041939a
 * Naming: address-based
 */


undefined4 FUN_0041939a(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  if (DAT_00c06104 != 0) {
    FUN_004bf38d(3,0,"teamname",&DAT_00af4388);
    uVar1 = FUN_004bf38d(3,1,"teamname","allied");
  }
  return uVar1;
}


