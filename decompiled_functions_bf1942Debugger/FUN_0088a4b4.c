/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a4b4
 * Entry: 0088a4b4
 * Naming: address-based
 */


void FUN_0088a4b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00bad490;
  uVar1 = thunk_FUN_00494ed3(param_1 << 2);
  iVar3 = 0;
  in_ECX[3] = uVar1;
  if (0 < (int)in_ECX[1]) {
    do {
      uVar1 = thunk_FUN_00494ed3(0xc);
      *(undefined4 *)(in_ECX[3] + iVar3 * 4) = uVar1;
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + *(int *)(in_ECX[3] + iVar3 * 4)) = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 < 0xc);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[1]);
  }
  uVar1 = thunk_FUN_00494ed3(0xc);
  in_ECX[2] = uVar1;
  iVar3 = 0;
  do {
    *(undefined4 *)(iVar3 + in_ECX[2]) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0xc);
  return;
}


