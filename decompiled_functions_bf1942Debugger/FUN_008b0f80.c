/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0f80
 * Entry: 008b0f80
 * Naming: address-based
 */


void FUN_008b0f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008b0ffb(param_1,0xbf800000);
  in_ECX[0xf] = param_3;
  *in_ECX = &PTR_FUN_00bb0f40;
  in_ECX[0x10] = param_4;
  thunk_FUN_0042aa27();
  in_ECX[0x25] = param_7;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[5] = param_5;
  in_ECX[2] = param_6;
  in_ECX[6] = param_5;
  in_ECX[1] = param_2;
  in_ECX[4] = 0x40;
  uVar1 = (**(code **)(*(int *)in_ECX[8] + 0x24))();
  in_ECX[0x24] = uVar1;
  return;
}


