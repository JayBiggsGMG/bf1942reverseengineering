/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccbb8
 * Entry: 004ccbb8
 * Naming: address-based
 */


void FUN_004ccbb8(char *param_1)

{
  int iVar1;
  size_t sVar2;
  void *_Dst;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 != 0) {
    free(*(void **)(iVar1 + 0xd4));
    if (param_1 == (char *)0x0) {
      param_1 = "";
    }
    sVar2 = strlen(param_1);
    _Dst = malloc(sVar2 + 1);
    *(void **)(iVar1 + 0xd4) = _Dst;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_1,sVar2 + 1);
    }
  }
  return;
}


