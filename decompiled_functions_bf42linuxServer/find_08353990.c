// Original: find
// Cleaned: find
// Address: 0x08353990


/* std::_Rb_tree<char const*, std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > >, std::_Select1st<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >,
   dice::ref2::NoCaseCharPtrCompare, std::allocator<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >
   >::find(char const* const&) const */

char ** std::
        _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
        ::find(char **param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  
  pcVar1 = (char *)*in_stack_00000008;
  pcVar4 = pcVar1;
  if (*(char **)(pcVar1 + 4) != (char *)0x0) {
    pcVar2 = (char *)*in_stack_0000000c;
    pcVar5 = *(char **)(pcVar1 + 4);
    do {
      pcVar6 = *(char **)(pcVar5 + 0x10);
      if ((pcVar6 == (char *)0x0) || (pcVar2 == (char *)0x0)) {
        bVar7 = pcVar6 < pcVar2;
      }
      else {
        iVar3 = strcasecmp(pcVar6,pcVar2);
        bVar7 = SUB41((uint)iVar3 >> 0x1f,0);
      }
      if (bVar7 == false) {
        pcVar6 = *(char **)(pcVar5 + 8);
        pcVar4 = pcVar5;
      }
      else {
        pcVar6 = *(char **)(pcVar5 + 0xc);
      }
      pcVar5 = pcVar6;
    } while (pcVar6 != (char *)0x0);
  }
  if (pcVar4 != pcVar1) {
    pcVar2 = (char *)*in_stack_0000000c;
    pcVar5 = *(char **)(pcVar4 + 0x10);
    if ((pcVar2 == (char *)0x0) || (pcVar5 == (char *)0x0)) {
      bVar7 = pcVar2 < pcVar5;
    }
    else {
      iVar3 = strcasecmp(pcVar2,pcVar5);
      bVar7 = SUB41((uint)iVar3 >> 0x1f,0);
    }
    if (bVar7 == false) goto LAB_08353a04;
  }
  pcVar4 = pcVar1;
LAB_08353a04:
  *param_1 = pcVar4;
  return param_1;
}

