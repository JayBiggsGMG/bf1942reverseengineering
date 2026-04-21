// Original: getString
// Cleaned: getString
// Address: 0x0844D080


/* dice::ref2::tool::ExcelLexicon::getString(std::string const&, std::wstring&) const */

undefined4 __thiscall
dice::ref2::tool::ExcelLexicon::getString(ExcelLexicon *this,string *param_1,wstring *param_2)

{
  ExcelLexicon *pEVar1;
  char *__s2;
  ExcelLexicon *pEVar2;
  wchar_t *__s;
  bool bVar3;
  ExcelLexicon *pEVar4;
  ExcelLexicon *pEVar5;
  int iVar6;
  wchar_t __n;
  wchar_t wVar7;
  wchar_t *__s1;
  char *pcVar8;
  ExcelLexicon *pEVar9;
  ExcelLexicon *pEVar10;
  
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __s2 = *(char **)param_1;
  iVar6 = calculateHash(__s2);
  pEVar1 = this + iVar6 * 0xc;
  pEVar2 = *(ExcelLexicon **)(pEVar1 + 0xc);
  pEVar5 = *(ExcelLexicon **)(pEVar1 + 8);
  do {
    pEVar4 = pEVar5;
    pEVar9 = pEVar1;
    if (pEVar2 <= pEVar4) {
      return 0;
    }
    pcVar8 = __s2;
    pEVar10 = pEVar9;
    iVar6 = strcasecmp(*(char **)pEVar4,__s2);
    pEVar1 = pEVar4 + 8;
    pEVar5 = pEVar4 + 8;
  } while (iVar6 != 0);
  __s = *(wchar_t **)(pEVar4 + 4);
  __n = wcslen(__s);
  if ((uint)std::wstring::_Rep::_S_max_size < (uint)__n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar3 = false;
  __s1 = *(wchar_t **)param_2;
  if (((L'\0' < __s1[-1]) || (__s < __s1)) || (__s1 + __s1[-3] < __s)) {
    bVar3 = true;
  }
  if (bVar3) {
    std::wstring::_M_replace_safe<wchar_t_const*>
              (param_2,__s1,__s1 + __s1[-3],__s,__s + __n,pcVar8,pEVar9,pEVar10);
    return 1;
  }
  wVar7 = (int)__s - (int)__s1 >> 2;
  if ((uint)wVar7 < (uint)__n) {
    if (wVar7 == L'\0') goto LAB_0844d151;
    wmemmove(__s1,__s,__n);
  }
  else {
    wmemcpy(__s1,__s,__n);
  }
  __s1 = *(wchar_t **)param_2;
LAB_0844d151:
  __s1[-3] = __n;
  *(undefined4 *)(*(int *)param_2 + __n * 4) = std::wstring::_Rep::_S_terminal;
  return 1;
}

