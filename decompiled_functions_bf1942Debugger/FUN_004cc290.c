/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc290
 * Entry: 004cc290
 * Naming: address-based
 */


undefined4 FUN_004cc290(void)

{
  size_t sVar1;
  char *_Dest;
  char *pcVar2;
  int iVar3;
  char *in_ECX;
  undefined4 uVar4;
  char *local_4;
  
  sVar1 = strlen(in_ECX);
  _Dest = malloc(sVar1 + 1);
  uVar4 = 0;
  if (_Dest != (char *)0x0) {
    strcpy(_Dest,in_ECX);
    pcVar2 = _Dest;
    if (*_Dest == ':') {
      *_Dest = '\0';
      local_4 = _Dest + 1;
    }
    else {
      local_4 = strstr(_Dest," :");
      if (local_4 != (char *)0x0) {
        *local_4 = '\0';
        local_4 = local_4 + 2;
      }
    }
    while (pcVar2 = strtok(pcVar2," "), pcVar2 != (char *)0x0) {
      iVar3 = FUN_004cc23a(pcVar2);
      if (iVar3 == 0) goto LAB_004cc331;
      pcVar2 = (char *)0x0;
    }
    if ((local_4 == (char *)0x0) || (iVar3 = FUN_004cc23a(local_4), iVar3 != 0)) {
      uVar4 = 1;
    }
    else {
LAB_004cc331:
      uVar4 = 0;
    }
    free(_Dest);
  }
  return uVar4;
}


