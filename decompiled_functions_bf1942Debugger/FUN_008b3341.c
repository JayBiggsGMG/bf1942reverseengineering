/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3341
 * Entry: 008b3341
 * Naming: address-based
 */


void FUN_008b3341(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bb12a8;
  FUN_0083ceca();
  thunk_FUN_00494ed3(param_3 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[7] = uVar1;
  in_ECX[8] = param_1;
  thunk_FUN_00494ed3(param_3);
  uVar1 = FUN_00810be3();
  in_ECX[9] = uVar1;
  thunk_FUN_00494ed3(param_3 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[10] = uVar1;
  in_ECX[0xb] = param_2;
  iVar2 = 0;
  if (0 < param_3) {
    do {
      *(undefined4 *)(in_ECX[10] + iVar2 * 4) = 0x3727c5ac;
      *(undefined1 *)(iVar2 + in_ECX[9]) = 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}


