// Original: calculateConvexHullXZ
// Cleaned: calculateConvexHullXZ
// Address: 0x08600ED0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::calculateConvexHullXZ(std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) */

void dice::bf::ai::(anonymous_namespace)::calculateConvexHullXZ(vector *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  Vec3 *pVVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longdouble lVar12;
  uint local_280;
  int local_27c;
  uint local_278;
  _Rb_tree_node *local_264;
  uint local_260;
  int local_25c;
  int local_258;
  float local_254;
  uint local_250;
  _Rb_tree_node *local_15c;
  int local_158;
  _Rb_tree_node *local_14c;
  _Rb_tree_node *local_148;
  _Rb_tree_node *local_144;
  undefined4 *local_140;
  _Rb_tree_node *local_13c;
  _Rb_tree_node *local_138;
  _Rb_tree_node *local_134;
  int local_130;
  _Rb_tree_node *local_12c;
  _Rb_tree_node *local_128;
  _Rb_tree_node *local_124;
  undefined4 *local_120;
  _Rb_tree_node *local_11c;
  _Rb_tree_node *local_118;
  _Rb_tree_node *local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  _Rb_tree_node *local_104;
  _Rb_tree_node *local_100;
  _Rb_tree_node *local_fc;
  undefined4 *local_f8;
  _Rb_tree_node *local_f4;
  _Rb_tree_node *local_f0;
  _Rb_tree_node *local_ec;
  int local_e8;
  Vec3 *local_dc;
  Vec3 *local_d8;
  Vec3 *local_d4;
  undefined4 *local_d0;
  
  local_278 = 0;
  iVar9 = *(int *)param_1;
  iVar8 = *(int *)(param_1 + 4) - iVar9;
  local_280 = 0;
  iVar10 = 0xc;
  for (uVar11 = 1; uVar11 < (uint)((iVar8 >> 2) * -0x55555555); uVar11 = uVar11 + 1) {
    pfVar1 = (float *)(iVar9 + local_278 * 0xc);
    iVar9 = *(int *)param_1;
    fVar2 = pfVar1[2];
    fVar3 = ((float *)(iVar10 + iVar9))[2];
    if ((fVar3 < fVar2) ||
       (((byte)(fVar3 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar2)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar3 == fVar2) << 0xe) >> 8)) == 0x40 &&
        (*pfVar1 < *(float *)(iVar10 + iVar9))))) {
      local_280 = uVar11;
      local_278 = uVar11;
    }
    iVar10 = iVar10 + 0xc;
  }
  local_260 = local_280;
  pfVar1 = (float *)(iVar9 + local_278 * 0xc);
  local_15c = (_Rb_tree_node *)0x0;
  local_15c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
  local_158 = 0;
  *(int *)local_15c = 0;
  *(int *)(local_15c + 4) = 0;
  *(_Rb_tree_node **)(local_15c + 8) = local_15c;
  *(_Rb_tree_node **)(local_15c + 0xc) = local_15c;
  iVar9 = *(int *)(param_1 + 4);
  iVar8 = *(int *)param_1;
  local_27c = 0;
  for (uVar11 = 0; uVar11 < (uint)((iVar9 - iVar8 >> 2) * -0x55555555); uVar11 = uVar11 + 1) {
    if (uVar11 != local_260) {
      pfVar4 = (float *)(local_27c + *(int *)param_1);
      local_14c = (_Rb_tree_node *)(*pfVar4 - *pfVar1);
      local_148 = (_Rb_tree_node *)(pfVar4[1] - pfVar1[1]);
      local_144 = (_Rb_tree_node *)(pfVar4[2] - pfVar1[2]);
      fVar2 = (float)local_144 * (float)local_144 + (float)local_14c * (float)local_14c;
      local_13c = local_14c;
      local_138 = local_148;
      local_134 = local_144;
      if (_DAT_08674608 <= fVar2) {
        local_138 = (_Rb_tree_node *)((uint)local_148 & 0xffffff00);
        local_254 = (float)local_14c / SQRT(fVar2);
        local_250 = uVar11;
        std::
        _Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::bf::ai::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
        ::insert_unique((pair *)&local_12c);
        local_13c = local_12c;
        local_138 = (_Rb_tree_node *)CONCAT31(local_138._1_3_,(char)local_128);
        if ((char)local_128 == '\0') {
          pfVar4 = (float *)(*(int *)(local_12c + 0x14) * 0xc + *(int *)param_1);
          local_11c = (_Rb_tree_node *)(*pfVar4 - *pfVar1);
          local_128 = (_Rb_tree_node *)(pfVar4[1] - pfVar1[1]);
          local_124 = (_Rb_tree_node *)(pfVar4[2] - pfVar1[2]);
          local_118 = local_128;
          local_114 = local_124;
          if (fVar2 <= (float)local_124 * (float)local_124 + (float)local_11c * (float)local_11c) {
            iVar9 = *(int *)(param_1 + 4);
            iVar8 = *(int *)param_1;
            local_12c = local_11c;
          }
          else {
            *(uint *)(local_12c + 0x14) = uVar11;
            iVar9 = *(int *)(param_1 + 4);
            iVar8 = *(int *)param_1;
            local_12c = local_11c;
          }
        }
        else {
          iVar9 = *(int *)(param_1 + 4);
          iVar8 = *(int *)param_1;
        }
      }
    }
    local_27c = local_27c + 0xc;
  }
  local_264 = *(_Rb_tree_node **)(local_15c + 8);
  local_14c = local_15c;
  if (local_264 == local_15c) {
    local_258 = *(int *)param_1;
    for (local_25c = local_258; local_25c != *(int *)(param_1 + 4); local_25c = local_25c + 0xc) {
    }
    *(int *)(param_1 + 4) = iVar9 + (*(int *)(param_1 + 4) - local_258 >> 2) * -4;
  }
  else {
    local_10c = 0;
    local_108 = 0;
    local_104 = (_Rb_tree_node *)0x0;
    local_100 = (_Rb_tree_node *)0x0;
    local_fc = (_Rb_tree_node *)0x0;
    local_f8 = (undefined4 *)0x0;
    local_f4 = (_Rb_tree_node *)0x0;
    local_f0 = (_Rb_tree_node *)0x0;
    local_ec = (_Rb_tree_node *)0x0;
    local_e8 = 0;
    std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::_M_initialize_map
              ((_Deque_base<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,0);
    if (local_104 == local_100) {
      std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
                ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,&local_260);
    }
    else {
      if (local_104 != (_Rb_tree_node *)0x4) {
        *(uint *)(local_104 + -4) = local_260;
      }
      local_104 = local_104 + -4;
    }
    if (local_104 == local_100) {
      std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
                ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,
                 (uint *)(local_264 + 0x14));
    }
    else {
      if (local_104 != (_Rb_tree_node *)0x4) {
        *(int *)(local_104 + -4) = *(int *)(local_264 + 0x14);
      }
      local_104 = local_104 + -4;
    }
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_264);
    local_14c = local_15c;
    if (local_264 != local_15c) {
      do {
        local_14c = local_15c;
        if ((uint)(((int)local_f4 - (int)local_f0 >> 2) + -0x80 +
                   (local_e8 - (int)local_f8 >> 2) * 0x80 + ((int)local_fc - (int)local_104 >> 2)) <
            2) break;
        local_140 = local_f8;
        uVar11 = (int)local_104 - (int)local_100 >> 2;
        local_14c = local_104;
        local_144 = local_fc;
        if (((int)uVar11 < 0) || (local_d8 = (Vec3 *)local_100, 0x7f < (int)uVar11)) {
          if ((int)uVar11 < 1) {
            uVar7 = uVar11 >> 7 | 0xfe000000;
          }
          else {
            uVar7 = (int)uVar11 / 0x80;
          }
          local_140 = local_f8 + uVar7;
          local_d8 = (Vec3 *)*local_140;
          local_144 = (_Rb_tree_node *)(local_d8 + 0x200);
          local_14c = (_Rb_tree_node *)(local_d8 + (uVar11 + uVar7 * -0x80) * 4);
        }
        local_dc = (Vec3 *)local_14c;
        local_d4 = (Vec3 *)local_144;
        local_d0 = local_140;
        iVar9 = *(int *)local_14c;
        iVar8 = *(int *)param_1;
        local_148 = local_100;
        local_144 = local_fc;
        local_140 = local_f8;
        local_14c = local_104;
        puVar5 = (undefined4 *)
                 std::_Deque_iterator<unsigned_int,unsigned_int&,unsigned_int*>::operator+=
                           ((_Deque_iterator<unsigned_int,unsigned_int&,unsigned_int*> *)&local_14c,
                            1);
        local_dc = (Vec3 *)*puVar5;
        local_d4 = (Vec3 *)puVar5[2];
        local_d8 = (Vec3 *)puVar5[1];
        local_d0 = (undefined4 *)puVar5[3];
        lVar12 = (longdouble)
                 vertexLineSide((Vec3 *)(*(int *)param_1 + *(int *)local_dc * 0xc),
                                (Vec3 *)(iVar9 * 0xc + iVar8),
                                (Vec3 *)(*(int *)param_1 + *(int *)(local_264 + 0x14) * 0xc));
        if (lVar12 <= (longdouble)0) {
          if (local_104 == local_fc + -4) {
            std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_pop_front_aux
                      ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c);
          }
          else {
            local_104 = local_104 + 4;
          }
        }
        else {
          if (local_104 == local_100) {
            std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
                      ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c,
                       (uint *)(local_264 + 0x14));
          }
          else {
            if (local_104 != (_Rb_tree_node *)0x4) {
              *(int *)(local_104 + -4) = *(int *)(local_264 + 0x14);
            }
            local_104 = local_104 + -4;
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_264);
        }
        local_14c = local_15c;
      } while (local_264 != local_15c);
    }
    local_dc = (Vec3 *)0x0;
    local_d8 = (Vec3 *)0x0;
    local_d4 = (Vec3 *)0x0;
    local_15c = local_14c;
    if (local_f4 != local_104) {
      do {
        puVar5 = (undefined4 *)(*(int *)local_104 * 0xc + *(int *)param_1);
        if (local_d8 == local_d4) {
          std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_dc,local_d8
                     ,puVar5,local_d8);
        }
        else {
          if (local_d8 != (Vec3 *)0x0) {
            *(undefined4 *)local_d8 = *puVar5;
            *(undefined4 *)(local_d8 + 4) = puVar5[1];
            *(undefined4 *)(local_d8 + 8) = puVar5[2];
          }
          local_d8 = local_d8 + 0xc;
        }
        if (local_104 == local_fc + -4) {
          std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_pop_front_aux
                    ((deque<unsigned_int,std::allocator<unsigned_int>> *)&local_10c);
        }
        else {
          local_104 = local_104 + 4;
        }
      } while (local_f4 != local_104);
    }
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_1,
               (vector *)&local_dc);
    for (pVVar6 = local_dc; pVVar6 != local_d8; pVVar6 = pVVar6 + 0xc) {
    }
    std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
              (local_dc,((int)local_d4 - (int)local_dc >> 2) * -0x55555555);
    local_148 = local_100;
    local_14c = local_104;
    local_130 = local_e8;
    local_138 = local_f0;
    local_134 = local_ec;
    local_12c = local_104;
    local_118 = local_f0;
    local_114 = local_ec;
    local_144 = local_fc;
    local_140 = local_f8;
    local_13c = local_f4;
    local_128 = local_100;
    local_124 = local_fc;
    local_120 = local_f8;
    local_11c = local_f4;
    local_110 = local_e8;
    std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::~_Deque_base
              ((_Deque_base<unsigned_int,std::allocator<unsigned_int>> *)&local_10c);
  }
  if (local_158 != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::bf::ai::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
    ::_M_erase((_Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::bf::ai::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
                *)&local_15c,*(_Rb_tree_node **)(local_15c + 4));
    *(_Rb_tree_node **)(local_15c + 8) = local_15c;
    *(int *)(local_15c + 4) = 0;
    *(_Rb_tree_node **)(local_15c + 0xc) = local_15c;
    local_158 = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<float_const,unsigned_int>>,std::__default_alloc_template<true,0>>
  ::deallocate(local_15c,1);
  return;
}

