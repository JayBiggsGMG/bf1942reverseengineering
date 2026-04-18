// Function: FUN_00482680
// Address: 00482680


undefined4 __fastcall FUN_00482680(int *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  size_t _NewSize;
  
  if (((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) || ((int)param_3 < 0)) {
    return 0;
  }
  if (param_3 == 0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar2 - (int)(param_2 + 1);
  }
  _NewSize = param_1[2];
  iVar5 = param_1[3] + param_3;
  while( true ) {
    if (iVar5 < (int)_NewSize) {
      pcVar2 = (char *)(param_1[1] + param_1[3]);
      for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)param_2;
        param_2 = param_2 + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
        *pcVar2 = *param_2;
        param_2 = param_2 + 1;
        pcVar2 = pcVar2 + 1;
      }
      param_1[3] = iVar5;
      *(undefined1 *)(param_1[1] + iVar5) = 0;
      return 1;
    }
    if (param_1[6] != 0) {
      *(undefined4 *)(*param_1 + 0xbc) = 1;
      *(undefined4 *)(*param_1 + 0x30) = 2;
      return 0;
    }
    if (param_1[5] < 1) break;
    _NewSize = param_1[2] + param_1[5];
    pvVar3 = realloc((void *)param_1[1],_NewSize);
    if (pvVar3 == (void *)0x0) break;
    param_1[1] = (int)pvVar3;
    param_1[2] = _NewSize;
  }
  *(undefined4 *)(*param_1 + 0xbc) = 1;
  *(undefined4 *)(*param_1 + 0x30) = 1;
  return 0;
}


