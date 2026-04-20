/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::wideStringToString
 * Entry: 0053eaf0
 * Naming: semantic
 */


/* dice::bf::BfMenu::wideStringToString(std::wstring const&) */

void dice::bf::BfMenu::wideStringToString(wstring *param_1)

{
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  byte *in_r5;
  
  if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
    uVar1 = *in_r5 & 0x7f;
  }
  else {
    uVar1 = *(uint *)(in_r5 + 4);
  }
  pcVar2 = operator_new__(uVar1 + 1);
  if ((ulonglong)(LZCOUNT((uint)(*in_r5 >> 7)) << 0x20) >> 0x25 == 0) {
    uVar1 = *(uint *)(in_r5 + 4);
    pwVar4 = *(wchar_t **)(in_r5 + 8);
  }
  else {
    uVar1 = *in_r5 & 0x7f;
    pwVar4 = (wchar_t *)(in_r5 + 4);
  }
  sVar3 = _wcstombs(pcVar2,pwVar4,uVar1 + 1);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (sVar3 == 0xffffffff) {
    std::string::assign((string *)param_1,"");
  }
  else {
    std::string::assign((string *)param_1,pcVar2);
  }
  operator_delete__(pcVar2);
  return;
}


