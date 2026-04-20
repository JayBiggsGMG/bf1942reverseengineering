/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 001bccec
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::IObject*&) */

istream * dice::ref2::world::operator>>(istream *param_1,IObject **param_2)

{
  int iVar1;
  IObject *pIVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = local_18;
  if (((ulonglong)(byte)local_20._0_1_ << 0x20) >> 0x27 == 0) {
    iVar1 = (int)&local_20 + 1;
  }
  iVar1 = _strnicmp(iVar1,"id",2);
  if (iVar1 == 0) {
    iVar1 = local_18;
    if (((ulonglong)(byte)local_20._0_1_ << 0x20) >> 0x27 == 0) {
      iVar1 = (int)&local_20 + 1;
    }
    iVar1 = _atoi((char *)(iVar1 + 2));
    pIVar2 = (IObject *)(**(code **)(*objectManager + 0x20))(objectManager,iVar1);
    *param_2 = pIVar2;
  }
  else {
    pIVar2 = (IObject *)(**(code **)(*objectManager + 0x10))(objectManager,&local_20);
    *param_2 = pIVar2;
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


