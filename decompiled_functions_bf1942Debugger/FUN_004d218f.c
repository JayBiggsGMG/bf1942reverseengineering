/*
 * Program: BF1942_r.exe
 * Function: FUN_004d218f
 * Entry: 004d218f
 * Naming: address-based
 */


undefined4 FUN_004d218f(void)

{
  void *_Memory;
  char *_Str;
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_20;
  void *local_1c;
  char *local_18;
  size_t local_14;
  undefined4 local_10;
  int local_c;
  
  _Memory = (void *)FUN_004c77ad();
  _Str = (char *)FUN_004c77ad();
  if ((_Memory == (void *)0x0) || (_Str == (char *)0x0)) {
    free(_Memory);
    free(_Str);
    uVar4 = 0;
  }
  else {
    memset(&local_20,0,0x18);
    local_20 = 0;
    local_1c = _Memory;
    local_18 = _Str;
    sVar1 = strlen(_Str);
    local_10 = 0;
    local_14 = sVar1;
    sVar2 = strspn(_Str,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*");
    if (sVar2 != sVar1) {
      iVar5 = 0;
      local_10 = 1;
      for (; local_c = iVar5, *_Str != '\0'; _Str = _Str + 1) {
        pcVar3 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*",
                        (int)*_Str);
        if ((pcVar3 == (char *)0x0) && (*_Str != ' ')) {
          iVar5 = iVar5 + 1;
        }
      }
    }
    FUN_004d0f3c();
    uVar4 = 1;
  }
  return uVar4;
}


