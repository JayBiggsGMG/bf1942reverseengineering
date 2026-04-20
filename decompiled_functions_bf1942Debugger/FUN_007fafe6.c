/*
 * Program: BF1942_r.exe
 * Function: FUN_007fafe6
 * Entry: 007fafe6
 * Naming: address-based
 */


void FUN_007fafe6(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[2] = param_1;
  *(undefined1 *)((int)in_ECX + 0xd) = 1;
  *(undefined1 *)((int)in_ECX + 0xe) = 1;
  iVar1 = thunk_FUN_00494ed3(8);
  *in_ECX = iVar1;
  iVar1 = thunk_FUN_00494ed3(0x18);
  in_ECX[1] = iVar1;
  iVar1 = 0;
  do {
    *(undefined4 *)(iVar1 + in_ECX[1]) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x18);
  *(undefined4 *)*in_ECX = 0;
  *(undefined4 *)(*in_ECX + 4) = 0;
  return;
}


