/*
 * Program: BF1942_r.exe
 * Function: FUN_005df314
 * Entry: 005df314
 * Naming: address-based
 */


void FUN_005df314(void)

{
  undefined4 *in_ECX;
  
  FUN_005ced7c();
  in_ECX[0x98] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x99) = 0;
  in_ECX[0x9a] = 0;
  *(undefined1 *)((int)in_ECX + 0x26f) = 0;
  *(undefined1 *)(in_ECX + 0x9c) = 0;
  *(undefined1 *)((int)in_ECX + 0x272) = 0;
  *in_ECX = &PTR_LAB_00b5d400;
  in_ECX[1] = &PTR_LAB_00b5d3f0;
  in_ECX[0x79] = &PTR_LAB_00b5d3cc;
  *(undefined1 *)(in_ECX + 0x9b) = 1;
  *(undefined1 *)((int)in_ECX + 0x26d) = 1;
  *(undefined1 *)((int)in_ECX + 0x26e) = 1;
  *(undefined1 *)((int)in_ECX + 0x271) = 1;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  return;
}


