/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0190
 * Entry: 004d0190
 * Naming: address-based
 */


char * FUN_004d0190(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 in_EDX;
  char *_Str;
  int local_c;
  int local_8;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  pcVar4 = param_2;
  while( true ) {
    local_8 = 0;
    if (sVar1 + sVar2 < 0x546) {
      pcVar4 = strcat(param_1,pcVar4);
      return pcVar4;
    }
    sVar1 = strlen(pcVar4);
    if (sVar1 < 0x547) break;
    local_c = 0;
    _Str = pcVar4;
    param_2 = pcVar4;
    do {
      pcVar3 = param_2;
      if (*param_2 == '\\') {
        pcVar3 = (char *)(local_8 / 2);
        if (local_8 % 2 == 0) {
          _Str = param_2;
        }
        local_8 = local_8 + 1;
      }
      param_2 = param_2 + 1;
      local_c = local_c + 1;
    } while (local_c < 0x546);
    if (_Str == pcVar4) {
      return pcVar3;
    }
    *_Str = '\0';
    FUN_004d0190(param_1,pcVar4);
    *_Str = '\\';
    sVar1 = strlen(_Str);
    sVar2 = strlen(param_1);
    pcVar4 = _Str;
  }
  FUN_004d0135(in_EDX);
  pcVar4 = strcpy(param_1,pcVar4);
  return pcVar4;
}


