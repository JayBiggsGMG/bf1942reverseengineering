// Original: TableNew2
// Cleaned: TableNew2
// Address: 0x08112EC0


int * TableNew2(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
               int param_6)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = malloc(0x14);
  pvVar2 = malloc(param_2 * 4);
  *piVar1 = (int)pvVar2;
  if (0 < param_2) {
    do {
      pvVar2 = (void *)ArrayNew(param_1,param_3,param_6,pvVar2);
      *(void **)(*piVar1 + iVar3 * 4) = pvVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  piVar1[1] = param_2;
  piVar1[2] = param_6;
  piVar1[4] = param_5;
  piVar1[3] = param_4;
  return piVar1;
}

