/*
 * Program: BF1942_r.exe
 * Function: FUN_00583196
 * Entry: 00583196
 * Naming: address-based
 */


void FUN_00583196(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00582f7a(param_1);
  *(undefined1 *)(in_ECX + 0x3e) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xf9) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xfa) = 0xff;
  *in_ECX = &PTR_LAB_00b4ca18;
  in_ECX[0x1b] = &PTR_LAB_00b4ca08;
  return;
}


