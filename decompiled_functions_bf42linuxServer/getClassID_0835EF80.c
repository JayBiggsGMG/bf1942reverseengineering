// Original: getClassID
// Cleaned: getClassID
// Address: 0x0835EF80


/* dice::ref2::ClassManager::getClassID(std::string const&, unsigned int&) */

undefined4 __thiscall
dice::ref2::ClassManager::getClassID(ClassManager *this,string *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  ClassInfo local_1c [4];
  uint local_18;
  undefined1 *local_14;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_14 = &DAT_0871273c;
  cVar3 = getClassInfo(this,param_1,local_1c);
  if (cVar3 == '\0') {
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14 + -0xc));
    }
    uVar4 = 0;
  }
  else {
    *param_2 = local_18;
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14 + -0xc));
    }
    uVar4 = 1;
  }
  return uVar4;
}

