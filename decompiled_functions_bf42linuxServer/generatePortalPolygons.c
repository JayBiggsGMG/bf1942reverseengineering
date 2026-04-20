// Original: generatePortalPolygons
// Cleaned: generatePortalPolygons
// Address: 0x083CAD40


/* dice::ref2::geom::PortalMesh::Creator::generatePortalPolygons() */

void __thiscall dice::ref2::geom::PortalMesh::Creator::generatePortalPolygons(Creator *this)

{
  int iVar1;
  vector *pvVar2;
  pair *ppVar3;
  undefined4 *puVar4;
  _Rb_tree_node *p_Var5;
  pair *ppVar6;
  _Rb_tree_node_base *p_Var7;
  Vec3 *pVVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  float *pfVar9;
  uint extraout_ECX_01;
  uint uVar10;
  int iVar11;
  _Rb_tree_node *local_224;
  uint local_220;
  _Rb_tree_node_base *local_21c;
  undefined1 local_218;
  _Rb_tree_node_base *local_214;
  undefined1 local_210;
  _Rb_tree_node_base *local_20c;
  _Rb_tree_node_base *local_208;
  _Rb_tree_node_base *local_204;
  Vec3 *local_1fc;
  Vec3 *local_1f8;
  float local_1f4;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node *local_2c;
  int local_28;
  
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x14);
  local_28 = 0;
  *(undefined4 *)local_2c = 0;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  iVar1 = *(int *)(this + 4);
  while (iVar1 != 0) {
    local_3c = *(_Rb_tree_node_base **)(*(int *)this + 8);
    local_cc = *(undefined4 *)(local_3c + 0x10);
    local_c8 = *(undefined4 *)(local_3c + 0x14);
    pvVar2 = *(vector **)(local_3c + 0x18);
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::insert_unique((uint *)&local_20c);
    local_214 = local_20c;
    local_210 = local_208._0_1_;
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::insert_unique((uint *)&local_20c);
    local_21c = local_20c;
    local_218 = local_208._0_1_;
    getCoordinateSystem(this,**(uint **)pvVar2,(Mat4 *)&local_7c);
    local_b4 = local_5c;
    local_a4 = local_58;
    local_bc = local_7c;
    local_94 = local_54;
    local_ac = local_78;
    local_b8 = local_6c;
    local_a8 = local_68;
    local_9c = local_74;
    local_98 = local_64;
    local_8c = -(local_7c * local_4c + local_78 * local_48 + local_74 * local_44);
    local_88 = -(local_6c * local_4c + local_68 * local_48 + local_64 * local_44);
    local_84 = -(local_4c * local_5c + local_48 * local_58 + local_44 * local_54);
    local_20c = local_3c;
    local_90 = 0;
    local_a0 = 0;
    local_b0 = 0;
    local_80 = 0x3f800000;
    local_1fc = (Vec3 *)local_3c;
    p_Var5 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_3c,(_Rb_tree_node_base **)(*(int *)this + 4),
                        (_Rb_tree_node_base **)(*(int *)this + 8),
                        (_Rb_tree_node_base **)(*(int *)this + 0xc));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var5,1);
    *(int *)(this + 4) = *(int *)(this + 4) + -1;
    getConnected(this,pvVar2,(set *)&local_2c);
    uVar10 = extraout_ECX;
    if (pvVar2 != (vector *)0x0) {
      ppVar3 = *(pair **)pvVar2;
      for (ppVar6 = ppVar3; ppVar6 != *(pair **)(pvVar2 + 4); ppVar6 = ppVar6 + 8) {
      }
      std::
      __simple_alloc<std::pair<unsigned_int,unsigned_int>,std::__default_alloc_template<true,0>>::
      deallocate(ppVar3,*(int *)(pvVar2 + 8) - (int)ppVar3 >> 3);
      operator_delete(pvVar2);
      uVar10 = extraout_ECX_00;
    }
    local_20c = (_Rb_tree_node_base *)0x0;
    local_208 = (_Rb_tree_node_base *)0x0;
    local_204 = (_Rb_tree_node_base *)0x0;
    local_224 = *(_Rb_tree_node **)(local_2c + 8);
    if (local_224 != local_2c) {
      do {
        local_220 = *(uint *)(local_224 + 0x10);
        if (local_208 == local_204) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_20c,local_208,
                     &local_220,local_220);
        }
        else {
          if (local_208 != (_Rb_tree_node_base *)0x0) {
            *(uint *)local_208 = local_220;
          }
          local_208 = local_208 + 4;
        }
        pfVar9 = (float *)(*(int *)(this + 0x20) + local_220 * 0xc);
        local_1fc = (Vec3 *)*pfVar9;
        local_1f8 = (Vec3 *)pfVar9[1];
        local_1f4 = pfVar9[2];
        *pfVar9 = local_7c * (float)local_1fc + local_6c * (float)local_1f8 + local_5c * local_1f4 +
                  local_4c;
        pfVar9[1] = local_78 * (float)local_1fc + local_68 * (float)local_1f8 + local_58 * local_1f4
                    + local_48;
        pfVar9[2] = (float)local_1fc * local_74 + (float)local_1f8 * local_64 + local_1f4 * local_54
                    + local_44;
        *(undefined4 *)(local_220 * 0xc + *(int *)(this + 0x20) + 4) = 0;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_224);
        uVar10 = extraout_ECX_01;
      } while (local_224 != local_2c);
    }
    calculateConvexHull(this,(vector *)&local_20c);
    if (2 < (uint)((int)local_208 - (int)local_20c >> 2)) {
      iVar1 = *(int *)(this + 0x10);
      local_1fc = (Vec3 *)0x0;
      local_1f8 = (Vec3 *)0x0;
      local_1f4 = 0.0;
      puVar4 = *(undefined4 **)(iVar1 + 0x80);
      if (puVar4 == *(undefined4 **)(iVar1 + 0x84)) {
        std::
        vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
        ::_M_insert_aux((vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
                         *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x80),&local_1fc,puVar4);
        pVVar8 = local_1fc;
      }
      else {
        iVar11 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          pVVar8 = std::
                   __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                             (0,0,0,uVar10 & 0xffff0000);
          puVar4[1] = pVVar8;
          iVar11 = *(int *)(iVar1 + 0x80);
        }
        *(int *)(iVar1 + 0x80) = iVar11 + 0xc;
        pVVar8 = local_1fc;
      }
      for (; pVVar8 != local_1f8; pVVar8 = pVVar8 + 0xc) {
      }
      std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                (local_1fc,((int)local_1f4 - (int)local_1fc >> 2) * -0x55555555);
      iVar1 = *(int *)(*(int *)(this + 0x10) + 0x80);
      p_Var7 = local_20c;
      if (local_20c != local_208) {
        do {
          pfVar9 = (float *)(*(uint *)p_Var7 * 0xc + *(int *)(this + 0x20));
          local_1ec = *pfVar9;
          local_1e8 = pfVar9[1];
          local_1e4 = pfVar9[2];
          *pfVar9 = local_bc * local_1ec + local_ac * local_1e8 + local_9c * local_1e4 + local_8c;
          pfVar9[1] = local_b8 * local_1ec + local_a8 * local_1e8 + local_98 * local_1e4 + local_88;
          local_1fc = (Vec3 *)*pfVar9;
          pfVar9[2] = local_1ec * local_b4 + local_1e8 * local_a4 + local_1e4 * local_94 + local_84;
          local_1f8 = (Vec3 *)pfVar9[1];
          local_1f4 = pfVar9[2];
          pfVar9 = *(float **)(iVar1 + -8);
          if (pfVar9 == *(float **)(iVar1 + -4)) {
            std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                      ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(iVar1 + -0xc),
                       pfVar9,&local_1fc,local_1f4);
          }
          else {
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = (float)local_1fc;
              pfVar9[1] = (float)local_1f8;
              pfVar9[2] = local_1f4;
            }
            *(int *)(iVar1 + -8) = *(int *)(iVar1 + -8) + 0xc;
          }
          p_Var7 = p_Var7 + 4;
        } while (p_Var7 != local_208);
      }
    }
    if (local_28 != 0) {
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&local_2c,*(_Rb_tree_node **)(local_2c + 4));
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      local_28 = 0;
    }
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              ((uint *)local_20c,(int)local_204 - (int)local_20c >> 2);
    iVar1 = *(int *)(this + 4);
  }
  calculateBoundingBox(*(PortalMesh **)(this + 0x10));
  if (local_28 != 0) {
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&local_2c,*(_Rb_tree_node **)(local_2c + 4));
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    local_28 = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<unsigned_int>,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,1);
  return;
}

