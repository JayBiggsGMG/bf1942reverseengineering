/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4278
 * Entry: 008b4278
 * Naming: address-based
 */


void FUN_008b4278(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_008ad0bb(in_ECX);
    uVar1 = 0;
    if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
      uVar1 = **(undefined4 **)(in_ECX + 0xc);
    }
    FUN_0084bdf7(uVar1,&stack0x00000004);
  }
  return;
}


