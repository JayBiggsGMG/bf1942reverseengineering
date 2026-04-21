// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x083F9820


/* std::_Rb_tree<int, std::pair<int const, dice::ref2::io::ControlMap::TriggerRemap*>,
   std::_Select1st<std::pair<int const, dice::ref2::io::ControlMap::TriggerRemap*> >,
   std::less<int>, std::allocator<std::pair<int const, dice::ref2::io::ControlMap::TriggerRemap*> >
   >::lower_bound(int const&) */

int * std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
      ::lower_bound(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(int *)(iVar2 + 0x10) < *in_stack_0000000c) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  *param_1 = iVar1;
  return param_1;
}

