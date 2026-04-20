/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2ea5
 * Entry: 004c2ea5
 * Naming: address-based
 */


void FUN_004c2ea5(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char *_Str;
  size_t sVar2;
  size_t _Size;
  int iVar3;
  char local_204 [512];
  
  sprintf(local_204,"GETKEY %s %s 0 :",param_2,param_3);
  sVar2 = strlen(local_204);
  param_3 = 0;
  if (0 < param_4) {
    do {
      puVar1 = (undefined4 *)(param_5 + param_3 * 4);
      _Str = (char *)*puVar1;
      if ((_Str != (char *)0x0) && (*_Str != '\0')) {
        _Size = strlen(_Str);
        if (0x1ff < _Size + 1 + sVar2) {
          return;
        }
        local_204[sVar2] = '\\';
        iVar3 = sVar2 + 1;
        memcpy(local_204 + sVar2 + 1,(void *)*puVar1,_Size);
        sVar2 = _Size + iVar3;
        for (; iVar3 < (int)sVar2; iVar3 = iVar3 + 1) {
          if (local_204[iVar3] == '\\') {
            local_204[iVar3] = '/';
          }
        }
        local_204[sVar2] = '\0';
      }
      param_3 = param_3 + 1;
    } while (param_3 < param_4);
  }
  FUN_004cc0e8(param_1 + 0x1c,local_204);
  return;
}


