/*
 * Program: BF1942_r.exe
 * Function: FUN_00703992
 * Entry: 00703992
 * Naming: address-based
 */


void FUN_00703992(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b82628;
  in_ECX[1] = 1;
  FUN_0070396a();
  FUN_00701c8c(0);
  FUN_0070213c();
  FUN_0070397e();
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x11) = 0;
  in_ECX[0x10] = 2;
  *(undefined1 *)((int)in_ECX + 0x4b) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x4a) = 0;
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  return;
}


