// Original: _lzo1c_store_run
// Cleaned: store::run
// Address: 0x080EC5C0


char * _lzo1c_store_run(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  uint __n;
  char *pcVar2;
  int local_18;
  char *local_14;
  
  local_14 = param_2;
  if (0x1ff < param_3) {
    local_18 = 6;
    for (; 0x7fff < param_3; param_3 = param_3 - 0x8000) {
      *param_1 = '\0';
      param_1[1] = -1;
      pcVar2 = param_1 + 2;
      param_1 = param_1 + 0x8002;
      memcpy(pcVar2,local_14,0x8000);
      local_14 = local_14 + 0x8000;
    }
    __n = 0x4000;
    do {
      if (__n <= param_3) {
        *param_1 = '\0';
        param_3 = param_3 - __n;
        param_1[1] = (char)local_18 + -8;
        memcpy(param_1 + 2,local_14,__n);
        param_1 = param_1 + 2 + __n;
        local_14 = local_14 + __n;
      }
      __n = __n >> 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  for (; 0x117 < param_3; param_3 = param_3 - 0x118) {
    *param_1 = '\0';
    param_1[1] = -8;
    pcVar2 = param_1 + 2;
    param_1 = param_1 + 0x11a;
    memcpy(pcVar2,local_14,0x118);
    local_14 = local_14 + 0x118;
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *param_1 = (char)param_3;
      param_1 = param_1 + 1;
      do {
        cVar1 = *local_14;
        local_14 = local_14 + 1;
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
      cVar1 = *local_14;
      local_14 = local_14 + 1;
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return param_1;
}

