/*
 * Program: BF1942_r.exe
 * Function: FUN_005eec43
 * Entry: 005eec43
 * Naming: address-based
 */


void FUN_005eec43(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  *in_ECX = &PTR_LAB_00b5ec88;
  in_ECX[0x1b] = &PTR_LAB_00b5ec74;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  *(undefined1 *)(in_ECX + 0x4a) = 0;
  in_ECX[0x4b] = 0;
  FUN_0050050a(8,0);
  return;
}


