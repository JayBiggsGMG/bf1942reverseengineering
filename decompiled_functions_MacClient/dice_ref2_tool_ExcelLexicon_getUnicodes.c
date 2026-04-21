/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::getUnicodes
 * Entry: 0021a888
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::getUnicodes(std::wstring&) const */

void __thiscall dice::ref2::tool::ExcelLexicon::getUnicodes(ExcelLexicon *this,wstring *param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  wstring *pwVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  iVar8 = 0;
  pcVar3 = operator_new__(0x10000);
  _memset(pcVar3,0,0x10000);
  iVar6 = 0;
  do {
    uVar5 = *(uint *)(this + 8);
    uVar1 = uVar5 + *(int *)(this + 0xc) * 8;
    uVar9 = ((ulonglong)((uVar1 + 7) - uVar5) << 0x20) >> 0x23;
    if (uVar5 < uVar1) {
      do {
        puVar7 = *(ushort **)(uVar5 + 4);
        while( true ) {
          uVar1 = (uint)*puVar7;
          if (uVar1 == 0) break;
          if (pcVar3[uVar1] == '\0') {
            pcVar3[uVar1] = '\x01';
            iVar8 = iVar8 + 1;
          }
          puVar7 = puVar7 + 1;
        }
        uVar5 = uVar5 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    iVar6 = iVar6 + 1;
    this = this + 0xc;
  } while (iVar6 < 0x400);
  std::wstring::resize(param_1,iVar8 + 1,L'\0');
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    pwVar4 = param_1 + 4;
  }
  else {
    pwVar4 = *(wstring **)(param_1 + 8);
  }
  lVar10 = 0x2000;
  iVar6 = 0;
  pcVar2 = pcVar3;
  do {
    if (*pcVar2 != '\0') {
      *(int *)pwVar4 = iVar6;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[1] != '\0') {
      *(int *)pwVar4 = iVar6 + 1;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[2] != '\0') {
      *(int *)pwVar4 = iVar6 + 2;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[3] != '\0') {
      *(int *)pwVar4 = iVar6 + 3;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[4] != '\0') {
      *(int *)pwVar4 = iVar6 + 4;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[5] != '\0') {
      *(int *)pwVar4 = iVar6 + 5;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[6] != '\0') {
      *(int *)pwVar4 = iVar6 + 6;
      pwVar4 = pwVar4 + 4;
    }
    if (pcVar2[7] != '\0') {
      *(int *)pwVar4 = iVar6 + 7;
      pwVar4 = pwVar4 + 4;
    }
    iVar6 = iVar6 + 8;
    pcVar2 = pcVar2 + 8;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  *(int *)pwVar4 = 0;
  operator_delete__(pcVar3);
  return;
}


