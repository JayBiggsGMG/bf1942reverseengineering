/*
 * Program: Battlefield 1942
 * Function: __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
 * Entry: 008a361c
 * Naming: semantic
 */


void __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
               (wstring *param_1,int param_2)

{
  int iVar1;
  wstring *pwStack00000018;
  int iStack0000001c;
  wstring *local_9c;
  wstring *local_98;
  wstring **local_94;
  wstring *local_90;
  wstring *local_8c;
  int local_88;
  wstring *local_84;
  wstring *local_80;
  wstring *local_7c;
  wstring *local_78;
  wstring *local_74;
  wstring *local_70;
  int local_6c;
  wstring *local_68;
  wstring **local_64;
  wstring **local_60;
  wstring **local_5c;
  wstring **local_58;
  wstring **local_54;
  int local_50;
  wstring *local_4c;
  
  if ((ulonglong)(LZCOUNT(param_2 - (int)param_1) << 0x20) >> 0x25 == 0) {
    local_64 = &local_90;
    local_94 = &local_9c;
    local_9c = (wstring *)(param_2 + -0xc);
    iStack0000001c = param_2;
    local_90 = local_9c;
    local_6c = param_2;
    local_68 = param_1;
    local_60 = local_64;
    local_5c = local_64;
    local_58 = local_64;
    local_54 = local_64;
    for (pwStack00000018 = param_1; pwStack00000018 < local_9c;
        pwStack00000018 = pwStack00000018 + 0xc) {
      local_8c = pwStack00000018;
      local_98 = pwStack00000018;
      local_88 = iStack0000001c;
      local_50 = iStack0000001c;
      local_4c = pwStack00000018;
      if ((ulonglong)(LZCOUNT(iStack0000001c - (int)pwStack00000018) << 0x20) >> 0x25 == 0) {
        while (local_8c = local_8c + 0xc,
              (ulonglong)(LZCOUNT(local_88 - (int)local_8c) << 0x20) >> 0x25 == 0) {
          local_78 = local_98;
          local_7c = local_8c;
          iVar1 = std::wstring::compare(local_8c,local_98);
          if (iVar1 < 0) {
            local_98 = local_8c;
          }
        }
      }
      if ((ulonglong)(LZCOUNT((int)pwStack00000018 - (int)local_98) << 0x20) >> 0x25 == 0) {
        local_80 = pwStack00000018;
        local_84 = local_98;
        local_70 = pwStack00000018;
        local_74 = local_98;
        std::wstring::swap(local_98,pwStack00000018);
      }
    }
  }
  return;
}


