/*
 * Program: BF1942_r.exe
 * Function: FUN_004c847f
 * Entry: 004c847f
 * Naming: address-based
 */


undefined4
FUN_004c847f(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *_Dst;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 in_EDX;
  int iVar3;
  
  _Dst = malloc(0xc);
  if (_Dst == (int *)0x0) {
    return 0;
  }
  memset(_Dst,0,0xc);
  *_Dst = param_1;
  pvVar1 = malloc(param_1 << 2);
  _Dst[1] = (int)pvVar1;
  _Dst[2] = param_3;
  if (pvVar1 == (void *)0x0) {
    free(_Dst);
    return 0;
  }
  iVar3 = 0;
  if (0 < param_1) {
    do {
      uVar2 = FUN_004c77ad();
      *(undefined4 *)(_Dst[1] + iVar3 * 4) = uVar2;
      if (*(int *)(_Dst[1] + iVar3 * 4) == 0) {
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          free(*(void **)(_Dst[1] + iVar3 * 4));
        }
        free((void *)_Dst[1]);
        free(_Dst);
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  uVar2 = FUN_004c8142(0xc,in_EDX,0,param_4,0,param_5,_Dst);
  return uVar2;
}


