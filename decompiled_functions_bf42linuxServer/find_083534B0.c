// Original: find
// Cleaned: find
// Address: 0x083534B0


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::console::Object*>,
   std::_Select1st<std::pair<std::string const, dice::ref2::console::Object*> >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::console::Object*> > >::find(std::string const&) const */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::console::Object*>,std::_Select1st<std::pair<std::string_const,dice::ref2::console::Object*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::console::Object*>>>
         ::find(string *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar2 = *in_stack_00000008;
  iVar3 = *(int *)(iVar2 + 4);
  iVar4 = iVar2;
  if (iVar3 != 0) {
    do {
      *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
           string::_Rep::_S_terminal;
      pcVar1 = (char *)*in_stack_0000000c;
      *(undefined1 *)(*(int *)(iVar3 + 0x10) + *(int *)(*(int *)(iVar3 + 0x10) + -0xc)) =
           string::_Rep::_S_terminal;
      iVar2 = strcasecmp(*(char **)(iVar3 + 0x10),pcVar1);
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    iVar2 = *in_stack_00000008;
  }
  if (iVar4 != iVar2) {
    *(undefined1 *)(*(int *)(iVar4 + 0x10) + *(int *)(*(int *)(iVar4 + 0x10) + -0xc)) =
         string::_Rep::_S_terminal;
    pcVar1 = *(char **)(iVar4 + 0x10);
    *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         string::_Rep::_S_terminal;
    iVar3 = strcasecmp((char *)*in_stack_0000000c,pcVar1);
    iVar2 = iVar4;
    if (iVar3 < 0) {
      iVar2 = *in_stack_00000008;
    }
  }
  *(int *)param_1 = iVar2;
  return param_1;
}

