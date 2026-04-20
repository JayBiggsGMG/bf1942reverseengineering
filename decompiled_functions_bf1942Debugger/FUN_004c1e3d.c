/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1e3d
 * Entry: 004c1e3d
 * Naming: address-based
 */


ulong * FUN_004c1e3d(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  ulong *puVar2;
  char *_Str;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  int in_ECX;
  int in_EDX;
  int local_8;
  
  local_8 = 0;
  puVar2 = (ulong *)FUN_004c1dcc(param_2,param_3);
  _Str = (char *)FUN_004c19c7(0x5c);
  if (0 < in_EDX) {
    while( true ) {
      pcVar4 = *(char **)(in_ECX + local_8 * 4);
      if (_Str == (char *)0x0) {
        _Str = "";
      }
      iVar3 = strcmp(pcVar4,"ip");
      if (iVar3 == 0) {
        pcVar4 = strchr(_Str,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
          uVar5 = inet_addr(_Str);
          *puVar2 = uVar5;
          iVar3 = atoi(pcVar4 + 1);
          *(short *)(puVar2 + 1) = (short)iVar3;
        }
      }
      else if ((param_2 == 6) && (iVar3 = strcmp(pcVar4,"other"), iVar3 == 0)) {
        cVar1 = *_Str;
        while (cVar1 != '\0') {
          if (*_Str == '\x01') {
            *_Str = '\\';
          }
          _Str = _Str + 1;
          cVar1 = *_Str;
        }
        FUN_004c1ad4();
      }
      else {
        FUN_004c1a0c(pcVar4);
        FUN_004c1a0c(_Str);
        FUN_004c75f5();
      }
      local_8 = local_8 + 1;
      if (in_EDX <= local_8) break;
      _Str = (char *)FUN_004c19c7(0x5c);
    }
  }
  return puVar2;
}


