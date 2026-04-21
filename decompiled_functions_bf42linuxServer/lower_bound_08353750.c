// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08353750


/* std::_Rb_tree<char const*, std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > >, std::_Select1st<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >,
   dice::ref2::NoCaseCharPtrCompare, std::allocator<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >
   >::lower_bound(char const* const&) */

char ** std::
        _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
        ::lower_bound(char **param_1)

{
  char *__s2;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  
  pcVar4 = (char *)*in_stack_00000008;
  if (*(char **)(pcVar4 + 4) != (char *)0x0) {
    __s2 = (char *)*in_stack_0000000c;
    pcVar2 = *(char **)(pcVar4 + 4);
    do {
      pcVar3 = *(char **)(pcVar2 + 0x10);
      if ((pcVar3 == (char *)0x0) || (__s2 == (char *)0x0)) {
        bVar5 = pcVar3 < __s2;
      }
      else {
        iVar1 = strcasecmp(pcVar3,__s2);
        bVar5 = SUB41((uint)iVar1 >> 0x1f,0);
      }
      if (bVar5 == false) {
        pcVar3 = *(char **)(pcVar2 + 8);
        pcVar4 = pcVar2;
      }
      else {
        pcVar3 = *(char **)(pcVar2 + 0xc);
      }
      pcVar2 = pcVar3;
    } while (pcVar3 != (char *)0x0);
  }
  *param_1 = pcVar4;
  return param_1;
}

