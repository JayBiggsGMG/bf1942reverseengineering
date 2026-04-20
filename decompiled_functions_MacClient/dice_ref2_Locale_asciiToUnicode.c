/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::asciiToUnicode
 * Entry: 00392bf0
 * Naming: semantic
 */


/* dice::ref2::Locale::asciiToUnicode(std::string const&) */

void __thiscall dice::ref2::Locale::asciiToUnicode(Locale *this,string *param_1)

{
  ulong uVar1;
  longlong lVar2;
  int iVar3;
  string *psVar4;
  Locale *pLVar5;
  int iVar6;
  ulonglong uVar7;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar7 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar7 = (ulonglong)*(uint *)(param_1 + 4);
  }
  uVar1 = (ulong)uVar7;
  std::wstring::reserve((wstring *)this,uVar1 + 1);
  std::wstring::resize((wstring *)this,uVar1,L'\0');
  iVar6 = 0;
  iVar3 = 0;
  if (-1 < (int)uVar1) {
    lVar2 = uVar7 + 1;
    do {
      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        psVar4 = param_1 + 1;
      }
      else {
        psVar4 = *(string **)(param_1 + 8);
      }
      if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
        pLVar5 = this + 4;
      }
      else {
        pLVar5 = *(Locale **)(this + 8);
      }
      *(undefined4 *)(pLVar5 + iVar3) =
           *(undefined4 *)(&sAsciiToUnicodeLookupTable + (uint)(byte)psVar4[iVar6] * 4);
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 4;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}


