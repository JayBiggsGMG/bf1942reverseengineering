/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef628
 * Entry: 008ef628
 * Naming: address-based
 */


void FUN_008ef628(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00bb7550;
  memset(in_ECX + 6,0,0x14);
  return;
}


