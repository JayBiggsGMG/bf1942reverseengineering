// Original: ciAddGETCHANKEYFilter
// Cleaned: ciAddGETCHANKEYFilter
// Address: 0x081062B0


undefined4
ciAddGETCHANKEYFilter
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;
  int *__ptr;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  __ptr = malloc(0xc);
  uVar2 = 0;
  if (__ptr != (int *)0x0) {
    __ptr[1] = 0;
    __ptr[2] = param_5;
    *__ptr = param_3;
    if (param_5 != 0) {
      *__ptr = param_3 + -1;
    }
    if (*__ptr != 0) {
      pvVar3 = malloc(*__ptr << 2);
      __ptr[1] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_081063a4:
        free(__ptr);
        return 0;
      }
      iVar6 = 0;
      iVar7 = 0;
      if (0 < param_3) {
        do {
          pcVar1 = *(char **)(param_4 + iVar7 * 4);
          if ((((*pcVar1 != 'b') || (pcVar1[1] != '_')) || (pcVar1[2] != '*')) ||
             (pcVar1[3] != '\0')) {
            iVar4 = goastrdup(*(undefined4 *)(param_4 + iVar7 * 4));
            iVar5 = __ptr[1];
            *(int *)(iVar5 + iVar6 * 4) = iVar4;
            if (iVar4 == 0) {
              iVar6 = iVar6 + -1;
              if (-1 < iVar6) {
                while( true ) {
                  free(*(void **)(iVar5 + iVar6 * 4));
                  iVar6 = iVar6 + -1;
                  if (iVar6 < 0) break;
                  iVar5 = __ptr[1];
                }
              }
              free((void *)__ptr[1]);
              goto LAB_081063a4;
            }
            iVar6 = iVar6 + 1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < param_3);
      }
      *__ptr = iVar6;
    }
    uVar2 = ciAddFilter(param_1,0xe,param_2,0,param_6,0,param_7,__ptr);
  }
  return uVar2;
}

