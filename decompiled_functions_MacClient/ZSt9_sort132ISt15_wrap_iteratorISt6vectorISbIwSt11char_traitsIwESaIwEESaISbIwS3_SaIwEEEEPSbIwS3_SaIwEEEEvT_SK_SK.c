/*
 * Program: Battlefield 1942
 * Function: __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_SK_
 * Entry: 008a34b0
 * Naming: semantic
 */


void __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_SK_
               (wstring *param_1,wstring *param_2,wstring *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  wstring *pwStack00000018;
  wstring *pwStack0000001c;
  wstring *pwStack00000020;
  
  pwStack00000018 = param_1;
  pwStack0000001c = param_2;
  pwStack00000020 = param_3;
  uVar3 = std::wstring::compare(param_3,param_1);
  uVar1 = (ulonglong)(LZCOUNT(uVar3 >> 0x1f) << 0x20) >> 0x25;
  uVar3 = std::wstring::compare(pwStack0000001c,pwStack00000020);
  uVar2 = (ulonglong)(LZCOUNT(uVar3 >> 0x1f) << 0x20) >> 0x25;
  if ((uVar1 == 0) || (uVar2 == 0)) {
    if ((uVar1 == 0) && (uVar2 == 0)) {
      std::wstring::swap(pwStack00000018,pwStack0000001c);
    }
    else {
      iVar4 = std::wstring::compare(pwStack0000001c,pwStack00000018);
      if (iVar4 < 0) {
        std::wstring::swap(pwStack00000018,pwStack0000001c);
      }
      if (uVar1 == 0) {
        std::wstring::swap(pwStack00000018,pwStack00000020);
      }
      else {
        std::wstring::swap(pwStack0000001c,pwStack00000020);
      }
    }
  }
  return;
}


