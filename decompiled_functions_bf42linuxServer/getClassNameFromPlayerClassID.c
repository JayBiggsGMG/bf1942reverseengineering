// Original: getClassNameFromPlayerClassID
// Cleaned: getClassNameFromPlayerClassID
// Address: 0x08268610


/* dice::ref2::world::PlayerManager::getClassNameFromPlayerClassID(unsigned int) const */

undefined4 * dice::ref2::world::PlayerManager::getClassNameFromPlayerClassID(uint param_1)

{
  undefined4 *puVar1;
  uint local_20;
  allocator local_1c [20];
  
  if (getClassNameFromPlayerClassID(unsigned_int)::noClass == '\0') {
    std::string::string((string *)&getClassNameFromPlayerClassID(unsigned_int)::noClass,
                        "UnknownPlayerClass",local_1c);
    getClassNameFromPlayerClassID(unsigned_int)::noClass = '\x01';
    atexit(::__tcf_0);
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::find(&local_20);
  if (local_20 == *(uint *)(param_1 + 0x20)) {
    puVar1 = &getClassNameFromPlayerClassID(unsigned_int)::noClass;
  }
  else {
    puVar1 = (undefined4 *)(local_20 + 0x14);
  }
  return puVar1;
}

