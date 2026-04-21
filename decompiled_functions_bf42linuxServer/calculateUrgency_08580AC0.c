// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08580AC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBScout::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble dice::bf::ai::BBScout::calculateUrgency(Bot *param_1,bool param_2,float param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  AIObjectControlInfo *pAVar10;
  uint uVar11;
  int *piVar12;
  _Rb_tree_node **pp_Var13;
  int *piVar14;
  float fVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  bool bVar19;
  undefined1 uVar20;
  undefined2 in_FPUControlWord;
  longdouble lVar21;
  longdouble lVar22;
  undefined3 in_stack_00000009;
  undefined1 auStack_34c [8];
  int local_344;
  undefined4 local_340;
  float local_33c;
  float local_32c;
  int local_314;
  int local_310;
  int local_30c;
  float local_308;
  float local_304;
  float local_300;
  BotMain *local_2fc;
  int local_2f8;
  float local_2f4;
  int local_2f0;
  float local_2ec;
  uint *local_2e8;
  int *local_2e4;
  int *local_2e0;
  float local_2dc;
  float local_2d8;
  int local_2d4;
  char local_2ce;
  char local_2cd;
  int local_2cc;
  Information *local_2c8;
  int local_2c4;
  int local_2c0;
  undefined2 local_2bc;
  int local_2b8;
  int local_2b4 [3];
  undefined4 *local_2a8;
  int local_2a4 [2];
  _Rb_tree_node *local_29c;
  undefined1 local_298;
  int local_294 [3];
  float *local_288;
  int local_284 [2];
  _Rb_tree_node *local_27c;
  float local_278;
  float local_274;
  float local_250;
  Debug local_24c [16];
  ostream local_23c [224];
  float local_15c;
  float local_158;
  float local_154;
  _Rb_tree_node *local_14c;
  float local_148;
  float local_144;
  _Rb_tree_node *local_13c;
  float local_138;
  float local_134;
  _Rb_tree_node *local_12c;
  float local_128;
  float local_124;
  allocator local_11c [16];
  float afStack_10c [8];
  float afStack_ec [8];
  float local_cc [8];
  float afStack_ac [8];
  int aiStack_8c [8];
  float *local_6c [4];
  _Rb_tree_node *local_5c;
  int local_58;
  _Rb_tree_node *local_4c;
  float local_48;
  float local_44;
  _Rb_tree_node **local_3c;
  int local_38 [10];
  
  iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))();
  piVar14 = informationManager;
  local_2c4 = iVar5;
  if (param_3._0_1_ == '\0') {
    *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = 0;
    cVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    if (cVar4 != '\0') {
      *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = 0;
      return (longdouble)*(float *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
    }
    lVar22 = (longdouble)0;
    lVar21 = (longdouble)*(float *)(*(int *)(param_1 + 0x14) + local_2c4 * 4);
    *(bool *)(local_2c4 + *(int *)(param_1 + 0x1c)) =
         (byte)(lVar21 < lVar22 | (byte)((ushort)((ushort)(NAN(lVar21) || NAN(lVar22)) << 10) >> 8)
               | (byte)((ushort)((ushort)(lVar21 == lVar22) << 0xe) >> 8)) != 0x40;
    *(float *)(*(int *)(param_1 + 0x14) + local_2c4 * 4) = (float)lVar22;
    return lVar22;
  }
  uVar6 = (**(code **)(*(int *)_param_2 + 0xd0))();
  if (((uVar6 & 0xffff) == 0) ||
     (iVar5 = *piVar14 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10)) {
    local_2c8 = (Information *)0x0;
  }
  else {
    local_2c8 = *(Information **)(iVar5 + -8);
  }
  piVar14 = (int *)0x0;
  if (local_2c8 != (Information *)0xffffffdc) {
    piVar14 = *(int **)(local_2c8 + 0x24);
  }
  local_2cc = 0;
  if (local_2c8 != (Information *)0xffffffdc) {
    local_2cc = *(int *)(local_2c8 + 0x38);
  }
  iVar5 = 0;
  if (local_2c8 != (Information *)0xffffffdc) {
    iVar5 = *(int *)(local_2c8 + 0x2c);
  }
  local_2cd = '\0';
  if ((iVar5 != 0) &&
     (iVar5 = (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 0x20) + 0x98))(),
     *(char *)(*(int *)(iVar5 + 0x14) + 0x30) != '\0')) {
    local_2cd = '\x01';
  }
  pfVar7 = (float *)(**(code **)(*(int *)local_2c8 + 0x1c))();
  local_15c = *pfVar7;
  local_158 = pfVar7[1];
  local_154 = pfVar7[2];
  local_2ce = '\0';
  if (((byte)local_2c8[4] & 0x10) == 0) {
    if ((*(uint *)(local_2c8 + 0x10) >> 4 & 1) != 0) {
      piVar12 = (int *)0x0;
      if (local_2c8 != (Information *)0xffffffdc) {
        piVar12 = *(int **)(local_2c8 + 0x34);
      }
      cVar4 = (**(code **)(*piVar12 + 0x2c))();
      if (cVar4 != '\0') goto LAB_08580c78;
    }
  }
  else {
LAB_08580c78:
    local_2ce = '\x01';
  }
  local_2d4 = (**(code **)(*piVar14 + 0x40))();
  local_2d8 = _DAT_08674ba4;
  iVar5 = (**(code **)(*(int *)_param_2 + 0x60))();
  if (iVar5 != 0) {
    piVar14 = (int *)(**(code **)(*(int *)_param_2 + 0x60))();
    iVar5 = (**(code **)(*piVar14 + 0x10))();
    if (iVar5 == 0xe) {
      piVar14 = (int *)(**(code **)(*(int *)_param_2 + 0x60))();
      iVar5 = (**(code **)(*piVar14 + 0x1c))();
      if (iVar5 == 0) {
        local_2d8 = 0.0;
      }
      else if (iVar5 == 6) {
        local_2d8 = _DAT_086b6b10;
      }
    }
  }
  iVar5 = 0;
  do {
    afStack_10c[iVar5] = 0.75;
    afStack_ec[iVar5] = 0.0;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  if (*(char *)(local_2c4 + *(int *)(param_1 + 0x1c)) == '\0') {
    iVar5 = *(int *)(param_1 + 0x30);
    lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
    local_32c = (float)lVar22;
    iVar8 = (**(code **)(*(int *)_param_2 + 0xe0))();
    fVar15 = (local_32c - *(float *)(*(int *)(param_1 + 0x2c) + iVar8 * 4)) +
             *(float *)(iVar5 + local_2c4 * 4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30);
    lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
    local_2dc = (float)lVar22;
    iVar8 = (**(code **)(*(int *)_param_2 + 0xe0))();
    fVar15 = local_2dc - *(float *)(*(int *)(param_1 + 0x2c) + iVar8 * 4);
  }
  *(float *)(iVar5 + local_2c4 * 4) = fVar15;
  lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(*(int *)(param_1 + 0x2c) + local_2c4 * 4) = (float)lVar22;
  cVar4 = (**(code **)(*(int *)_param_2 + 0x1a0))();
  if (((cVar4 == '\0') || (iVar5 = *(int *)(*(int *)(param_1 + 0x38) + local_2c4 * 4), iVar5 == -1))
     || (*(float *)(*(int *)(param_1 + 0x30) + local_2c4 * 4) <= _DAT_08679588)) {
    iVar5 = *(int *)(param_1 + 0x28);
    lVar22 = (longdouble)BotMain::getInvAttention(_param_2);
    *(float *)(iVar5 + local_2c4 * 4) =
         (float)(lVar22 * (longdouble)*(float *)(iVar5 + local_2c4 * 4));
  }
  else {
    BotMain::resetSensingQuadInertia(_param_2,(&(anonymous_namespace)::botQuadMapping)[iVar5]);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + local_2c4 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x30) + local_2c4 * 4) = 0;
  }
  lVar21 = (longdouble)BotMain::getInvAttention(_param_2);
  lVar22 = (longdouble)0;
  if ((byte)(lVar21 < lVar22 | (byte)((ushort)((ushort)(NAN(lVar21) || NAN(lVar22)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar21 == lVar22) << 0xe) >> 8)) == 0x40) {
    BotMain::setInvAttention(_param_2,1.0);
    *(undefined4 *)(*(int *)(param_1 + 0x30) + local_2c4 * 4) = 0;
  }
  puVar16 = auStack_34c;
  iVar5 = 0;
  do {
    lVar22 = (longdouble)
             BotMain::getSensingQuadInertia
                       (_param_2,(&(anonymous_namespace)::botQuadMapping)[iVar5]);
    afStack_ac[iVar5] = 0.0;
    local_cc[iVar5] = (float)(lVar22 * (longdouble)local_2d8);
    puVar9 = operator_new(8);
    *puVar9 = &PTR__FireDanger_0870f248;
    puVar9[1] = 0;
    if (puVar9 == (undefined4 *)0x0) {
      std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
      std::string::string((string *)&local_12c,"",local_11c);
      ref2::Debug::Debug(local_24c,4,&local_12c,0);
      std::operator<<(local_23c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_24c);
      std::string::_Rep::_M_dispose((allocator *)(local_12c + -0xc));
      std::string::~string((string *)&local_14c);
    }
    aiStack_8c[iVar5] = (int)puVar9;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  puVar9 = (undefined4 *)(**(code **)(*IAIEnvironment::instance + 8))();
  local_6c[0] = (float *)std::__default_alloc_template<true,0>::allocate(0x10);
  *local_6c[0] = (float)local_6c[0];
  local_6c[0][1] = (float)local_6c[0];
  local_14c = (_Rb_tree_node *)*local_6c[0];
  local_13c = local_14c;
  std::
  list<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  ::
  _M_insert_dispatch<std::_List_iterator<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::pair<dice::bf::ai::FireObject*,unsigned_int>const&,std::pair<dice::bf::ai::FireObject*,unsigned_int>const*>>
            (local_6c,&local_13c,*(undefined4 *)*puVar9,(undefined4 *)*puVar9);
  local_288 = (float *)*local_6c[0];
  if (local_288 != local_6c[0]) {
    do {
      fVar15 = local_288[2];
      iVar5 = *(int *)((int)fVar15 + 4);
      lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
      lVar22 = (longdouble)*(float *)(iVar5 + local_2d4 * 4) /
               ((lVar22 - (longdouble)*(float *)((int)fVar15 + 0x20)) *
                (longdouble)*(float *)((int)fVar15 + 0x24) + (longdouble)_DAT_0866ebd4);
      if (lVar22 <= (longdouble)_DAT_08665fa0) {
        local_340 = 0x3dcccccd;
        lVar22 = (longdouble)0.1;
      }
      local_14c = *(_Rb_tree_node **)((int)fVar15 + 8);
      local_148 = *(float *)((int)fVar15 + 0xc);
      local_144 = *(float *)((int)fVar15 + 0x10);
      local_33c = (float)lVar22;
      (anonymous_namespace)::computeQuadrants
                (local_284,local_284 + 1,(Vec3 *)&local_15c,(Vec3 *)&local_14c);
      iVar5 = 0;
      do {
        iVar8 = local_284[iVar5];
        afStack_ec[iVar8] = afStack_ec[iVar8] + local_33c;
        iVar8 = local_284[iVar5];
        local_cc[iVar8] = local_cc[iVar8] + local_33c;
        local_344 = local_284[iVar5];
        if (afStack_ac[local_344] < local_33c) {
          afStack_ac[local_344] = local_33c;
          *(float *)(aiStack_8c[local_284[iVar5]] + 4) = fVar15;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
      local_288 = (float *)*local_288;
    } while (local_288 != local_6c[0]);
  }
  local_2e4 = (int *)(**(code **)(*(int *)_param_2 + 0xa4))();
  piVar14 = (int *)*local_2e4;
  local_2e0 = (int *)*piVar14;
  if (local_2e0 != piVar14) {
    do {
      local_2e8 = (uint *)local_2e0[2];
      uVar6 = *local_2e8 & 0xffff;
      if ((uVar6 == 0) ||
         (iVar5 = *informationManager + uVar6 * 8,
         (uint)*(ushort *)(iVar5 + -2) != *local_2e8 >> 0x10)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + -8);
      }
      iVar8 = 0;
      if ((iVar5 != 0) && (iVar5 != -0x24)) {
        iVar8 = *(int *)(iVar5 + 0x30);
      }
      if (((iVar5 != 0) && (iVar8 != 0)) &&
         ((local_2ce != '\0' || ((*(byte *)(iVar5 + 4) & 0x10) == 0)))) {
        local_2ec = *(float *)(*(int *)(iVar8 + 8) + local_2d4 * 4);
        if ((char)local_2e8[4] == '\0') {
          lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
          local_2ec = (float)(((lVar22 - (longdouble)(float)local_2e8[5]) /
                              (longdouble)_DAT_086644b4) * (longdouble)local_2ec);
        }
        iVar5 = 0;
        (anonymous_namespace)::computeQuadrants
                  (local_294,local_294 + 1,(Vec3 *)&local_15c,(Vec3 *)(local_2e8 + 1));
        do {
          iVar8 = local_294[iVar5];
          local_cc[iVar8] = local_2ec + local_cc[iVar8];
          iVar8 = local_294[iVar5];
          if (afStack_ac[iVar8] < local_2ec) {
            afStack_ac[iVar8] = local_2ec;
            cVar4 = (**(code **)(*(int *)aiStack_8c[local_294[iVar5]] + 0xc))();
            if (cVar4 == '\0') {
              local_30c = local_294[iVar5];
              if ((int *)aiStack_8c[local_30c] != (int *)0x0) {
                (**(code **)(*(int *)aiStack_8c[local_30c] + 4))();
                local_30c = local_294[iVar5];
              }
              puVar9 = operator_new(8);
              uVar6 = *local_2e8;
              *puVar9 = &PTR__InfoDanger_0870d8a8;
              puVar9[1] = uVar6;
              if (puVar9 == (undefined4 *)0x0) {
                std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
                std::string::string((string *)&local_12c,"",local_11c);
                ref2::Debug::Debug(local_24c,4,&local_12c,0);
                std::operator<<(local_23c,"AI::Allocation failed");
                ref2::Debug::~Debug(local_24c);
                std::string::_Rep::_M_dispose((allocator *)(local_12c + -0xc));
                std::string::~string((string *)&local_14c);
              }
              aiStack_8c[local_30c] = (int)puVar9;
            }
            else {
              *(uint *)(aiStack_8c[local_294[iVar5]] + 4) = *local_2e8;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 2);
        piVar14 = (int *)*local_2e4;
      }
      local_2e0 = (int *)*local_2e0;
    } while (local_2e0 != piVar14);
  }
  local_5c = (_Rb_tree_node *)0x0;
  local_5c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x14);
  local_58 = 0;
  *(undefined4 *)local_5c = 0;
  *(undefined4 *)(local_5c + 4) = 0;
  *(_Rb_tree_node **)(local_5c + 8) = local_5c;
  *(_Rb_tree_node **)(local_5c + 0xc) = local_5c;
  puVar9 = (undefined4 *)(**(code **)(*(int *)_param_2 + 0x88))();
  local_2a8 = *(undefined4 **)*puVar9;
  while( true ) {
    piVar14 = (int *)(**(code **)(*(int *)_param_2 + 0x88))();
    uVar20 = (undefined1)in_FPUControlWord;
    if (local_2a8 == (undefined4 *)*piVar14) break;
    puVar1 = (uint *)local_2a8[2];
    if ((char)puVar1[5] != '\0') {
      uVar6 = *puVar1 & 0xffff;
      if ((uVar6 == 0) ||
         (iVar5 = *informationManager + uVar6 * 8, (uint)*(ushort *)(iVar5 + -2) != *puVar1 >> 0x10)
         ) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = *(int **)(iVar5 + -8);
      }
      local_2f0 = 0;
      if ((piVar14 != (int *)0x0) && (local_2f0 = 0, piVar14 != (int *)0xffffffdc)) {
        local_2f0 = piVar14[0xc];
      }
      if ((((piVar14 != (int *)0x0) && (local_2f0 != 0)) &&
          ((local_2ce != '\0' || ((*(byte *)(piVar14 + 1) & 0x10) == 0)))) &&
         (((uint)piVar14[4] >> 3 & 1) != 0)) {
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::insert_unique((uint *)&local_14c);
        local_29c = local_14c;
        local_298 = local_148._0_1_;
        local_2f4 = *(float *)(*(int *)(local_2f0 + 8) + local_2d4 * 4);
        pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))();
        local_14c = (_Rb_tree_node *)(*pfVar7 - local_15c);
        local_148 = pfVar7[1] - local_158;
        local_144 = pfVar7[2] - local_154;
        local_2f4 = (_DAT_0866ebd4 /
                    (SQRT(local_144 * local_144 +
                          (float)local_14c * (float)local_14c + local_148 * local_148) *
                     _DAT_08674ba4 + _DAT_0866ebd4)) * local_2f4;
        local_13c = local_14c;
        local_138 = local_148;
        local_134 = local_144;
        if ((char)puVar1[5] != '\0') {
          lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
          local_2f4 = (float)((lVar22 - (longdouble)(float)puVar1[6]) * (longdouble)local_2f4);
        }
        pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))();
        local_14c = (_Rb_tree_node *)*pfVar7;
        local_148 = pfVar7[1];
        local_144 = pfVar7[2];
        (anonymous_namespace)::computeQuadrants
                  (local_2a4,local_2a4 + 1,(Vec3 *)&local_15c,(Vec3 *)&local_14c);
        local_2f8 = 0;
        do {
          iVar8 = local_2f8;
          iVar5 = local_2a4[local_2f8];
          local_cc[iVar5] = local_2f4 + local_cc[iVar5];
          iVar5 = local_2a4[local_2f8];
          if (afStack_ac[iVar5] < local_2f4) {
            afStack_ac[iVar5] = local_2f4;
            cVar4 = (**(code **)(*(int *)aiStack_8c[local_2a4[local_2f8]] + 0xc))();
            if (cVar4 == '\0') {
              local_314 = local_2a4[iVar8];
              if ((int *)aiStack_8c[local_314] != (int *)0x0) {
                (**(code **)(*(int *)aiStack_8c[local_314] + 4))();
                local_314 = local_2a4[iVar8];
              }
              puVar9 = operator_new(8);
              uVar6 = *puVar1;
              *puVar9 = &PTR__InfoDanger_0870d8a8;
              puVar9[1] = uVar6;
              if (puVar9 == (undefined4 *)0x0) {
                std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
                std::string::string((string *)&local_12c,"",local_11c);
                ref2::Debug::Debug(local_24c,4,&local_12c,0);
                std::operator<<(local_23c,"AI::Allocation failed");
                ref2::Debug::~Debug(local_24c);
                std::string::_Rep::_M_dispose((allocator *)(local_12c + -0xc));
                std::string::~string((string *)&local_14c);
              }
              aiStack_8c[local_314] = (int)puVar9;
            }
            else {
              *(uint *)(aiStack_8c[local_2a4[iVar8]] + 4) = *puVar1;
            }
          }
          local_2f8 = local_2f8 + 1;
        } while (local_2f8 < 2);
      }
    }
    local_2a8 = (undefined4 *)*local_2a8;
  }
  local_2fc = _param_2 + 300;
  local_2b8 = *(int *)(*(int *)(_param_2 + 300) + 8);
  if (local_2b8 != *(int *)(_param_2 + 300)) {
    do {
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::find((uint *)&local_4c);
      if (local_4c == local_5c) {
        iVar5 = *(int *)(local_2b8 + 0x14);
        local_4c = *(_Rb_tree_node **)(iVar5 + 8);
        local_48 = *(float *)(iVar5 + 0xc);
        local_44 = *(float *)(iVar5 + 0x10);
        (anonymous_namespace)::computeQuadrants
                  (local_2b4,local_2b4 + 1,(Vec3 *)&local_15c,(Vec3 *)&local_4c);
        iVar5 = *(int *)(local_2b8 + 0x14);
        iVar8 = *(int *)(iVar5 + 4);
        lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))();
        iVar18 = 0;
        local_300 = (float)(((longdouble)*(float *)(iVar8 + local_2d4 * 4) /
                            ((lVar22 - (longdouble)*(float *)(iVar5 + 0x20)) *
                             (longdouble)*(float *)(iVar5 + 0x24) + (longdouble)_DAT_0866ebd4)) *
                           (longdouble)_DAT_0866d614);
        do {
          iVar5 = local_2b4[iVar18];
          afStack_ec[iVar5] = local_300 * _DAT_08674bc8 + afStack_ec[iVar5];
          iVar5 = local_2b4[iVar18];
          local_cc[iVar5] = local_300 + local_cc[iVar5];
          iVar5 = local_2b4[iVar18];
          if (afStack_ac[iVar5] < local_300) {
            afStack_10c[iVar5] = 1.0;
            afStack_ac[local_2b4[iVar18]] = local_300;
            cVar4 = (**(code **)(*(int *)aiStack_8c[local_2b4[iVar18]] + 8))();
            if (cVar4 == '\0') {
              local_310 = local_2b4[iVar18];
              if ((int *)aiStack_8c[local_310] != (int *)0x0) {
                (**(code **)(*(int *)aiStack_8c[local_310] + 4))();
                local_310 = local_2b4[iVar18];
              }
              puVar9 = operator_new(8);
              uVar2 = *(undefined4 *)(local_2b8 + 0x14);
              *puVar9 = &PTR__FireDanger_0870f248;
              puVar9[1] = uVar2;
              if (puVar9 == (undefined4 *)0x0) {
                std::string::string((string *)&local_4c,"",(allocator *)&local_14c);
                std::string::string((string *)&local_13c,"",(allocator *)&local_12c);
                ref2::Debug::Debug(local_24c,4,&local_13c,0);
                std::operator<<(local_23c,"AI::Allocation failed");
                ref2::Debug::~Debug(local_24c);
                std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
                std::string::~string((string *)&local_4c);
              }
              aiStack_8c[local_310] = (int)puVar9;
            }
            else {
              *(undefined4 *)(aiStack_8c[local_2b4[iVar18]] + 4) = *(undefined4 *)(local_2b8 + 0x14)
              ;
            }
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < 2);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2b8);
      uVar20 = (undefined1)in_FPUControlWord;
    } while (local_2b8 != *(int *)local_2fc);
  }
  iVar5 = 1;
  local_304 = 0.0;
  do {
    local_304 = local_304 + local_cc[iVar5];
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  iVar5 = 1;
  bVar19 = false;
  local_3c = (_Rb_tree_node **)0x0;
  pp_Var13 = (_Rb_tree_node **)0x1;
  do {
    fVar15 = local_cc[(int)pp_Var13];
    if (fVar15 <= local_cc[0]) {
      if ((byte)(fVar15 < local_cc[0] |
                 (byte)((ushort)((ushort)(NAN(fVar15) || NAN(local_cc[0])) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar15 == local_cc[0]) << 0xe) >> 8)) == 0x40) {
        local_38[iVar5 + -1] = (int)pp_Var13;
        iVar5 = iVar5 + 1;
        if (pp_Var13 == *(_Rb_tree_node ***)(*(int *)(param_1 + 0x38) + local_2c4 * 4)) {
          bVar19 = true;
        }
      }
    }
    else {
      local_3c = pp_Var13;
      iVar5 = 1;
      bVar19 = pp_Var13 == *(_Rb_tree_node ***)(*(int *)(param_1 + 0x38) + local_2c4 * 4);
      local_cc[0] = fVar15;
    }
    pp_Var13 = (_Rb_tree_node **)((int)pp_Var13 + 1);
  } while ((int)pp_Var13 < 8);
  if (bVar19) {
    pp_Var13 = *(_Rb_tree_node ***)(*(int *)(param_1 + 0x38) + local_2c4 * 4);
  }
  else {
    pp_Var13 = local_3c;
    if (1 < iVar5) {
      uVar11 = (ref2::Rand & 0xffff) * 0x5e30;
      local_250 = (float)iVar5 - (float)_DAT_08679330;
      uVar6 = ((int)uVar11 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar6 = ((int)uVar6 >> 0xf) + (uVar11 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
      uVar11 = uVar6 + 0x80000001;
      if ((int)uVar11 < 0) {
        uVar11 = uVar6;
      }
      uVar3 = (uVar11 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar3 >> 0x10) + ((int)uVar11 >> 0x10) * 0x661f;
      uVar6 = ((int)uVar6 >> 0xf) + (uVar3 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
      ref2::Rand = uVar6 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar6;
      }
      local_2bc = CONCAT11(0xc,uVar20);
      local_2c0 = (int)ROUND((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
                             (((float)iVar5 - (float)_DAT_08679330) - 0.0) + 0.0);
      pp_Var13 = (_Rb_tree_node **)local_38[local_2c0 + -1];
    }
  }
  local_4c = (_Rb_tree_node *)0x0;
  local_48 = 0.0;
  local_44 = 0.0;
  iVar5 = (**(code **)(*(int *)aiStack_8c[(int)pp_Var13] + 0x14))();
  if (iVar5 == 0) {
    lVar21 = (longdouble)
             BotMain::getSensingQuadInertia
                       (_param_2,(&(anonymous_namespace)::botQuadMapping)[(int)pp_Var13]);
    lVar22 = (longdouble)0;
    if ((lVar22 <= lVar21) && (lVar22 = lVar21, (longdouble)_DAT_08680fe0 < lVar21)) {
      lVar22 = (longdouble)_DAT_08680fe0;
    }
    (anonymous_namespace)::getQuadRecommendedLookDirection
              ((_anonymous_namespace_ *)&local_27c,local_2c8,(int)pp_Var13,
               (float)((longdouble)_DAT_0866ebd4 - lVar22 / (longdouble)_DAT_086644b4));
    local_4c = local_27c;
    local_48 = local_278;
    local_44 = local_274;
  }
  else {
    cVar4 = (**(code **)(*(int *)aiStack_8c[(int)pp_Var13] + 0x10))();
    if (cVar4 == '\0') {
      uVar6 = *(uint *)(*(int *)(param_1 + 8) + local_2c4 * 4);
      uVar11 = uVar6 & 0xffff;
      if ((uVar11 == 0) ||
         (iVar5 = *informationManager + uVar11 * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10))
      {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + -8);
      }
      *(_Rb_tree_node **)(iVar5 + 0x3c) = local_14c;
      *(float *)(iVar5 + 0x40) = local_148;
      *(float *)(iVar5 + 0x44) = local_144;
    }
    else {
      uVar6 = *(uint *)(*(int *)(param_1 + 8) + local_2c4 * 4);
      uVar11 = uVar6 & 0xffff;
      if ((uVar11 == 0) ||
         (iVar5 = *informationManager + uVar11 * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10))
      {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + -8);
      }
      *(_Rb_tree_node **)(iVar5 + 0x3c) = local_14c;
      *(float *)(iVar5 + 0x40) = local_148;
      *(float *)(iVar5 + 0x44) = local_144;
      local_13c = (_Rb_tree_node *)((float)local_14c - local_15c);
      local_138 = local_148 - local_158;
      local_134 = local_144 - local_154;
      local_12c = local_13c;
      local_128 = local_138;
      local_124 = local_134;
      local_4c = local_13c;
      local_48 = local_138;
      local_44 = local_134;
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4c);
      if (local_2cd == '\0') {
        pAVar10 = (AIObjectControlInfo *)
                  (**(code **)(**(int **)(*(int *)(local_2cc + 4) + 0x20) + 0x98))();
        cVar4 = AIObjectControlInfo::validateCameraDirection(pAVar10,(Vec3 *)&local_4c);
        if (cVar4 == '\0') {
          local_13c = (_Rb_tree_node *)0x0;
          local_138 = 0.0;
          local_134 = 0.0;
          iVar5 = (**(code **)(*(int *)local_2c8 + 0x28))();
          local_13c = (_Rb_tree_node *)
                      (*(float *)(iVar5 + 0x14) * local_44 - *(float *)(iVar5 + 0x18) * local_48);
          local_138 = *(float *)(iVar5 + 0x18) * (float)local_4c -
                      local_44 * *(float *)(iVar5 + 0x10);
          local_134 = local_48 * *(float *)(iVar5 + 0x10) -
                      (float)local_4c * *(float *)(iVar5 + 0x14);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_13c);
          iVar5 = (**(code **)(*(int *)local_2c8 + 0x28))();
          local_4c = (_Rb_tree_node *)
                     (local_138 * *(float *)(iVar5 + 0x18) - local_134 * *(float *)(iVar5 + 0x14));
          local_48 = local_134 * *(float *)(iVar5 + 0x10) -
                     (float)local_13c * *(float *)(iVar5 + 0x18);
          local_44 = (float)local_13c * *(float *)(iVar5 + 0x14) -
                     local_138 * *(float *)(iVar5 + 0x10);
        }
      }
    }
  }
  iVar5 = 0;
  do {
    if ((int *)aiStack_8c[iVar5] != (int *)0x0) {
      (**(code **)(*(int *)aiStack_8c[iVar5] + 4))();
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  pAVar10 = (AIObjectControlInfo *)
            (**(code **)(**(int **)(*(int *)(local_2cc + 4) + 0x20) + 0x98))();
  pfVar7 = (float *)AIObjectControlInfo::getCameraTransformation(pAVar10);
  if ((_DAT_086b6b14 <=
       ABS(pfVar7[6] * local_44 + pfVar7[4] * (float)local_4c + pfVar7[5] * local_48)) ||
     (_DAT_086b6b14 <= ABS(*pfVar7 * (float)local_4c + local_48 * pfVar7[1] + local_44 * pfVar7[2]))
     ) {
    *(bool *)(local_2c4 + *(int *)(param_1 + 0x1c)) =
         *(_Rb_tree_node ***)(*(int *)(param_1 + 0x38) + local_2c4 * 4) != pp_Var13;
    *(_Rb_tree_node ***)(*(int *)(param_1 + 0x38) + local_2c4 * 4) = pp_Var13;
    if (local_2cd == '\0') {
      pAVar10 = (AIObjectControlInfo *)
                (**(code **)(**(int **)(*(int *)(local_2cc + 4) + 0x20) + 0x98))();
      cVar4 = AIObjectControlInfo::validateCameraDirection(pAVar10,(Vec3 *)&local_4c);
      if (cVar4 == '\0') {
        fVar15 = 0.0;
        *(undefined4 *)(*(int *)(param_1 + 0x14) + local_2c4 * 4) = 0;
        if (local_58 != 0) {
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)&local_5c,*(_Rb_tree_node **)(local_5c + 4));
          *(_Rb_tree_node **)(local_5c + 8) = local_5c;
          *(undefined4 *)(local_5c + 4) = 0;
          *(_Rb_tree_node **)(local_5c + 0xc) = local_5c;
          local_58 = 0;
        }
        puVar17 = (undefined4 *)&stack0xfffffca4;
        std::__simple_alloc<std::_Rb_tree_node<unsigned_int>,std::__default_alloc_template<true,0>>
        ::deallocate(local_5c,1);
        goto LAB_085817d5;
      }
    }
    puVar16 = &stack0xfffffca4;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))();
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)((longdouble)1 + lVar22);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    (**(code **)(*(int *)_param_2 + 0xe0))();
    lVar22 = (longdouble)AIRadio::getMessageStrength();
    local_308 = (float)(((longdouble)1 + lVar22) * (longdouble)local_308);
    lVar22 = (longdouble)
             DecleiningSlopeCurve::calculate
                       ((_DAT_08679274 * *(float *)(*(int *)(param_1 + 0x28) + local_2c4 * 4) +
                        local_304 * _DAT_08665fa0) * local_308 * afStack_10c[(int)pp_Var13]);
    *(float *)(*(int *)(param_1 + 0x14) + local_2c4 * 4) = (float)lVar22;
    fVar15 = *(float *)(*(int *)(param_1 + 0x14) + local_2c4 * 4);
  }
  else {
    fVar15 = 0.0;
    *(undefined4 *)(*(int *)(param_1 + 0x38) + local_2c4 * 4) = 0xffffffff;
    *(undefined1 *)(local_2c4 + *(int *)(param_1 + 0x1c)) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + local_2c4 * 4) = 0;
  }
  if (local_58 != 0) {
    pp_Var13 = &local_5c;
    *(int *)(puVar16 + -4) = local_58;
    *(int *)(puVar16 + -8) = local_58;
    *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(local_5c + 4);
    *(_Rb_tree_node ***)(puVar16 + -0x10) = pp_Var13;
    *(undefined4 *)(puVar16 + -0x14) = 0x858180d;
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 **)(puVar16 + -0x10),*(_Rb_tree_node **)(puVar16 + -0xc));
    *(_Rb_tree_node **)(local_5c + 8) = local_5c;
    *(undefined4 *)(local_5c + 4) = 0;
    *(_Rb_tree_node **)(local_5c + 0xc) = local_5c;
    local_58 = 0;
  }
  *(_Rb_tree_node ***)(puVar16 + -4) = pp_Var13;
  *(_Rb_tree_node ***)(puVar16 + -8) = pp_Var13;
  *(undefined4 *)(puVar16 + -0xc) = 1;
  puVar17 = (undefined4 *)(puVar16 + -0x10);
  *(_Rb_tree_node **)(puVar16 + -0x10) = local_5c;
  *(undefined4 *)(puVar16 + -0x14) = 0x85817cf;
  std::__simple_alloc<std::_Rb_tree_node<unsigned_int>,std::__default_alloc_template<true,0>>::
  deallocate(*(_Rb_tree_node **)(puVar16 + -0x10),*(uint *)(puVar16 + -0xc));
  *(float ***)(puVar16 + -0x10) = local_6c;
LAB_085817d5:
  puVar17[-1] = 0x85817da;
  std::
  _List_base<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  ::clear((_List_base<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
           *)*puVar17);
  puVar17[1] = 0x10;
  *puVar17 = local_6c[0];
  puVar17[-1] = 0x85817e7;
  std::__default_alloc_template<true,0>::deallocate((void *)*puVar17,puVar17[1]);
  return (longdouble)fVar15;
}

