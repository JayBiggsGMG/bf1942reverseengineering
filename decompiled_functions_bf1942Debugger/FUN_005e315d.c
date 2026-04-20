/*
 * Program: BF1942_r.exe
 * Function: FUN_005e315d
 * Entry: 005e315d
 * Naming: address-based
 */


void FUN_005e315d(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_005c531b();
  *in_ECX = &PTR_LAB_00b5dd08;
  in_ECX[1] = &PTR_LAB_00b5dcf4;
  in_ECX[0x16] = 1;
  *(undefined1 *)(in_ECX + 0x17) = 1;
  FUN_005c51ef(0x40,0);
  iVar1 = thunk_FUN_00494e6c(0x1408);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006b7eb3();
  }
  in_ECX[0x18] = uVar2;
  return;
}


