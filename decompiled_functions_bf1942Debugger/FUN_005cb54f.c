/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb54f
 * Entry: 005cb54f
 * Naming: address-based
 */


void FUN_005cb54f(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  in_ECX[0x49] = 0;
  *in_ECX = &PTR_LAB_00b5af60;
  in_ECX[0x1b] = &PTR_LAB_00b5af4c;
  *(undefined1 *)(in_ECX + 0x48) = 1;
  FUN_0050050a(0x1000,0);
  return;
}


