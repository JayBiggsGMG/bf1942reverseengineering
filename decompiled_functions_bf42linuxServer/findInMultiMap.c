// Original: findInMultiMap
// Cleaned: findInMultiMap
// Address: 0x08360B00


/* dice::ref2::ConsoleObjects::findInMultiMap(std::string const&) const */

int * __thiscall dice::ref2::ConsoleObjects::findInMultiMap(ConsoleObjects *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  ConsoleObjects *pCVar3;
  int local_18;
  int local_14;
  
  pCVar3 = this + 0xc;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
  ::lower_bound((string *)&local_14);
  local_18 = local_14;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
  ::upper_bound((string *)&local_14);
  while( true ) {
    if (local_18 == local_14) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(local_18 + 0x14);
    cVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,pCVar3,param_1);
    if (cVar2 != '\0') break;
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_18);
  }
  return piVar1;
}

