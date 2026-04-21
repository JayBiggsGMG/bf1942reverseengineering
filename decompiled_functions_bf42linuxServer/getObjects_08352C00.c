// Original: getObjects
// Cleaned: getObjects
// Address: 0x08352C00


/* dice::ref2::console::Manager::getObjects(char const*) const */

char * dice::ref2::console::Manager::getObjects(char *param_1)

{
  char *local_c;
  
  std::
  _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
  ::find(&local_c);
  if (local_c == *(char **)(param_1 + 0x24)) {
    local_c = (char *)0x0;
  }
  else {
    local_c = local_c + 0x14;
  }
  return local_c;
}

