/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7ecd
 * Entry: 006e7ecd
 * Naming: address-based
 */


void FUN_006e7ecd(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7ed40;
  in_ECX[2] = &PTR_LAB_00b7ed74;
  *in_ECX = &PTR_LAB_00b7f144;
  in_ECX[1] = &PTR_LAB_00b7f110;
  in_ECX[2] = &PTR_LAB_00b7f0d8;
  in_ECX[3] = 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[7] = 0x10000;
  in_ECX[0xb] = 0x10000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  uVar1 = thunk_FUN_00494ed3(in_ECX[7]);
  in_ECX[10] = uVar1;
  uVar1 = thunk_FUN_00494ed3(in_ECX[0xb]);
  in_ECX[0xe] = uVar1;
  return;
}


