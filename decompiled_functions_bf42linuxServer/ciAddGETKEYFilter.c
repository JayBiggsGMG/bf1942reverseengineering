// Original: ciAddGETKEYFilter
// Cleaned: ciAddGETKEYFilter
// Address: 0x08106090


undefined4
ciAddGETKEYFilter(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *__ptr;
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  __ptr = malloc(0xc);
  uVar1 = 0;
  if (__ptr != (int *)0x0) {
    __ptr[1] = 0;
    __ptr[2] = 0;
    *__ptr = param_3;
    pvVar2 = malloc(param_3 * 4);
    __ptr[1] = (int)pvVar2;
    __ptr[2] = param_5;
    if (pvVar2 == (void *)0x0) {
LAB_08106154:
      free(__ptr);
      uVar1 = 0;
    }
    else {
      iVar5 = 0;
      if (0 < param_3) {
        do {
          iVar3 = goastrdup(*(undefined4 *)(param_4 + iVar5 * 4));
          iVar4 = __ptr[1];
          *(int *)(iVar4 + iVar5 * 4) = iVar3;
          if (iVar3 == 0) {
            iVar5 = iVar5 + -1;
            if (-1 < iVar5) {
              while( true ) {
                free(*(void **)(iVar4 + iVar5 * 4));
                iVar5 = iVar5 + -1;
                if (iVar5 < 0) break;
                iVar4 = __ptr[1];
              }
            }
            free((void *)__ptr[1]);
            goto LAB_08106154;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_3);
      }
      uVar1 = ciAddFilter(param_1,0xc,param_2,0,param_6,0,param_7,__ptr);
    }
  }
  return uVar1;
}

