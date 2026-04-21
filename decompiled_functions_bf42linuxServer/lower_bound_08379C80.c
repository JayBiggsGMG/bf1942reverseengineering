// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08379C80


/* std::_Rb_tree<unsigned long long, std::pair<unsigned long long const, unsigned int>,
   std::_Select1st<std::pair<unsigned long long const, unsigned int> >, std::less<unsigned long
   long>, std::allocator<std::pair<unsigned long long const, unsigned int> > >::lower_bound(unsigned
   long long const&) */

undefined8
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
::lower_bound(ulonglong *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  int local_14;
  
  local_14 = *in_stack_00000008;
  if (*(int *)(local_14 + 4) != 0) {
    iVar2 = *(int *)(local_14 + 4);
    do {
      bVar1 = true;
      if ((in_stack_0000000c[1] <= *(uint *)(iVar2 + 0x14)) &&
         ((*(uint *)(iVar2 + 0x14) != in_stack_0000000c[1] ||
          (*in_stack_0000000c <= *(uint *)(iVar2 + 0x10))))) {
        bVar1 = false;
      }
      if (bVar1) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        local_14 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  *(int *)param_1 = local_14;
  return CONCAT44(local_14,param_1);
}

