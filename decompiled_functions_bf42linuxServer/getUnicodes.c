// Original: getUnicodes
// Cleaned: getUnicodes
// Address: 0x0844D2D0


/* dice::ref2::tool::ExcelLexicon::getUnicodes(std::wstring&) const */

void __thiscall dice::ref2::tool::ExcelLexicon::getUnicodes(ExcelLexicon *this,wstring *param_1)

{
  ushort uVar1;
  uint uVar2;
  void *__s;
  uint uVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  int local_164;
  
  iVar6 = 0;
  __s = operator_new__(0x10000);
  memset(__s,0,0x10000);
  local_164 = 0x3ff;
  do {
    uVar2 = *(uint *)(this + 0xc);
    for (uVar3 = *(uint *)(this + 8); uVar3 < uVar2; uVar3 = uVar3 + 8) {
      puVar4 = *(ushort **)(uVar3 + 4);
      uVar1 = *puVar4;
      while (uVar1 != 0) {
        if (*(char *)((uint)uVar1 + (int)__s) == '\0') {
          *(undefined1 *)((uint)uVar1 + (int)__s) = 1;
          iVar6 = iVar6 + 1;
        }
        puVar4 = puVar4 + 1;
        uVar1 = *puVar4;
      }
    }
    this = this + 0xc;
    local_164 = local_164 + -1;
  } while (-1 < local_164);
  std::wstring::resize((uint)param_1,iVar6 + L'\x01');
  if (-1 < *(int *)(*(int *)param_1 + -4)) {
    std::wstring::_M_leak_hard();
  }
  piVar5 = *(int **)param_1;
  iVar6 = 0;
  do {
    if (*(char *)(iVar6 + (int)__s) != '\0') {
      *piVar5 = iVar6;
      piVar5 = piVar5 + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x10000);
  *piVar5 = 0;
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  return;
}

