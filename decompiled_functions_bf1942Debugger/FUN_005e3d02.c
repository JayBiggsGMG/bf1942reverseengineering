/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3d02
 * Entry: 005e3d02
 * Naming: address-based
 */


void FUN_005e3d02(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  in_ECX[0x80] = 0xbf800000;
  in_ECX[0x81] = 0xbf800000;
  *in_ECX = &PTR_LAB_00b5df58;
  in_ECX[1] = &PTR_LAB_00b5df44;
  in_ECX[0x79] = &PTR_LAB_00b5df20;
  in_ECX[0x83] = 0x3f800000;
  in_ECX[0x82] = 0;
  *(undefined1 *)(in_ECX + 0x85) = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x86] = 0x759dc150;
  in_ECX[0x87] = 0x43fa8000;
  thunk_FUN_0047b131(0);
  FUN_005c51ef(0x40,0);
  return;
}


