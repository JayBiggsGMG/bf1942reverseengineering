/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::getString
 * Entry: 0021a6ec
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::getString(std::string const&, std::wstring&) const */

undefined8 __thiscall
dice::ref2::tool::ExcelLexicon::getString(ExcelLexicon *this,string *param_1,wstring *param_2)

{
  ushort uVar1;
  wchar_t *pwVar2;
  int iVar3;
  ushort *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  wchar_t local_8020 [16368];
  undefined1 *local_40;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar5 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(param_1 + 8);
  }
  local_40 = (undefined1 *)register0x0000000c;
  iVar3 = calculateHash((char *)uVar5);
  puVar6 = *(undefined4 **)(this + iVar3 * 0xc + 8);
  puVar7 = puVar6 + *(int *)(this + iVar3 * 0xc + 0xc) * 2;
  while( true ) {
    if (puVar7 <= puVar6) {
      return 0;
    }
    iVar3 = _stricmp(*puVar6,uVar5);
    if (iVar3 == 0) break;
    puVar6 = puVar6 + 2;
  }
  puVar4 = (ushort *)puVar6[1];
  pwVar2 = local_8020;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    *(uint *)pwVar2 = (uint)uVar1;
    pwVar2 = pwVar2 + 2;
  } while (uVar1 != 0);
  std::wstring::assign(param_2,local_8020);
  return 1;
}


