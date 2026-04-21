// Original: calculateConvexHull
// Cleaned: calculateConvexHull
// Address: 0x083CB8D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PortalMesh::Creator::calculateConvexHull(std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

void __thiscall
dice::ref2::geom::PortalMesh::Creator::calculateConvexHull(Creator *this,vector *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  longdouble lVar16;
  int local_194;
  uint local_170;
  _Rb_tree_node *local_16c;
  uint local_168;
  float local_164;
  uint local_160;
  _Rb_tree_node *local_15c;
  int local_158;
  _Rb_tree_node *local_14c;
  int *local_148;
  int *local_144;
  int *local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int *local_118;
  int *local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int local_e8;
  
  local_170 = 1;
  puVar14 = *(uint **)param_1;
  iVar15 = *(int *)(param_1 + 4) - (int)puVar14;
  iVar12 = *(int *)(this + 0x20);
  local_168 = *puVar14;
  uVar13 = local_168;
  for (; puVar14 = puVar14 + 1, local_170 < (uint)(iVar15 >> 2); local_170 = local_170 + 1) {
    uVar9 = *puVar14;
    pfVar1 = (float *)(iVar12 + uVar9 * 0xc);
    iVar12 = *(int *)(this + 0x20);
    pfVar8 = (float *)(iVar12 + uVar13 * 0xc);
    uVar7 = uVar9;
    if (pfVar8[2] <= pfVar1[2]) {
      fVar2 = pfVar1[2];
      fVar3 = pfVar8[2];
      uVar9 = uVar13;
      uVar7 = local_168;
      if (((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) &&
         (*pfVar8 < *pfVar1)) {
        uVar9 = *puVar14;
        uVar7 = uVar9;
      }
    }
    local_168 = uVar7;
    uVar13 = uVar9;
  }
  local_15c = (_Rb_tree_node *)0x0;
  pfVar1 = (float *)(iVar12 + uVar13 * 0xc);
  local_15c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
  local_158 = 0;
  *(undefined4 *)local_15c = 0;
  local_170 = 0;
  *(undefined4 *)(local_15c + 4) = 0;
  *(_Rb_tree_node **)(local_15c + 8) = local_15c;
  *(_Rb_tree_node **)(local_15c + 0xc) = local_15c;
  iVar12 = *(int *)(param_1 + 4);
  local_194 = *(int *)param_1;
  for (; local_170 < (uint)(iVar12 - local_194 >> 2); local_170 = local_170 + 1) {
    puVar14 = (uint *)(*(int *)param_1 + local_170 * 4);
    uVar13 = *puVar14;
    if (uVar13 != local_168) {
      pfVar8 = (float *)(uVar13 * 0xc + *(int *)(this + 0x20));
      local_14c = (_Rb_tree_node *)(*pfVar8 - *pfVar1);
      local_148 = (int *)(pfVar8[1] - pfVar1[1]);
      local_144 = (int *)(pfVar8[2] - pfVar1[2]);
      fVar2 = (float)local_144 * (float)local_144 + (float)local_14c * (float)local_14c;
      local_13c = (int *)local_14c;
      local_138 = local_148;
      local_134 = local_144;
      if (_DAT_08674608 <= fVar2) {
        local_138 = (int *)((uint)local_148 & 0xffffff00);
        local_164 = (float)local_14c / SQRT(fVar2);
        local_160 = *puVar14;
        std::
        _Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::ref2::geom::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
        ::insert_unique((pair *)&local_12c);
        local_13c = local_12c;
        local_138 = (int *)CONCAT31(local_138._1_3_,(char)local_128);
        if ((char)local_128 == '\0') {
          pfVar8 = (float *)(local_12c[5] * 0xc + *(int *)(this + 0x20));
          local_11c = (int *)(*pfVar8 - *pfVar1);
          local_128 = (int *)(pfVar8[1] - pfVar1[1]);
          local_124 = (int *)(pfVar8[2] - pfVar1[2]);
          local_118 = local_128;
          local_114 = local_124;
          if (fVar2 <= (float)local_124 * (float)local_124 + (float)local_11c * (float)local_11c) {
            local_194 = *(int *)param_1;
            iVar12 = *(int *)(param_1 + 4);
            local_12c = local_11c;
          }
          else {
            local_12c[5] = *(int *)(local_170 * 4 + *(int *)param_1);
            iVar12 = *(int *)(param_1 + 4);
            local_194 = *(int *)param_1;
            local_12c = local_11c;
          }
        }
        else {
          iVar12 = *(int *)(param_1 + 4);
          local_194 = *(int *)param_1;
        }
      }
    }
  }
  local_16c = *(_Rb_tree_node **)(local_15c + 8);
  local_14c = local_15c;
  if (local_16c == local_15c) {
    pvVar4 = *(void **)param_1;
    pvVar5 = *(void **)(param_1 + 4);
    pvVar11 = memmove(pvVar4,pvVar5,0);
    puVar14 = (uint *)(*(int *)(param_1 + 4) - ((int)pvVar5 - (int)pvVar4 & 0xfffffffcU));
    *(uint **)(param_1 + 4) = puVar14;
    if (puVar14 == *(uint **)(param_1 + 8)) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,puVar14,&local_168,
                 pvVar11);
    }
    else {
      if (puVar14 != (uint *)0x0) {
        *puVar14 = local_168;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
    }
  }
  local_10c = 0;
  local_108 = 0;
  local_104 = (int *)0x0;
  local_100 = (int *)0x0;
  local_fc = (int *)0x0;
  local_f8 = (int *)0x0;
  local_f4 = (int *)0x0;
  local_f0 = (int *)0x0;
  local_ec = (int *)0x0;
  local_e8 = 0;
  std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::_M_initialize_map
            ((_Deque_base<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,0);
  if (local_104 == local_100) {
    std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
              ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,&local_168);
  }
  else {
    if (local_104 != (int *)0x4) {
      local_104[-1] = local_168;
    }
    local_104 = local_104 + -1;
  }
  if (local_104 == local_100) {
    std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
              ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,
               (uint *)(local_16c + 0x14));
  }
  else {
    if (local_104 != (int *)0x4) {
      local_104[-1] = *(int *)(local_16c + 0x14);
    }
    local_104 = local_104 + -1;
  }
  if (local_158 != 0) {
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_16c);
    local_14c = local_15c;
    if (local_16c != local_15c) {
      do {
        local_134 = local_fc;
        local_13c = local_104;
        local_130 = local_f8;
        uVar13 = (int)local_104 - (int)local_100 >> 2;
        if (((int)uVar13 < 0) || (local_148 = local_100, 0x7f < (int)uVar13)) {
          if ((int)uVar13 < 1) {
            uVar9 = uVar13 >> 7 | 0xfe000000;
          }
          else {
            uVar9 = (int)uVar13 / 0x80;
          }
          local_130 = local_f8 + uVar9;
          local_148 = (int *)*local_130;
          local_134 = local_148 + 0x80;
          local_13c = local_148 + uVar13 + uVar9 * -0x80;
        }
        local_14c = (_Rb_tree_node *)local_13c;
        local_144 = local_134;
        local_140 = local_130;
        iVar12 = *local_13c;
        iVar15 = *(int *)(this + 0x20);
        local_13c = local_104;
        local_138 = local_100;
        local_134 = local_fc;
        local_130 = local_f8;
        puVar10 = (undefined4 *)
                  std::_Deque_iterator<unsigned_int,unsigned_int&,unsigned_int*>::operator+=
                            ((_Deque_iterator<unsigned_int,unsigned_int&,unsigned_int*> *)&local_13c
                             ,1);
        local_148 = (int *)puVar10[1];
        local_14c = (_Rb_tree_node *)*puVar10;
        local_144 = (int *)puVar10[2];
        local_140 = (int *)puVar10[3];
        lVar16 = (longdouble)
                 (anonymous_namespace)::vertexLineSide
                           ((Vec3 *)(*(int *)(this + 0x20) + *(int *)local_14c * 0xc),
                            (Vec3 *)(iVar12 * 0xc + iVar15),
                            (Vec3 *)(*(int *)(this + 0x20) + *(int *)(local_16c + 0x14) * 0xc));
        if (lVar16 <= (longdouble)0) {
          if (local_104 == local_fc + -1) {
            std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_pop_front_aux
                      ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c);
          }
          else {
            local_104 = local_104 + 1;
          }
        }
        else {
          if (local_104 == local_100) {
            std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
                      ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,
                       (uint *)(local_16c + 0x14));
          }
          else {
            if (local_104 != (int *)0x4) {
              local_104[-1] = *(int *)(local_16c + 0x14);
            }
            local_104 = local_104 + -1;
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_16c);
        }
        local_14c = local_15c;
      } while (local_16c != local_15c);
    }
  }
  pvVar4 = *(void **)param_1;
  pvVar5 = *(void **)(param_1 + 4);
  memmove(pvVar4,pvVar5,0);
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - ((int)pvVar5 - (int)pvVar4 & 0xfffffffcU);
  if (local_f4 != local_104) {
    do {
      local_14c = (_Rb_tree_node *)local_f4;
      local_148 = local_f0;
      local_144 = local_ec;
      local_140 = (int *)local_e8;
      if (local_f4 == local_f0) {
        local_140 = (int *)(local_e8 + -4);
        local_148 = *(int **)(local_e8 + -4);
        local_14c = (_Rb_tree_node *)(local_148 + 0x80);
        local_144 = (int *)local_14c;
      }
      local_14c = (_Rb_tree_node *)((int)local_14c + -4);
      piVar6 = *(int **)(param_1 + 4);
      if (piVar6 == *(int **)(param_1 + 8)) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,piVar6,local_14c,
                   param_1);
      }
      else {
        iVar12 = 0;
        if (piVar6 != (int *)0x0) {
          *piVar6 = *(int *)local_14c;
          iVar12 = *(int *)(param_1 + 4);
        }
        *(int *)(param_1 + 4) = iVar12 + 4;
      }
      if (local_f4 == local_f0) {
        std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_pop_back_aux
                  ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c);
      }
      else {
        local_f4 = local_f4 + -1;
      }
    } while (local_f4 != local_104);
  }
  local_13c = local_f4;
  local_11c = local_f4;
  local_14c = (_Rb_tree_node *)local_104;
  local_148 = local_100;
  local_140 = local_f8;
  local_138 = local_f0;
  local_12c = local_104;
  local_120 = local_f8;
  local_134 = local_ec;
  local_114 = local_ec;
  local_144 = local_fc;
  local_130 = (int *)local_e8;
  local_128 = local_100;
  local_124 = local_fc;
  local_118 = local_f0;
  local_110 = local_e8;
  std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::~_Deque_base
            ((_Deque_base<unsigned_int,std::allocator<unsigned_int>> *)&local_10c);
  if (local_158 != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::ref2::geom::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
    ::_M_erase((_Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::ref2::geom::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
                *)&local_15c,*(_Rb_tree_node **)(local_15c + 4));
    *(_Rb_tree_node **)(local_15c + 8) = local_15c;
    *(undefined4 *)(local_15c + 4) = 0;
    *(_Rb_tree_node **)(local_15c + 0xc) = local_15c;
    local_158 = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<float_const,unsigned_int>>,std::__default_alloc_template<true,0>>
  ::deallocate(local_15c,1);
  return;
}

