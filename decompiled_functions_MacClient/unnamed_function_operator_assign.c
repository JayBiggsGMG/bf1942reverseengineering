/*
 * Program: Battlefield 1942
 * Function: std::operator==
 * Entry: 0080cfdc
 * Naming: semantic
 */


/* __bool8 std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const) */

undefined8 std::operator==(string *param_1,string *param_2)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_2 + 4);
  }
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if ((uVar1 == uVar3) && (iVar2 = string::compare(param_1,param_2), iVar2 == 0)) {
    uVar4 = 1;
  }
  return uVar4;
}


