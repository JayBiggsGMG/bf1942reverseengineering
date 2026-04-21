// Original: createInstance
// Cleaned: createInstance
// Address: 0x0835F070


/* dice::ref2::ClassManager::createInstance(unsigned int, unsigned int, dice::ref2::IBase*) */

undefined4 __thiscall
dice::ref2::ClassManager::createInstance
          (ClassManager *this,uint param_1,uint param_2,IBase *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *local_1c [2];
  undefined1 *local_14;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  uVar4 = 0;
  local_14 = &DAT_0871273c;
  uVar3 = getClassInfo(this,param_1,(ClassInfo *)local_1c);
  if ((char)uVar3 != '\0') {
    uVar4 = (*local_1c[0])(param_2,param_3,uVar3,uVar3);
  }
  LOCK();
  piVar1 = (int *)(local_14 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14 + -0xc));
  }
  return uVar4;
}

