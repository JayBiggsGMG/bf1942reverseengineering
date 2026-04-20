/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc23a
 * Entry: 004cc23a
 * Naming: address-based
 */


bool FUN_004cc23a(char *param_1)

{
  void *pvVar1;
  size_t sVar2;
  char *_Dest;
  int unaff_ESI;
  bool bVar3;
  
  pvVar1 = realloc(*(void **)(unaff_ESI + 0x20),*(int *)(unaff_ESI + 0x24) * 4 + 4);
  bVar3 = false;
  if (pvVar1 != (void *)0x0) {
    *(void **)(unaff_ESI + 0x20) = pvVar1;
    sVar2 = strlen(param_1);
    _Dest = malloc(sVar2 + 1);
    bVar3 = _Dest != (char *)0x0;
    if (bVar3) {
      strcpy(_Dest,param_1);
      *(char **)(*(int *)(unaff_ESI + 0x20) + *(int *)(unaff_ESI + 0x24) * 4) = _Dest;
      *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
    }
  }
  return bVar3;
}


