// Original: getClassNameFromTemplateClassID
// Cleaned: getClassNameFromTemplateClassID
// Address: 0x081DD3D0


/* dice::ref2::world::ObjectTemplateManager::getClassNameFromTemplateClassID(unsigned int) const */

undefined4 * dice::ref2::world::ObjectTemplateManager::getClassNameFromTemplateClassID(uint param_1)

{
  undefined4 *puVar1;
  uint local_20;
  allocator local_1c [20];
  
  if (getClassNameFromTemplateClassID(unsigned_int)::noClass == '\0') {
    std::string::string((string *)&getClassNameFromTemplateClassID(unsigned_int)::noClass,
                        "UnknownTemplateClass",local_1c);
    getClassNameFromTemplateClassID(unsigned_int)::noClass = '\x01';
    atexit(::__tcf_1);
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::find(&local_20);
  if (local_20 == *(uint *)(param_1 + 0x28)) {
    puVar1 = &getClassNameFromTemplateClassID(unsigned_int)::noClass;
  }
  else {
    puVar1 = (undefined4 *)(local_20 + 0x14);
  }
  return puVar1;
}

