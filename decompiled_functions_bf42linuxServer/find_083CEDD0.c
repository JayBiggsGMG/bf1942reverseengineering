// Original: find
// Cleaned: find
// Address: 0x083CEDD0


/* std::_Rb_tree<dice::ref2::geom::(anonymous namespace)::EdgeDef,
   std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const, std::vector<std::pair<unsigned
   int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned int> > >*>,
   std::_Select1st<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> >, std::less<dice::ref2::geom::(anonymous namespace)::EdgeDef>,
   std::allocator<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> > >::find(dice::ref2::geom::(anonymous namespace)::EdgeDef const&) */

EdgeDef * std::
          _Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
          ::find(EdgeDef *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  int local_40;
  
  iVar1 = *in_stack_00000008;
  local_40 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    do {
      bVar2 = true;
      if ((in_stack_0000000c[1] <= *(uint *)(iVar3 + 0x14)) &&
         ((*(uint *)(iVar3 + 0x14) != in_stack_0000000c[1] ||
          (*in_stack_0000000c <= *(uint *)(iVar3 + 0x10))))) {
        bVar2 = false;
      }
      if (bVar2) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        local_40 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  if (local_40 != iVar1) {
    bVar2 = true;
    if ((*(uint *)(local_40 + 0x14) <= in_stack_0000000c[1]) &&
       ((in_stack_0000000c[1] != *(uint *)(local_40 + 0x14) ||
        (*(uint *)(local_40 + 0x10) <= *in_stack_0000000c)))) {
      bVar2 = false;
    }
    if (!bVar2) goto LAB_083cee51;
  }
  local_40 = iVar1;
LAB_083cee51:
  *(int *)param_1 = local_40;
  return param_1;
}

