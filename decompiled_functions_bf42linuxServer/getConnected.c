// Original: getConnected
// Cleaned: getConnected
// Address: 0x083CB420


/* dice::ref2::geom::PortalMesh::Creator::getConnected(std::vector<std::pair<unsigned int, unsigned
   int>, std::allocator<std::pair<unsigned int, unsigned int> > >*, std::set<unsigned int,
   std::less<unsigned int>, std::allocator<unsigned int> >&) */

void __thiscall
dice::ref2::geom::PortalMesh::Creator::getConnected(Creator *this,vector *param_1,set *param_2)

{
  int *piVar1;
  uint uVar2;
  _Rb_tree_node_base *p_Var3;
  vector *pvVar4;
  pair *ppVar5;
  int iVar6;
  _Rb_tree_node *p_Var7;
  pair *ppVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint local_b0;
  uint *local_8c;
  int local_88;
  uint *local_74;
  int local_70;
  _Rb_tree_node_base *local_6c [4];
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_4c;
  undefined4 local_48;
  _Rb_tree_node_base *local_3c [4];
  uint local_2c;
  uint local_28;
  
  for (local_b0 = 0;
      ((int)local_b0 < 2 && (local_b0 < (uint)(*(int *)(param_1 + 4) - *(int *)param_1 >> 3)));
      local_b0 = local_b0 + 1) {
    piVar1 = (int *)(*(int *)param_1 + local_b0 * 8);
    local_70 = *piVar1 + *(int *)(this + 0x30);
    iVar6 = local_70;
    if (local_70 < 0) {
      iVar6 = local_70 + 0x1f;
    }
    local_74 = (uint *)(*(int *)(this + 0x2c) + (iVar6 >> 5) * 4);
    local_70 = local_70 + (iVar6 >> 5) * -0x20;
    if (local_70 < 0) {
      local_70 = local_70 + 0x20;
      local_74 = local_74 + -1;
    }
    if ((*local_74 & 1 << ((byte)local_70 & 0x1f)) == 0) {
      local_88 = *piVar1 + *(int *)(this + 0x30);
      iVar6 = local_88;
      if (local_88 < 0) {
        iVar6 = local_88 + 0x1f;
      }
      local_8c = (uint *)(*(int *)(this + 0x2c) + (iVar6 >> 5) * 4);
      local_88 = local_88 + (iVar6 >> 5) * -0x20;
      if (local_88 < 0) {
        local_88 = local_88 + 0x20;
        local_8c = local_8c + -1;
      }
      *local_8c = *local_8c | 1 << ((byte)local_88 & 0x1f);
      piVar12 = (int *)(*piVar1 * 0xc + *(int *)(this + 0x14));
      iVar10 = piVar12[1];
      iVar6 = *piVar12;
      iVar9 = iVar10 - iVar6;
      for (uVar11 = 0; uVar11 < (uint)(iVar10 - iVar6 >> 2); uVar11 = uVar11 + 1) {
        if (uVar11 != piVar1[1]) {
          local_28 = *(uint *)(iVar6 + uVar11 * 4);
          uVar2 = *(uint *)(((uVar11 + 1) % (uint)(iVar9 >> 2)) * 4 + *piVar12);
          local_2c = uVar2;
          if (local_28 < uVar2) {
            local_2c = local_28;
            local_28 = uVar2;
          }
          std::
          _Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
          ::find((EdgeDef *)local_3c);
          p_Var3 = *(_Rb_tree_node_base **)this;
          local_4c = p_Var3;
          if (local_3c[0] != p_Var3) {
            local_4c = *(_Rb_tree_node_base **)(local_3c[0] + 0x10);
            local_48 = *(undefined4 *)(local_3c[0] + 0x14);
            pvVar4 = *(vector **)(local_3c[0] + 0x18);
            local_5c = local_3c[0];
            local_6c[0] = local_3c[0];
            p_Var7 = (_Rb_tree_node *)
                     std::_Rb_tree_rebalance_for_erase
                               (local_3c[0],(_Rb_tree_node_base **)(*(int *)this + 4),
                                (_Rb_tree_node_base **)(*(int *)this + 8),
                                (_Rb_tree_node_base **)(p_Var3 + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var7,1);
            *(int *)(this + 4) = *(int *)(this + 4) + -1;
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::insert_unique((uint *)local_6c);
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::insert_unique((uint *)local_6c);
            getConnected(this,pvVar4,param_2);
            if (pvVar4 != (vector *)0x0) {
              ppVar5 = *(pair **)pvVar4;
              for (ppVar8 = ppVar5; ppVar8 != *(pair **)(pvVar4 + 4); ppVar8 = ppVar8 + 8) {
              }
              std::
              __simple_alloc<std::pair<unsigned_int,unsigned_int>,std::__default_alloc_template<true,0>>
              ::deallocate(ppVar5,*(int *)(pvVar4 + 8) - (int)ppVar5 >> 3);
              operator_delete(pvVar4);
            }
          }
          iVar6 = *piVar12;
          iVar10 = piVar12[1];
        }
      }
    }
  }
  return;
}

