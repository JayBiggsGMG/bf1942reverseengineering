// Original: getWorkingFolderAndFile
// Cleaned: getWorkingFolderAndFile
// Address: 0x08237D00


/* dice::ref2::world::NetworkableInfoManager::getWorkingFolderAndFile(std::string const&) const */

undefined4 * __thiscall
dice::ref2::world::NetworkableInfoManager::getWorkingFolderAndFile
          (NetworkableInfoManager *this,string *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_20 [5];
  
  if (getWorkingFolderAndFile(std::string_const&)::emptyString == '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    getWorkingFolderAndFile(std::string_const&)::emptyString = '\x01';
    getWorkingFolderAndFile(std::string_const&)::emptyString = &DAT_0871273c;
    atexit(::__tcf_0);
  }
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc))(this,param_1);
  puVar2 = &getWorkingFolderAndFile(std::string_const&)::emptyString;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::find(local_20);
    if (local_20[0] == *(int *)(this + 0x28)) {
      puVar2 = &getWorkingFolderAndFile(std::string_const&)::emptyString;
    }
    else {
      puVar2 = (undefined4 *)(local_20[0] + 0x14);
    }
  }
  return puVar2;
}

