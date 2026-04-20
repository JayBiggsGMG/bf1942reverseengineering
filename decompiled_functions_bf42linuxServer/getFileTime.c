// Original: getFileTime
// Cleaned: getFileTime
// Address: 0x08423440


/* dice::ref2::io::FileChangeManager::getFileTime(std::string const&) */

undefined8 __thiscall
dice::ref2::io::FileChangeManager::getFileTime(FileChangeManager *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 *local_4c [7];
  undefined4 local_30;
  undefined4 local_2c;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_4c[0] = &DAT_0871273c;
  cVar3 = (**(code **)(*fileManager + 0x2c))(fileManager,param_1,local_4c);
  if (cVar3 == '\0') {
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    local_30 = 0;
    local_2c = 0;
  }
  else {
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
  return CONCAT44(local_2c,local_30);
}

