// Original: insert_equal
// Cleaned: insert::equal
// Address: 0x08360F90


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::ConsoleObject*>,
   std::_Select1st<std::pair<std::string const, dice::ref2::ConsoleObject*> >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::ConsoleObject*> > >::insert_equal(std::pair<std::string const,
   dice::ref2::ConsoleObject*> const&) */

pair * std::
       _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
       ::insert_equal(pair *param_1)

{
  int iVar1;
  char *__s2;
  int iVar2;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar1 = *(int *)(*(int *)in_stack_00000008 + 4);
  while (iVar1 != 0) {
    *(undefined1 *)(*(int *)(iVar1 + 0x10) + *(int *)(*(int *)(iVar1 + 0x10) + -0xc)) =
         string::_Rep::_S_terminal;
    __s2 = *(char **)(iVar1 + 0x10);
    *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         string::_Rep::_S_terminal;
    iVar2 = strcasecmp((char *)*in_stack_0000000c,__s2);
    if (iVar2 < 0) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  _M_insert((_Rb_tree_node_base *)param_1,in_stack_00000008,(pair *)0x0);
  return param_1;
}

