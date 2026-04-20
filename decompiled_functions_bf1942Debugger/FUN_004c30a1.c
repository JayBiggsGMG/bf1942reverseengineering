/*
 * Program: BF1942_r.exe
 * Function: FUN_004c30a1
 * Entry: 004c30a1
 * Naming: address-based
 */


int FUN_004c30a1(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char *_Str1;
  char *in_EAX;
  size_t sVar2;
  int iVar3;
  size_t _Size;
  char local_208 [512];
  int local_8;
  
  local_8 = 0;
  if ((in_EAX == (char *)0x0) || (*in_EAX == '\0')) {
    sprintf(local_208,"GETCHANKEY %s %s 0 :",param_2,param_3);
  }
  else {
    sprintf(local_208,"GETCKEY %s %s %s 0 :",param_2);
  }
  sVar2 = strlen(local_208);
  param_3 = 0;
  if (0 < param_4) {
    do {
      puVar1 = (undefined4 *)(param_5 + param_3 * 4);
      _Str1 = (char *)*puVar1;
      if ((_Str1 != (char *)0x0) && (*_Str1 != '\0')) {
        iVar3 = strcmp(_Str1,"b_*");
        if (iVar3 == 0) {
          local_8 = 1;
        }
        else {
          _Size = strlen((char *)*puVar1);
          if (_Size + 1 + sVar2 < 0x200) {
            local_208[sVar2] = '\\';
            iVar3 = sVar2 + 1;
            memcpy(local_208 + sVar2 + 1,(void *)*puVar1,_Size);
            sVar2 = _Size + iVar3;
            for (; iVar3 < (int)sVar2; iVar3 = iVar3 + 1) {
              if (local_208[iVar3] == '\\') {
                local_208[iVar3] = '/';
              }
            }
            local_208[sVar2] = '\0';
          }
        }
      }
      param_3 = param_3 + 1;
    } while (param_3 < param_4);
    if ((local_8 != 0) && (sVar2 + 4 < 0x200)) {
      strcpy(local_208 + sVar2,"\\b_*");
    }
  }
  FUN_004cc0e8(param_1 + 0x1c,local_208);
  return local_8;
}


