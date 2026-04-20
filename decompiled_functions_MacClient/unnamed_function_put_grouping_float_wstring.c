/*
 * Program: Battlefield 1942
 * Function: std::__put_grouping_float<wchar_t,std::wstring>
 * Entry: 008aaeac
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__put_grouping_float<wchar_t, std::wstring >(wchar_t, wchar_t, std::string const&,
   std::wstring&) */

void std::__put_grouping_float<wchar_t,std::wstring>
               (wchar_t param_1,wchar_t param_2,string *param_3,wstring *param_4)

{
  ulonglong uVar1;
  string *psVar2;
  uint uVar3;
  uint uVar4;
  int iStack00000018;
  int iStack0000001c;
  string local_c0;
  uint local_ac;
  uint local_94;
  
  iStack00000018 = (int)param_1;
  iStack0000001c = (int)param_2;
  if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
    local_ac = *(uint *)(param_3 + 4);
  }
  else {
    local_ac = (byte)*param_3 & 0x7f;
  }
  if (local_ac != 0) {
    if ((longlong)(-(((ulonglong)(byte)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_94 = *(uint *)(param_4 + 4);
    }
    else {
      local_94 = (byte)*param_4 & 0x7f;
    }
    if (1 < local_94) {
      uVar1 = wstring::find(param_4,param_1,0);
      if ((uVar1 + 0x10000 & 0xffffffff) == 0xffff) {
        if ((longlong)(-(((ulonglong)(byte)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
          uVar1 = (ulonglong)*(uint *)(param_4 + 4);
        }
        else {
          uVar1 = (ulonglong)(byte)*param_4 & 0x7f;
        }
      }
      uVar4 = 0;
      if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
        psVar2 = *(string **)(param_3 + 8);
      }
      else {
        psVar2 = param_3 + 1;
      }
      local_c0 = *psVar2;
      uVar3 = 0;
      while (uVar1 = uVar1 - 1, uVar1 != 0) {
        uVar3 = uVar3 + 1;
        if (uVar3 == (byte)local_c0) {
          wstring::replace(param_4,(ulong)uVar1,0,1,(wchar_t)iStack0000001c);
          if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
            uVar3 = *(uint *)(param_3 + 4);
          }
          else {
            uVar3 = (byte)*param_3 & 0x7f;
          }
          uVar4 = uVar4 + 1;
          if (uVar4 < uVar3) {
            if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
              psVar2 = *(string **)(param_3 + 8);
            }
            else {
              psVar2 = param_3 + 1;
            }
            local_c0 = psVar2[uVar4];
          }
          uVar3 = 0;
        }
      }
    }
  }
  return;
}


