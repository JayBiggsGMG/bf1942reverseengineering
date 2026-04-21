// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x083610A0


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::ConsoleObject*>,
   std::_Select1st<std::pair<std::string const, dice::ref2::ConsoleObject*> >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::ConsoleObject*> > >::upper_bound(std::string const&) const */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
         ::upper_bound(string *param_1)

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
    *(undefined1 *)(*(int *)(iVar1 + 0x10) + *(int *)(*(int *)(iVar1 + 0x10) + -0xc)) =
         string::_Rep::_S_terminal;
    __s2 = *(char **)(iVar1 + 0x10);
    *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         string::_Rep::_S_terminal;
    iVar3 = strcasecmp((char *)*in_stack_0000000c,__s2);
    if (iVar3 < 0) {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  *(int *)param_1 = iVar2;
  return param_1;
}

