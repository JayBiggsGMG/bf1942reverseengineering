// Original: removeListener
// Cleaned: removeListener
// Address: 0x08422D60


/* dice::ref2::io::FileChangeManager::removeListener(dice::ref2::io::IFileChangeListener*) */

undefined1 __thiscall
dice::ref2::io::FileChangeManager::removeListener
          (FileChangeManager *this,IFileChangeListener *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  allocator local_2c [16];
  int local_1c [4];
  
  std::string::string((string *)local_1c,"",local_2c);
  uVar3 = (**(code **)(*(int *)this + 0x10))(this,param_1,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar3;
}

