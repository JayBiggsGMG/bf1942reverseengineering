// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x084235B0


/* std::_Rb_tree<std::string, std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   std::_Select1st<std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > > >::lower_bound(std::string const&)
    */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
         ::lower_bound(string *param_1)

{
  char *__s2;
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar2 = *in_stack_00000008;
  iVar1 = *(int *)(*in_stack_00000008 + 4);
  while (iVar1 != 0) {
    *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         string::_Rep::_S_terminal;
    __s2 = (char *)*in_stack_0000000c;
    *(undefined1 *)(*(int *)(iVar1 + 0x10) + *(int *)(*(int *)(iVar1 + 0x10) + -0xc)) =
         string::_Rep::_S_terminal;
    iVar3 = strcasecmp(*(char **)(iVar1 + 0x10),__s2);
    if (iVar3 < 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  *(int *)param_1 = iVar2;
  return param_1;
}

