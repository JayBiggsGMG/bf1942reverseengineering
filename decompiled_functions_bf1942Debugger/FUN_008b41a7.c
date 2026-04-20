/*
 * Program: BF1942_r.exe
 * Function: FUN_008b41a7
 * Entry: 008b41a7
 * Naming: address-based
 */


void FUN_008b41a7(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008b3f96();
  *in_ECX = &PTR_LAB_00bb15a8;
  FUN_008ad0bb(in_ECX);
  uVar1 = 0;
  if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)in_ECX[3];
  }
  FUN_0084bdf7(uVar1,&stack0x00000004);
  return;
}


