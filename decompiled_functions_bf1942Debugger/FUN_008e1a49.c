/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1a49
 * Entry: 008e1a49
 * Naming: address-based
 */


void FUN_008e1a49(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00bb5110;
  FUN_008585b5(0);
  *(undefined1 *)(in_ECX + 6) = 1;
  in_ECX[1] = param_1;
  FUN_008e1801();
  return;
}


