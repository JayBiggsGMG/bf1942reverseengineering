/*
 * Program: BF1942_r.exe
 * Function: FUN_00600538
 * Entry: 00600538
 * Naming: address-based
 */


void FUN_00600538(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x49] = 0xffffffff;
  in_ECX[0x4a] = 0xffffffff;
  *in_ECX = &PTR_LAB_00b61798;
  in_ECX[0x1b] = &PTR_LAB_00b61788;
  *(undefined1 *)(in_ECX + 0x47) = 0;
  *(undefined1 *)((int)in_ECX + 0x11d) = 0;
  *(undefined1 *)((int)in_ECX + 0x11e) = 0;
  in_ECX[0x48] = 0;
  FUN_0050050a(0x1000,0);
  return;
}


