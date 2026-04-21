/*
 * Program: Battlefield 1942
 * Function: std::operator==
 * Entry: 008a0184
 * Naming: semantic
 */


/* __bool8 std::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const) */

undefined8 std::operator==(wstring *param_1,wstring *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0;
  if ((longlong)(-(((ulonglong)(byte)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar3 = *(uint *)(param_2 + 4);
  }
  else {
    uVar3 = (byte)*param_2 & 0x7f;
  }
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar4 = *(uint *)(param_1 + 4);
  }
  else {
    uVar4 = (byte)*param_1 & 0x7f;
  }
  if ((uVar4 == uVar3) && (iVar1 = wstring::compare(param_1,param_2), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


