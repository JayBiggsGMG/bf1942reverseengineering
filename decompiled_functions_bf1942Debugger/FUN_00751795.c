/*
 * Program: BF1942_r.exe
 * Function: FUN_00751795
 * Entry: 00751795
 * Naming: address-based
 */


void FUN_00751795(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = param_1;
  in_ECX[3] = param_7;
  in_ECX[4] = param_8;
  in_ECX[5] = param_5;
  *in_ECX = &PTR_LAB_00b88f70;
  in_ECX[6] = *param_9;
  in_ECX[7] = param_9[1];
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  in_ECX[10] = param_4;
  in_ECX[0xb] = param_2;
  in_ECX[0xc] = param_3;
  FUN_007514a3(in_ECX + 6);
  return;
}


