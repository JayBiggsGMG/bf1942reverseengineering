/*
 * Program: BF1942_r.exe
 * Function: FUN_009682ea
 * Entry: 009682ea
 * Naming: address-based
 */


char * FUN_009682ea(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  uint _Size;
  
  pcVar1 = param_1;
  param_1 = param_2;
  if (0x1ff < param_3) {
    param_2 = (char *)0x6;
    for (; 0x7fff < param_3; param_3 = param_3 - 0x8000) {
      *pcVar1 = '\0';
      pcVar1[1] = -1;
      memcpy(pcVar1 + 2,param_1,0x8000);
      pcVar1 = pcVar1 + 0x8002;
      param_1 = param_1 + 0x8000;
    }
    _Size = 0x4000;
    do {
      if (_Size <= param_3) {
        *pcVar1 = '\0';
        param_3 = param_3 - _Size;
        pcVar1[1] = (char)param_2 + -8;
        memcpy(pcVar1 + 2,param_1,_Size);
        pcVar1 = pcVar1 + 2 + _Size;
        param_1 = param_1 + _Size;
      }
      _Size = _Size >> 1;
      param_2 = (char *)((int)param_2 + -1);
    } while (param_2 != (char *)0x0);
  }
  for (; 0x117 < param_3; param_3 = param_3 - 0x118) {
    *pcVar1 = '\0';
    pcVar1[1] = -8;
    memcpy(pcVar1 + 2,param_1,0x118);
    pcVar1 = pcVar1 + 0x11a;
    param_1 = param_1 + 0x118;
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *pcVar1 = (char)param_3;
      pcVar1 = pcVar1 + 1;
      do {
        *pcVar1 = *param_1;
        pcVar1 = pcVar1 + 1;
        param_1 = param_1 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
  }
  else {
    *pcVar1 = '\0';
    pcVar1[1] = (char)param_3 + -0x20;
    pcVar1 = pcVar1 + 2;
    do {
      *pcVar1 = *param_1;
      pcVar1 = pcVar1 + 1;
      param_1 = param_1 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return pcVar1;
}


