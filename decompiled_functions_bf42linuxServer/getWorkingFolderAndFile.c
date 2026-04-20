// Original: getWorkingFolderAndFile
// Cleaned: getWorkingFolderAndFile
// Address: 0x081DCDE0


/* dice::ref2::world::ObjectTemplateManager::getWorkingFolderAndFile(std::string const&) const */

undefined4 * __regparm1
dice::ref2::world::ObjectTemplateManager::getWorkingFolderAndFile(string *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *in_stack_00000004;
  undefined4 in_stack_00000008;
  string *psVar3;
  uint local_20 [5];
  
  if (getWorkingFolderAndFile(std::string_const&)::emptyString == '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    getWorkingFolderAndFile(std::string_const&)::emptyString = '\x01';
    getWorkingFolderAndFile(std::string_const&)::emptyString = &DAT_0871273c;
    param_1 = (string *)atexit(::__tcf_0);
  }
  psVar3 = param_1;
  piVar1 = (int *)(**(code **)(*in_stack_00000004 + 0x1c))();
  puVar2 = &getWorkingFolderAndFile(std::string_const&)::emptyString;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,in_stack_00000008,param_1,psVar3);
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::find(local_20);
    if (local_20[0] == in_stack_00000004[5]) {
      puVar2 = &getWorkingFolderAndFile(std::string_const&)::emptyString;
    }
    else {
      puVar2 = (undefined4 *)(local_20[0] + 0x14);
    }
  }
  return puVar2;
}

