/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca512
 * Entry: 004ca512
 * Naming: address-based
 */


void FUN_004ca512(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  size_t sVar5;
  char *_Dest;
  char *pcVar6;
  int in_EDX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  char *local_c;
  char *local_8;
  
  if (*(int *)(in_EDX + 0x24) == 6) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    memset(&local_24,0,0x18);
    local_24 = 4;
    local_18 = 7;
    local_20 = uVar1;
    local_14 = uVar1;
    piVar4 = (int *)FUN_004c7adc(2,&local_24);
    if (piVar4 != (int *)0x0) {
      if (*piVar4 == 4) {
        iVar2 = *(int *)(in_EDX + 0x20);
        pcVar6 = *(char **)(iVar2 + 8);
        local_8 = *(char **)(iVar2 + 0x14);
        local_c = *(char **)(iVar2 + 0xc);
        puVar3 = (undefined4 *)piVar4[7];
        sVar5 = strlen(pcVar6);
        _Dest = malloc(sVar5 + 1);
        *puVar3 = _Dest;
        if (_Dest != (char *)0x0) {
          strcpy(_Dest,pcVar6);
          sVar5 = strlen(local_8);
          pcVar6 = malloc(sVar5 + 1);
          puVar3[1] = pcVar6;
          if (pcVar6 != (char *)0x0) {
            strcpy(pcVar6,local_8);
            sVar5 = strlen(local_c);
            pcVar6 = malloc(sVar5 + 1);
            puVar3[2] = pcVar6;
            if (pcVar6 != (char *)0x0) {
              strcpy(pcVar6,local_c);
            }
          }
        }
      }
      else if (*piVar4 == 7) {
        FUN_004cc0e8((int)local_c + 0x1c,"MODE %s +b *!*@%s",*(undefined4 *)piVar4[7],
                     *(undefined4 *)(*(int *)(in_EDX + 0x20) + 0xc));
        FUN_004c7bf3(local_c);
      }
    }
  }
  return;
}


