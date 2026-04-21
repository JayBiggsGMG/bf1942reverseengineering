// Original: store_run
// Cleaned: store::run
// Address: 0x080E26E0


char * store_run(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  uint __n;
  char *pcVar2;
  int local_14;
  
  if (0x1ff < param_3) {
    local_14 = 7;
    do {
      __n = 0x100 << ((byte)local_14 & 0x1f);
      if (__n <= param_3) {
        do {
          *param_1 = '\0';
          param_3 = param_3 - __n;
          param_1[1] = (byte)local_14 - 8;
          pcVar2 = param_1 + 2;
          param_1 = pcVar2 + __n;
          memcpy(pcVar2,param_2,__n);
          param_2 = param_2 + __n;
        } while (__n <= param_3);
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  for (; 0x117 < param_3; param_3 = param_3 - 0x118) {
    *param_1 = '\0';
    param_1[1] = -8;
    pcVar2 = param_1 + 2;
    param_1 = param_1 + 0x11a;
    memcpy(pcVar2,param_2,0x118);
    param_2 = param_2 + 0x118;
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *param_1 = (char)param_3;
      param_1 = param_1 + 1;
      do {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
  }
  else {
    *param_1 = '\0';
    param_1[1] = (char)param_3 + -0x20;
    param_1 = param_1 + 2;
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return param_1;
}

