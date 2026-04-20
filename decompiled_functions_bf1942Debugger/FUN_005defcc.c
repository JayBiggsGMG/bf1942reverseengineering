/*
 * Program: BF1942_r.exe
 * Function: FUN_005defcc
 * Entry: 005defcc
 * Naming: address-based
 */


void FUN_005defcc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  char cVar2;
  int in_ECX;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(float *)(in_ECX + 0x168) == -1.0) {
    if ((*(char *)(*(int *)(in_ECX + 0x4c) + 0x272) != '\0') &&
       (cVar2 = thunk_FUN_0042211b(0xb), cVar2 == '\0')) {
      pfVar1 = (float *)(in_ECX + 0x11c);
      *(undefined4 *)(in_ECX + 0x128) = 0;
      *(undefined4 *)(in_ECX + 300) = 0;
      *(undefined4 *)(in_ECX + 0x130) = 0;
      *(undefined4 *)(in_ECX + 0x134) = 0;
      *(undefined4 *)(in_ECX + 0x138) = 0;
      *(undefined4 *)(in_ECX + 0x13c) = 0;
      local_10 = *pfVar1;
      local_c = *(undefined4 *)(in_ECX + 0x120);
      local_8 = *(undefined4 *)(in_ECX + 0x124);
      *pfVar1 = *pfVar1 * 0.75;
      *(float *)(in_ECX + 0x120) = *(float *)(in_ECX + 0x120) * 0.75;
      *(float *)(in_ECX + 0x124) = *(float *)(in_ECX + 0x124) * 0.75;
      cVar2 = thunk_FUN_0046e1a8(&local_10);
      if (cVar2 != '\0') {
        return;
      }
      FUN_005fe888();
      return;
    }
    FUN_005fe3f9(param_1,param_2,param_3);
  }
  else {
    cVar2 = thunk_FUN_0042211b(10);
    if ((cVar2 == '\0') && (cVar2 = thunk_FUN_0042211b(9), cVar2 == '\0')) {
      return;
    }
    FUN_005de6c8();
  }
  return;
}


