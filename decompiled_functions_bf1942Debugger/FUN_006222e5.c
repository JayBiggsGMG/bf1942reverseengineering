/*
 * Program: BF1942_r.exe
 * Function: FUN_006222e5
 * Entry: 006222e5
 * Naming: address-based
 */


void FUN_006222e5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b663e0;
  FUN_0061f22d();
  FUN_004f5353();
  FUN_004f5353();
  FUN_004f5353();
  FUN_0061f900();
  *(undefined1 *)((int)in_ECX + 0x52) = 0;
  in_ECX[0x11] = 100;
  in_ECX[0x12] = 0x4b0;
  in_ECX[0x13] = 1;
  FUN_006222d1();
  FUN_0061dc5f();
  *(undefined2 *)((int)in_ECX + 0x12) = 1;
  *(undefined2 *)(in_ECX + 4) = 0x201;
  return;
}


