/*
 * Program: BF1942_r.exe
 * Function: FUN_00507563
 * Entry: 00507563
 * Naming: address-based
 */


void FUN_00507563(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = param_1;
  *(undefined1 *)((int)in_ECX + 0xd) = param_2;
  *(undefined4 *)((int)in_ECX + 0xe) = param_3;
  *(undefined4 *)((int)in_ECX + 0x12) = param_4;
  *(undefined4 *)((int)in_ECX + 0x16) = param_5;
  *(undefined4 *)((int)in_ECX + 0x1a) = param_6;
  *in_ECX = &PTR_LAB_00b34004;
  *(undefined1 *)((int)in_ECX + 0x1e) = param_7;
  return;
}


