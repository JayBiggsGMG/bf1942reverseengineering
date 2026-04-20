/*
 * Program: Battlefield 1942
 * Function: BF1942::FormatRegCodeForStorage
 * Entry: 0002ddf0
 * Naming: semantic
 */


/* BF1942::FormatRegCodeForStorage(char const*, char*) */

ulonglong BF1942::FormatRegCodeForStorage(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  
  pcVar6 = param_2;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      *pcVar6 = '\0';
      sVar5 = _strlen(param_2);
      return (ulonglong)(LZCOUNT(0x16 - sVar5) << 0x20) >> 0x25;
    }
    bVar2 = false;
    if (((longlong)cVar1 < 0) || (0xff < cVar1)) {
      bVar2 = true;
    }
    if (bVar2) {
      uVar3 = 0;
    }
    else {
      iVar4 = ___msl_GetThreadLocalData();
      uVar3 = *(ushort *)
               (*(int *)(*(int *)(iVar4 + 0x1b4) + 8) + (int)(((longlong)cVar1 & 0xffffffffU) << 1))
              & 8;
    }
    if (uVar3 == 0) {
      if (*param_1 != '-') {
        return 0;
      }
    }
    else {
      *pcVar6 = *param_1;
      pcVar6 = pcVar6 + 1;
    }
    param_1 = param_1 + 1;
  } while( true );
}


