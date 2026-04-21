// Original: ciAddGETCKEYFilter
// Cleaned: ciAddGETCKEYFilter
// Address: 0x08106170


undefined4
ciAddGETCKEYFilter(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                  int param_6)

{
  char *pcVar1;
  int *__ptr;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  __ptr = malloc(0x10);
  if (__ptr != (int *)0x0) {
    __ptr[1] = 0;
    __ptr[3] = param_6;
    __ptr[2] = param_5;
    *__ptr = param_3;
    if (param_6 != 0) {
      *__ptr = param_3 + -1;
    }
    pvVar2 = malloc(*__ptr << 2);
    __ptr[1] = (int)pvVar2;
    if (pvVar2 != (void *)0x0) {
      iVar6 = 0;
      iVar7 = 0;
      if (param_3 < 1) {
LAB_08106235:
        *__ptr = iVar6;
        uVar4 = ciAddFilter();
        return uVar4;
      }
LAB_081061f5:
      pcVar1 = *(char **)(param_4 + iVar7 * 4);
      if ((((*pcVar1 == 'b') && (pcVar1[1] == '_')) && (pcVar1[2] == '*')) && (pcVar1[3] == '\0'))
      goto LAB_0810622f;
      iVar3 = goastrdup(*(undefined4 *)(param_4 + iVar7 * 4));
      iVar5 = __ptr[1];
      *(int *)(iVar5 + iVar6 * 4) = iVar3;
      if (iVar3 != 0) {
        iVar6 = iVar6 + 1;
        goto LAB_0810622f;
      }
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
    }
    free(__ptr);
  }
  return 0;
LAB_0810622f:
  iVar7 = iVar7 + 1;
  if (param_3 <= iVar7) goto LAB_08106235;
  goto LAB_081061f5;
}

