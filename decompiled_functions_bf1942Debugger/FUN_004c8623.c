/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8623
 * Entry: 004c8623
 * Naming: address-based
 */


undefined4 FUN_004c8623(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *_Dst;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_EDX;
  int iVar4;
  
  _Dst = malloc(0xc);
  if (_Dst == (int *)0x0) {
    return 0;
  }
  memset(_Dst,0,0xc);
  _Dst[2] = param_3;
  *_Dst = param_1;
  if (param_3 != 0) {
    *_Dst = param_1 + -1;
  }
  if (*_Dst != 0) {
    pvVar1 = malloc(*_Dst << 2);
    iVar4 = 0;
    _Dst[1] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(_Dst);
      return 0;
    }
    param_3 = 0;
    if (0 < param_1) {
      do {
        iVar2 = strcmp(*(char **)(param_2 + param_3 * 4),"b_*");
        if (iVar2 != 0) {
          uVar3 = FUN_004c77ad();
          *(undefined4 *)(_Dst[1] + iVar4 * 4) = uVar3;
          if (*(int *)(_Dst[1] + iVar4 * 4) == 0) {
            while (iVar4 = iVar4 + -1, -1 < iVar4) {
              free(*(void **)(_Dst[1] + iVar4 * 4));
            }
            free((void *)_Dst[1]);
            free(_Dst);
            return 0;
          }
          iVar4 = iVar4 + 1;
        }
        param_3 = param_3 + 1;
      } while (param_3 < param_1);
    }
    *_Dst = iVar4;
  }
  uVar3 = FUN_004c8142(0xe,in_EDX,0,param_4,0,param_5,_Dst);
  return uVar3;
}


