// Original: operator>>
// Cleaned: operator
// Address: 0x08194E40


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::IObject*&) */

istream * dice::ref2::world::operator>>(istream *param_1,IObject **param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  IObject *pIVar5;
  char *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  pcVar2 = local_2c[0];
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = strncasecmp(local_2c[0],"id",2);
  if (iVar3 == 0) {
    pcVar2[*(int *)(pcVar2 + -0xc)] = std::string::_Rep::_S_terminal;
    uVar4 = __strtol_internal(local_2c[0] + 2,0,10,0);
    pIVar5 = (IObject *)(**(code **)(*objectManager + 0x20))(objectManager,uVar4);
  }
  else {
    pIVar5 = (IObject *)
             (**(code **)(*objectManager + 0x10))(objectManager,(string *)local_2c,iVar3,iVar3);
  }
  *param_2 = pIVar5;
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

