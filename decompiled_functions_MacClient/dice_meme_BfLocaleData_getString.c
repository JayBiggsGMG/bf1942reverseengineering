/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleData::getString
 * Entry: 005fd304
 * Naming: semantic
 */


/* dice::meme::BfLocaleData::getString(std::string const&) */

void dice::meme::BfLocaleData::getString(string *param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  char cVar5;
  int in_r4;
  string *psVar6;
  string *in_r5;
  
  if (((ulonglong)(byte)*in_r5 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)*in_r5 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(in_r5 + 4);
  }
  pwVar4 = operator_new__((ulong)((uVar3 + 1 & 0xffffffff) << 2));
  if ((ulonglong)(LZCOUNT((uint)((byte)*in_r5 >> 7)) << 0x20) >> 0x25 == 0) {
    uVar1 = *(uint *)(in_r5 + 4);
    psVar6 = *(string **)(in_r5 + 8);
  }
  else {
    uVar1 = (byte)*in_r5 & 0x7f;
    psVar6 = in_r5 + 1;
  }
  _mbstowcs(pwVar4,(char *)psVar6,uVar1 + 1);
  std::wstring::wstring((wstring *)param_1,pwVar4);
  operator_delete__(pwVar4);
  iVar2 = *(int *)(in_r4 + 0x14);
  while ((iVar2 != in_r4 + 0x10 &&
         (cVar5 = ExcelLexicon::getString(*(ExcelLexicon **)(iVar2 + 8),in_r5,(wstring *)param_1),
         cVar5 == '\0'))) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  return;
}


