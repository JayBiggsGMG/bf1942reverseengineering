/*
 * Program: BF1942_r.exe
 * Function: FUN_004cece8
 * Entry: 004cece8
 * Naming: address-based
 */


int FUN_004cece8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  char *in_EDX;
  
  inet_addr(in_EDX);
  iVar1 = FUN_004cdfb7(param_1);
  if (*in_ECX == 0) {
    iVar2 = FUN_004cdb94();
    if (iVar2 != 0) {
      return iVar2;
    }
    if (iVar1 == -1) {
      FUN_004cdf0f(param_1,param_3);
    }
    else {
      piVar3 = (int *)FUN_004d0bca();
      iVar1 = *piVar3;
      *(undefined4 *)(iVar1 + 8) = param_3;
      *(undefined2 *)(iVar1 + 6) = 9999;
      FUN_004d0bd4();
      FUN_004d0f3c();
    }
    iVar1 = FUN_004d0bc7();
    in_ECX[0x1c] = iVar1 + -1;
    in_ECX[0x1d] = 0;
    *in_ECX = 3;
    (*(code *)in_ECX[0x1e])(in_ECX[0x1f],0,0);
    if (param_2 == 0) {
      thunk_FUN_004cec1b();
    }
  }
  else if (iVar1 == -1) {
    iVar1 = in_ECX[0x1c];
    FUN_004c1dcc(param_3,in_ECX[0x25]);
    FUN_004d0d91(iVar1);
    if ((*in_ECX == 1) || (*in_ECX == 2)) {
      in_ECX[0x26] = in_ECX[0x26] + 1;
    }
  }
  else {
    piVar3 = (int *)FUN_004d0bca();
    iVar2 = *piVar3;
    if (iVar1 < in_ECX[0x1c]) {
      *(undefined4 *)(iVar2 + 8) = param_3;
      *(undefined2 *)(iVar2 + 6) = 9999;
      iVar1 = FUN_004cdfd6(iVar2);
      if (iVar1 != -1) {
        *(undefined4 *)(iVar1 * 0x1c + 4 + in_ECX[2]) = 0;
      }
      FUN_004d0d91(in_ECX[0x1c]);
      FUN_004d0bd4();
      in_ECX[0x1c] = in_ECX[0x1c] + -1;
    }
  }
  return 0;
}


