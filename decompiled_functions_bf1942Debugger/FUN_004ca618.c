/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca618
 * Entry: 004ca618
 * Naming: address-based
 */


void FUN_004ca618(void)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *_Dest;
  void *pvVar4;
  char *pcVar5;
  int in_EDX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    memset(&local_c,0,0xc);
    local_c = 4;
    local_8 = uVar1;
    iVar2 = FUN_004c7adc(1,&local_c);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x1c);
      pcVar5 = *(char **)(*(int *)(in_EDX + 0x20) + 8);
      while (pcVar5 = strtok(pcVar5," "), pcVar5 != (char *)0x0) {
        if (*pcVar5 == '-') {
          pcVar5 = pcVar5 + 1;
        }
        if ((*pcVar5 == '@') || (*pcVar5 == '+')) {
          pcVar5 = pcVar5 + 1;
        }
        sVar3 = strlen(pcVar5);
        _Dest = malloc(sVar3 + 1);
        if (_Dest == (char *)0x0) {
          return;
        }
        strcpy(_Dest,pcVar5);
        pvVar4 = realloc(*(void **)(iVar2 + 0x10),*(int *)(iVar2 + 0xc) * 4 + 4);
        if (pvVar4 == (void *)0x0) {
          free(_Dest);
          return;
        }
        *(void **)(iVar2 + 0x10) = pvVar4;
        *(char **)((int)pvVar4 + *(int *)(iVar2 + 0xc) * 4) = _Dest;
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        pcVar5 = (char *)0x0;
      }
    }
  }
  return;
}


