// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0856A5E0


/* WARNING: Removing unreachable block (ram,0x0856c5fb) */
/* WARNING: Removing unreachable block (ram,0x0856c783) */
/* WARNING: Removing unreachable block (ram,0x0856c622) */
/* WARNING: Removing unreachable block (ram,0x0856c6bf) */
/* WARNING: Removing unreachable block (ram,0x0856c6cf) */
/* WARNING: Removing unreachable block (ram,0x0856c6e6) */
/* WARNING: Removing unreachable block (ram,0x0856c6a5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBFire::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBFire::calculateUrgency(BBFire *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar8;
  float fVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  AIRadio *pAVar13;
  IAIObject *pIVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  Vec3 *pVVar20;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  Vec3 *pVVar26;
  float *pfVar27;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar28;
  AIStrategicArea *pAVar29;
  AIPlayer *pAVar30;
  AIObjectControlInfo *pAVar31;
  _Rb_tree_node *p_Var32;
  uint uVar33;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *extraout_ECX;
  int *piVar34;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  float fVar39;
  IAIObject *pIVar40;
  AIStrategicArea *pAVar41;
  longdouble lVar42;
  longdouble lVar43;
  longdouble lVar44;
  longdouble lVar45;
  undefined8 uVar46;
  Vec3 *pVVar47;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar48;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar49;
  IPIUnit *local_254;
  float local_24c;
  float local_234;
  float local_228;
  uint local_224;
  float local_220;
  float local_21c;
  float local_218;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_214;
  int *local_210;
  int *local_204;
  uint local_200;
  int local_1fc;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_1f0;
  IAIObject *local_1ec;
  int *local_1e8;
  int local_1e4;
  int *local_1d8;
  float local_1c0;
  float local_1b4;
  byte local_1ad;
  uint local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_18c;
  uint local_188;
  undefined4 *local_184;
  int local_180;
  int local_17c;
  float local_178;
  undefined4 local_174;
  int local_170;
  IAIObject *local_16c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_168;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_164;
  IAIObject **local_15c;
  Vec3 *local_158;
  Vec3 *local_154;
  float afStack_14c [8];
  IAIObject *local_12c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_128;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_124;
  IAIObject *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  IAIObject *local_10c;
  float local_108;
  float local_104;
  IAIObject *local_fc;
  IAIObject *local_5c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_58;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_54;
  IAIObject *local_4c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_48;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_44;
  IAIObject *local_3c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_38;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_34;
  IAIObject *local_2c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_28;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_24;
  
  if (param_2) {
    lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    pIVar14 = IAIEnvironment::instance;
    fVar1 = (float)lVar42;
    iVar17 = (**(code **)(*IAISettings::instance + 0x78))(IAISettings::instance);
    pIVar40 = pIVar14;
    if (_DAT_08674bb8 < fVar1 - *(float *)(this + 0x2c)) {
      local_2c = *(IAIObject **)(*(int *)(this + 0x30) + 8);
      local_3c = *(IAIObject **)(this + 0x30);
      if (local_2c != local_3c) {
        do {
          uVar33 = *(uint *)(local_2c + 0x10) & 0xffff;
          if ((uVar33 == 0) ||
             (iVar19 = *informationManager + uVar33 * 8,
             (uint)*(ushort *)(iVar19 + -2) != *(uint *)(local_2c + 0x10) >> 0x10)) {
            iVar19 = 0;
          }
          else {
            iVar19 = *(int *)(iVar19 + -8);
          }
          if (iVar19 == 0) {
            operator_delete(*(void **)(local_2c + 0x14));
            local_3c = local_2c;
            local_4c = local_2c;
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_3c);
            local_4c = local_2c;
            local_5c = local_2c;
            p_Var32 = (_Rb_tree_node *)
                      std::_Rb_tree_rebalance_for_erase
                                ((_Rb_tree_node_base *)local_2c,
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 4),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 8),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFire::BBPFeedback*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var32,1);
            *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
            local_2c = local_3c;
          }
          else {
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2c);
          }
          local_3c = *(IAIObject **)(this + 0x30);
        } while (local_2c != local_3c);
      }
      *(float *)(this + 0x2c) = fVar1;
      pIVar40 = local_2c;
    }
    pVVar20 = (Vec3 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
    uVar33 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar33 & 0xffff) == 0) ||
       (iVar19 = *informationManager + (uVar33 & 0xffff) * 8,
       (uint)*(ushort *)(iVar19 + -2) != uVar33 >> 0x10)) {
      local_1d8 = (int *)0x0;
    }
    else {
      local_1d8 = *(int **)(iVar19 + -8);
    }
    pvVar21 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
              (**(code **)(*local_1d8 + 0x1c))(local_1d8);
    if (((local_1d8[1] & 0x40U) == 0) && ((local_1d8[1] & 0x10U) == 0)) {
      lVar42 = (longdouble)
               (**(code **)(*(int *)pIVar14 + 0xb4))
                         (pIVar14,*(undefined4 *)pvVar21,*(undefined4 *)(pvVar21 + 8),pIVar40);
      lVar43 = (longdouble)
               (**(code **)(*(int *)pIVar14 + 0x9c))
                         (pIVar14,*(undefined4 *)pvVar21,*(undefined4 *)(pvVar21 + 8));
      pIVar40 = pIVar14;
      if (_DAT_0866ebcc < (float)((longdouble)(float)lVar42 - lVar43)) goto LAB_0856a6b5;
    }
    local_1e4 = 0;
    if (local_1d8 != (int *)0xffffffdc) {
      local_1e4 = local_1d8[0xc];
    }
    piVar34 = (int *)0x0;
    if (local_1d8 != (int *)0xffffffdc) {
      piVar34 = (int *)local_1d8[9];
    }
    local_1e8 = (int *)0x0;
    if (local_1d8 != (int *)0xffffffdc) {
      local_1e8 = (int *)local_1d8[0xd];
    }
    local_1ec = (IAIObject *)0x0;
    if (local_1d8 != (int *)0xffffffdc) {
      pIVar40 = (IAIObject *)local_1d8[0xe];
      local_1ec = pIVar40;
    }
    local_1f0 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
    if (local_1d8 != (int *)0xffffffdc) {
      local_1f0 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                  local_1d8[0xb];
    }
    piVar6 = *(int **)(*(int *)(local_1e4 + 4) + 0x20);
    iVar19 = (**(code **)(*piVar6 + 0x98))(piVar6,3,pIVar40,pIVar40);
    cVar15 = *(char *)(*(int *)(iVar19 + 8) + 0x16);
    iVar19 = (**(code **)(*piVar34 + 0x40))(piVar34);
    local_1fc = 0;
    if (cVar15 != '\0') {
      pAVar30 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
      piVar34 = (int *)AIPlayer::getSoldier(pAVar30);
      uVar18 = (**(code **)(*piVar34 + 0x58))(piVar34,pVVar20);
      if (((uVar18 & 0xffff) == 0) ||
         (iVar22 = *informationManager + (uVar18 & 0xffff) * 8,
         (uint)*(ushort *)(iVar22 + -2) != uVar18 >> 0x10)) {
        iVar22 = 0;
      }
      else {
        iVar22 = *(int *)(iVar22 + -8);
      }
      piVar34 = (int *)0x0;
      if (iVar22 != -0x24) {
        piVar34 = *(int **)(iVar22 + 0x24);
      }
      local_1fc = (**(code **)(*piVar34 + 0x40))(piVar34);
    }
    local_1a8 = 0;
    local_1a0 = 0.0;
    local_1b4 = 0.0;
    local_200 = 0xffffffff;
    iVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar22 = *(int *)(*(int *)(this + 8) + iVar22 * 4);
    iVar23 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar7 = *(undefined4 *)(*(int *)(this + 0x28) + iVar23 * 4);
    local_1ad = 0;
    puVar24 = (undefined4 *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,pVVar20);
    pvVar35 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)*puVar24;
    pAVar41 = (AIStrategicArea *)param_1;
    uVar25 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar23 = (**(code **)(pvVar35 + 0x7c))(puVar24,uVar25);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicObject(this_00,iVar23);
    if (this_01 == (AIStrategicArea *)0x0) {
      local_1c0 = 1.0;
    }
    else {
      local_15c = *(IAIObject ***)pvVar21;
      local_158 = *(Vec3 **)(pvVar21 + 4);
      local_154 = *(Vec3 **)(pvVar21 + 8);
      cVar16 = AIStrategicArea::isInside(this_01,(Vec3 *)&local_15c);
      pAVar41 = this_01;
      if (cVar16 == '\0') {
        local_1c0 = _DAT_0866ebcc;
      }
      else {
        local_1c0 = 1.0;
      }
    }
    pvVar49 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
              &local_15c;
    local_15c = (IAIObject **)0x0;
    local_158 = (Vec3 *)0x0;
    local_154 = (Vec3 *)0x0;
    local_170 = local_1d8[8];
    pvVar48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
              &local_170;
    pVVar47 = (Vec3 *)0x0;
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              (pvVar49,0,pvVar48,pvVar35);
    local_174 = 0;
    if (local_158 == local_154) {
      pvVar48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                &local_174;
      pVVar47 = local_158;
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_15c,local_158,pvVar48,pvVar49);
    }
    else {
      if (local_158 != (Vec3 *)0x0) {
        *(undefined4 *)local_158 = 0;
      }
      local_158 = local_158 + 4;
      pvVar49 = pvVar35;
    }
    puVar24 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    for (pvVar35 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                    *puVar24;
        puVar24 = (undefined4 *)
                  (**(code **)(*(int *)param_1 + 0x88))(param_1,pVVar47,pvVar48,pvVar49),
        pAVar13 = AIRadio::m_instance,
        pvVar35 !=
        (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)*puVar24;
        pvVar35 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                   pvVar35) {
      pvVar8 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                (pvVar35 + 8);
      uVar18 = *(uint *)pvVar8 & 0xffff;
      if ((uVar18 == 0) ||
         (iVar23 = *informationManager + uVar18 * 8,
         (uint)*(ushort *)(iVar23 + -2) != *(uint *)pvVar8 >> 0x10)) {
        pAVar41 = (AIStrategicArea *)0x0;
      }
      else {
        pAVar41 = *(AIStrategicArea **)(iVar23 + -8);
      }
      if ((pAVar41 != (AIStrategicArea *)0x0) &&
         (pVVar26 = (Vec3 *)(**(code **)(*(int *)pAVar41 + 0x30))(pAVar41), pVVar26 != pVVar20)) {
        local_210 = (int *)0x0;
        if (pAVar41 != (AIStrategicArea *)0xffffffdc) {
          local_210 = *(int **)(pAVar41 + 0x24);
        }
        if ((((local_210 != (int *)0x0) &&
             (uVar18 = *(uint *)(pAVar41 + 4), (uVar18 & 0x40000) == 0)) &&
            ((uVar18 & 0x200000) == 0)) &&
           ((((uVar18 & 0x1000000) == 0 &&
             (lVar42 = (longdouble)(**(code **)(*local_210 + 0x14))(local_210),
             (longdouble)0 < lVar42)) &&
            ((pvVar28 = pvVar8,
             pvVar8[0x28] ==
             (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>)0x0 ||
             (pvVar28 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          **)(pvVar8 + 0x30), -1 < (int)pvVar28)))))) {
          pVVar47 = *(Vec3 **)pvVar8;
          pvVar49 = pvVar28;
          pfVar27 = (float *)getBBPFeedback((uint)this);
          if (fVar1 - *pfVar27 < _DAT_08674614) {
            if (local_1f0 ==
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) {
              lVar42 = (longdouble)0;
            }
            else {
              lVar42 = (longdouble)(**(code **)(*(int *)local_1f0 + 0x1c))(local_1f0);
            }
            if ((*(uint *)(pAVar41 + 0x10) >> 2 & 1) != 0) {
              piVar34 = (int *)0x0;
              if (pAVar41 != (AIStrategicArea *)0xffffffdc) {
                piVar34 = *(int **)(pAVar41 + 0x2c);
              }
              lVar43 = (longdouble)(**(code **)(*piVar34 + 0x1c))(piVar34);
              lVar42 = (longdouble)(float)lVar42 + lVar43;
            }
            pvVar48 = pvVar28;
            if (lVar42 < (longdouble)_DAT_08674bc4) goto LAB_0856abc6;
            lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar42);
          }
          pvVar48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                    &local_178;
          pVVar47 = *(Vec3 **)pvVar8;
          pvVar49 = pvVar35;
          cVar16 = (**(code **)(*(int *)param_1 + 0x1a8))(param_1);
          fVar9 = 1.0;
          if (cVar16 != '\0') {
            fVar39 = 0.0;
            fVar9 = (fVar1 - local_178) / _DAT_086644b4;
            if ((0.0 <= fVar9) && (fVar39 = fVar9, 1.0 < fVar9)) {
              fVar39 = 1.0;
            }
            fVar9 = _DAT_086727d0 - fVar39 * _DAT_086648e8;
          }
          local_214 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0;
          if (pAVar41 != (AIStrategicArea *)0xffffffdc) {
            local_214 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          **)(pAVar41 + 0x2c);
          }
          pVVar26 = (Vec3 *)&local_16c;
          if (local_214 ==
              (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) {
            local_16c = *(IAIObject **)(pvVar8 + 0x1c);
            local_168 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          **)(pvVar8 + 0x20);
            local_164 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          **)(pvVar8 + 0x24);
          }
          else {
            pvVar48 = local_214;
            pvVar49 = local_214;
            (**(code **)(*(int *)local_214 + 0x28))(local_214);
            pVVar47 = pVVar26;
          }
          local_3c = (IAIObject *)((float)local_16c - *(float *)pvVar21);
          local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                     ((float)local_168 - *(float *)(pvVar21 + 4));
          local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                     ((float)local_164 - *(float *)(pvVar21 + 8));
          local_218 = SQRT((float)local_34 * (float)local_34 +
                           (float)local_3c * (float)local_3c + (float)local_38 * (float)local_38);
          local_5c = local_3c;
          local_58 = local_38;
          local_54 = local_34;
          if ((byte)(local_218 < 0.0 | (byte)((ushort)((ushort)NAN(local_218) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_218 == 0.0) << 0xe) >> 8)) != 0x40) {
            fVar39 = _DAT_0866ebd4 / local_218;
            local_5c = (IAIObject *)((float)local_3c * fVar39);
            local_58 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       ((float)local_38 * fVar39);
            local_54 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       (fVar39 * (float)local_34);
          }
          if (local_218 < _DAT_086648e8) {
            local_218 = _DAT_086648e8;
          }
          local_4c = local_3c;
          local_48 = local_38;
          local_44 = local_34;
          if (pvVar8[0x14] ==
              (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>)0x0) {
            local_21c = 1.0;
            if (local_1f0 ==
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) {
              local_4c = (IAIObject *)0x0;
              local_48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)0x0;
              local_44 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)0x0;
              pvVar48 = pvVar21;
              pvVar49 = pvVar21;
              pAVar31 = (AIObjectControlInfo *)
                        (**(code **)(**(int **)(*(int *)(local_1ec + 4) + 0x20) + 0x98))
                                  (*(int **)(*(int *)(local_1ec + 4) + 0x20),5);
              AIObjectControlInfo::getCameraBasePos(pAVar31,(Vec3 *)&local_4c);
              local_3c = (IAIObject *)0x0;
              local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)0x0;
              local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)0x0;
              pfVar27 = (float *)(**(code **)(*(int *)pAVar41 + 0x28))(pAVar41);
              fVar39 = *(float *)(pvVar8 + 4);
              fVar2 = *(float *)(pvVar8 + 8);
              fVar3 = *(float *)(pvVar8 + 0xc);
              pVVar47 = (Vec3 *)&local_2c;
              local_3c = (IAIObject *)
                         (*pfVar27 * fVar39 + pfVar27[4] * fVar2 + pfVar27[8] * fVar3 + pfVar27[0xc]
                         );
              local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)(pfVar27[1] * fVar39 + pfVar27[5] * fVar2 + pfVar27[9] * fVar3 +
                            pfVar27[0xd]);
              local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)(fVar39 * pfVar27[2] + fVar2 * pfVar27[6] + fVar3 * pfVar27[10] +
                            pfVar27[0xe]);
              local_2c = local_3c;
              local_28 = local_38;
              local_24 = local_34;
              pAVar31 = (AIObjectControlInfo *)
                        (**(code **)(**(int **)(*(int *)(local_1ec + 4) + 0x20) + 0x98))
                                  (*(int **)(*(int *)(local_1ec + 4) + 0x20),5);
              cVar16 = AIObjectControlInfo::validateCameraDirectionByPos(pAVar31,pVVar47);
              if (cVar16 != '\x01') goto LAB_0856abc6;
            }
          }
          else {
            if (local_1f0 ==
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0)
            goto LAB_0856abc6;
            local_21c = _DAT_0866ebd4 /
                        ((fVar1 - *(float *)(pvVar8 + 0x18)) * _DAT_08674ba8 + _DAT_0866ebd4);
          }
          local_228 = 0.0;
          local_224 = 0xffffffff;
          piVar34 = (int *)(**(code **)(*local_1e8 + 0x20))(local_1e8);
          local_220 = local_228;
          for (uVar18 = 0; uVar18 < (uint)(piVar34[1] - *piVar34 >> 2); uVar18 = uVar18 + 1) {
            piVar6 = *(int **)(*piVar34 + uVar18 * 4);
            if (piVar6 == (int *)0x0) {
              afStack_14c[uVar18] = 0.0;
            }
            else {
              iVar23 = (**(code **)(*local_210 + 0x40))(local_210);
              iVar23 = *(int *)(*(int *)(piVar6[3] + 0x3c) + iVar23 * 4);
              pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )(**(code **)(*piVar6 + 0x28))(piVar6);
              if (pvVar28 ==
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                  0xffffffff) {
                pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0x10000;
              }
              if ((int)pvVar28 < 1) {
                afStack_14c[uVar18] = 0.0;
              }
              else {
                afStack_14c[uVar18] =
                     (float)iVar23 /
                     (((*(float *)(pvVar8 + uVar18 * 4 + 0x34) -
                       *(float *)(pvVar8 + uVar18 * 4 + 0x54)) * _DAT_08674614 + _DAT_0866d614) /
                      (float)(int)pvVar28 + _DAT_0866ebd4);
                pvVar49 = pvVar28;
              }
              if (local_228 < afStack_14c[uVar18]) {
                local_228 = afStack_14c[uVar18];
                local_224 = uVar18;
                local_204 = piVar6;
              }
              if (local_220 < *(float *)(piVar6[3] + 0x1c)) {
                local_220 = *(float *)(piVar6[3] + 0x1c);
              }
            }
          }
          if ((byte)(local_228 < 0.0 | (byte)((ushort)((ushort)NAN(local_228) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_228 == 0.0) << 0xe) >> 8)) != 0x40) {
            for (; (int)uVar18 < 8; uVar18 = uVar18 + 1) {
              afStack_14c[uVar18] = 0.0;
            }
            local_4c = (IAIObject *)0x0;
            local_48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       0x0;
            local_44 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       0x0;
            if (local_214 !=
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) {
              puVar24 = (undefined4 *)(**(code **)(*(int *)local_214 + 0x14))(local_214);
              local_4c = (IAIObject *)*puVar24;
              local_48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)puVar24[1];
              local_44 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)puVar24[2];
            }
            fVar39 = (float)local_4c * (float)local_4c;
            fVar3 = (float)local_48 * (float)local_48;
            fVar2 = (float)local_44 * (float)local_44;
            bVar10 = false;
            local_1a4 = local_1c0;
            if (((local_1f0 !=
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0)
                && ((*(byte *)(local_1d8 + 1) & 0x10) == 0)) && (this_01 != (AIStrategicArea *)0x0))
            {
              pVVar47 = (Vec3 *)&local_3c;
              local_3c = local_16c;
              local_38 = local_168;
              local_34 = local_164;
              pvVar48 = local_164;
              pvVar49 = local_164;
              cVar16 = AIStrategicArea::isInside(this_01,pVVar47);
              if (cVar16 == '\0') {
                local_1a4 = local_1c0 * _DAT_0866ebcc;
              }
            }
            if (((byte)pAVar41[4] & 0x10) != 0) {
              cVar16 = (**(code **)(*local_1e8 + 0x2c))(local_1e8);
              if (cVar16 == '\0') {
                if ((local_220 * _DAT_086648e8 < local_218) ||
                   (_DAT_08679588 < SQRT(fVar2 + fVar3 + fVar39))) {
                  local_234 = 0.0;
LAB_0856c123:
                  bVar10 = true;
                }
              }
              else if (local_218 < local_220 * _DAT_086859c8) {
                local_234 = 1.0;
                goto LAB_0856c123;
              }
            }
            if (!bVar10) {
              if (local_214 ==
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0)
              {
LAB_0856c0aa:
                local_234 = 1.0;
                local_1a4 = _DAT_086648e8;
              }
              else if (local_218 <= local_220) {
                if (local_214 ==
                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0
                   ) goto LAB_0856c0aa;
                pfVar27 = (float *)(**(code **)(*(int *)local_214 + 0x14))(local_214);
                local_1a4 = _DAT_086648e8;
                local_234 = _DAT_0866ebd4 /
                            (SQRT(pfVar27[2] * pfVar27[2] +
                                  pfVar27[1] * pfVar27[1] + *pfVar27 * *pfVar27) * _DAT_086648e8 +
                            _DAT_0866ebd4);
              }
              else {
                local_3c = (IAIObject *)0x0;
                local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            *)0x0;
                local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            *)0x0;
                if (local_1f0 ==
                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0
                   ) {
                  local_2c = (IAIObject *)0x0;
                  local_28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                  local_24 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                  fVar39 = 0.0;
                  local_3c = (IAIObject *)0x0;
                  local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                  local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                }
                else {
                  iVar23 = (**(code **)(**(int **)(*(int *)(local_1f0 + 4) + 0x20) + 0x98))
                                     (*(int **)(*(int *)(local_1f0 + 4) + 0x20),2,local_1f0,
                                      local_1f0);
                  fVar39 = *(float *)(*(int *)(iVar23 + 0x14) + 8);
                  puVar24 = (undefined4 *)(**(code **)(*(int *)local_1f0 + 0x14))(local_1f0);
                  local_3c = (IAIObject *)*puVar24;
                  local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)puVar24[1];
                  local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)puVar24[2];
                }
                pVVar47 = (Vec3 *)0x2;
                pvVar48 = local_214;
                pvVar49 = local_214;
                iVar23 = (**(code **)(**(int **)(*(int *)(local_214 + 4) + 0x20) + 0x98))
                                   (*(int **)(*(int *)(local_214 + 4) + 0x20));
                local_234 = _DAT_08674bac;
                if (_DAT_08679588 < *(float *)(*(int *)(iVar23 + 0x14) + 8) - fVar39) {
                  local_11c = (IAIObject *)0x0;
                  local_118 = 0x3f800000;
                  local_114 = 0;
                  local_12c = (IAIObject *)((float)local_54 * 1.0 - (float)local_58 * 0.0);
                  local_128 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)((float)local_5c * 0.0 - (float)local_54 * 0.0);
                  local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)((float)local_58 * 0.0 - (float)local_5c * 1.0);
                  local_2c = local_12c;
                  local_28 = local_128;
                  local_24 = local_124;
                  pfVar27 = (float *)(**(code **)(*(int *)local_214 + 0x14))(local_214);
                  fVar39 = *pfVar27;
                  fVar2 = pfVar27[1];
                  fVar3 = pfVar27[2];
                  fVar4 = ((float)local_5c * fVar39 + (float)local_58 * fVar2 +
                          (float)local_54 * fVar3) -
                          ((float)local_54 * (float)local_34 +
                          (float)local_58 * (float)local_38 + (float)local_5c * (float)local_3c);
                  if (fVar4 < 0.0) {
                    fVar4 = 0.0;
                  }
                  fVar11 = ((float)local_2c * fVar39 + (float)local_28 * fVar2 +
                           (float)local_24 * fVar3) -
                           ((float)local_34 * (float)local_24 +
                           (float)local_38 * (float)local_28 + (float)local_3c * (float)local_2c);
                  if (fVar11 < 0.0) {
                    fVar11 = 0.0;
                  }
                  local_234 = _DAT_08674bac /
                              (SQRT(fVar39 * fVar39 + fVar2 * fVar2 + fVar3 * fVar3) * _DAT_086648e8
                              + fVar11 + fVar11 + fVar4 + fVar4 + _DAT_0866ebd4);
                }
              }
            }
            if (local_218 <= local_220) {
              if (local_1f0 ==
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0)
              {
                pAVar30 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
                iVar23 = AIPlayer::getCameraTransformation(pAVar30);
                local_118 = *(undefined4 *)(iVar23 + 0x34);
                local_11c = *(IAIObject **)(iVar23 + 0x30);
                local_114 = *(undefined4 *)(iVar23 + 0x38);
                local_3c = (IAIObject *)0x0;
                local_38 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            *)0x0;
                local_34 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            *)0x0;
                local_17c = local_1d8[8];
                std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
                _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)&local_3c,0,&local_17c);
                local_180 = *(int *)(pAVar41 + 0x20);
                if (local_38 == local_34) {
                  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
                  _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)&local_3c,local_38,&local_180,
                                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)&local_3c);
                }
                else {
                  if (local_38 !=
                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0) {
                    *(int *)local_38 = local_180;
                  }
                  local_38 = local_38 + 4;
                }
                uVar46 = (**(code **)(*(int *)pAVar41 + 0x28))(pAVar41);
                pfVar27 = (float *)uVar46;
                fVar39 = *(float *)(pvVar8 + 4);
                fVar2 = *(float *)(pvVar8 + 8);
                fVar3 = *(float *)(pvVar8 + 0xc);
                local_12c = (IAIObject *)
                            (*pfVar27 * fVar39 + pfVar27[4] * fVar2 + pfVar27[8] * fVar3 +
                            pfVar27[0xc]);
                local_128 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)(pfVar27[1] * fVar39 + pfVar27[5] * fVar2 + pfVar27[9] * fVar3 +
                               pfVar27[0xd]);
                local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)(fVar39 * pfVar27[2] + fVar2 * pfVar27[6] + fVar3 * pfVar27[10] +
                               pfVar27[0xe]);
                if (local_214 !=
                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0
                   ) {
                  (**(code **)(*(int *)local_214 + 0x2c))
                            (local_214,fVar1,&local_2c,(int)((ulonglong)uVar46 >> 0x20));
                  pfVar27 = (float *)(**(code **)(*(int *)pAVar41 + 0x1c))(pAVar41);
                  local_10c = (IAIObject *)((float)local_2c - *pfVar27);
                  local_108 = (float)local_28 - pfVar27[1];
                  local_104 = (float)local_24 - pfVar27[2];
                  local_12c = (IAIObject *)((float)local_10c + (float)local_12c);
                  local_128 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)(local_108 + (float)local_128);
                  local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)(local_104 + (float)local_124);
                }
                pvVar48 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            **)pIVar14;
                iVar23 = (**(code **)(*(int *)param_1 + 0xc))(param_1,0x3f333333,1,pfVar27);
                cVar16 = (**(code **)(pvVar48 + 0x54))
                                   (pIVar14,&local_11c,&local_12c,
                                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)&local_3c,iVar23 != 0);
                if (cVar16 != '\0') {
                  pVVar47 = (Vec3 *)((int)local_34 - (int)local_3c >> 2);
                  pvVar49 = pvVar48;
                  std::
                  __simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
                  deallocate((IAIObject **)local_3c,(uint)pVVar47);
                  goto LAB_0856abc6;
                }
                pVVar47 = (Vec3 *)((int)local_34 - (int)local_3c >> 2);
                pvVar48 = extraout_ECX;
                pvVar49 = extraout_ECX;
                std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>
                ::deallocate((IAIObject **)local_3c,(uint)pVVar47);
              }
LAB_0856b1fe:
              if (((byte)pAVar41[7] & 0x20) == 0) {
                pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)(*(uint *)(pAVar41 + 0x10) >> 3 & 1);
                if (((char)pvVar28 != '\0') &&
                   (pVVar47 = pVVar20, pvVar49 = pvVar28,
                   cVar16 = vehicleOccupied(*(uint *)pvVar8,(int)pVVar20), pvVar48 = pvVar28,
                   cVar16 != '\0')) {
                  local_24c = 0.0;
                  local_188 = *(uint *)pvVar8;
                  local_19c = 0.0;
                  local_18c = (**(code **)(**(int **)(pAVar41 + 0x20) + 0x88))
                                        (*(int **)(pAVar41 + 0x20));
                  piVar34 = (int *)0x0;
                  if (pAVar41 != (AIStrategicArea *)0xffffffdc) {
                    piVar34 = *(int **)(pAVar41 + 0x24);
                  }
                  iVar23 = (**(code **)(*piVar34 + 0x40))(piVar34);
                  pAVar29 = pAVar41;
                  while (pAVar29 != (AIStrategicArea *)0x0) {
                    local_254 = (IPIUnit *)0x0;
                    if (pAVar29 != (AIStrategicArea *)0xffffffdc) {
                      local_254 = *(IPIUnit **)(pAVar29 + 0x30);
                    }
                    uVar18 = IPIUnit::getOccupiedObject(local_254,(int)pVVar20);
                    if (uVar18 != 0xffffffff) {
                      if (((uVar18 & 0xffff) == 0) ||
                         (iVar38 = *informationManager + (uVar18 & 0xffff) * 8,
                         (uint)*(ushort *)(iVar38 + -2) != uVar18 >> 0x10)) {
                        iVar38 = 0;
                      }
                      else {
                        iVar38 = *(int *)(iVar38 + -8);
                      }
                      if ((iVar38 != 0) && (local_254 = (IPIUnit *)0x0, iVar38 != -0x24)) {
                        local_254 = *(IPIUnit **)(iVar38 + 0x30);
                      }
                    }
                    iVar38 = *(int *)(local_254 + 8);
                    bVar10 = false;
                    local_24c = local_24c + *(float *)(iVar38 + iVar19 * 4);
                    cVar16 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar38,iVar38);
                    if ((cVar16 != '\0') &&
                       (uVar18 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                       (char)uVar18 != '\0')) {
                      puVar24 = (undefined4 *)
                                (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar18,uVar18)
                      ;
                      uVar18 = std::
                               __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                         (*(undefined4 *)*puVar24,(undefined4 *)*puVar24,
                                          uVar18 & 0xffff0000);
                      if (local_1a8 < uVar18) {
                        puVar24 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))
                                            (param_1,this[4],uVar18,uVar18);
                        local_fc = (IAIObject *)*puVar24;
                        puVar24 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                        local_11c = *(IAIObject **)*puVar24;
                        puVar24 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                        local_12c = (IAIObject *)*puVar24;
                        local_3c = local_11c;
                        if (local_11c != local_12c) {
                          uVar18 = *(uint *)(local_11c + 8);
                          while ((uVar18 != local_188 &&
                                 (local_3c = *(IAIObject **)local_3c, local_3c != local_12c))) {
                            uVar18 = *(uint *)(local_3c + 8);
                          }
                        }
                        local_10c = local_3c;
                        local_2c = local_12c;
                        if (local_fc != local_3c) {
                          bVar10 = true;
                        }
                      }
                    }
                    if (bVar10) {
                      local_1a8 = local_1a8 + 1;
                      iVar38 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                      fVar39 = *(float *)(iVar38 + 8);
                    }
                    else {
                      fVar39 = 1.0;
                    }
                    if (cVar15 == '\0') {
                      fVar3 = *(float *)(*(int *)(local_254 + 8) + iVar19 * 4);
                    }
                    else {
                      fVar2 = *(float *)(*(int *)(local_254 + 8) + iVar19 * 4);
                      fVar3 = *(float *)(*(int *)(local_254 + 8) + local_1fc * 4);
                      if (fVar3 <= fVar2) {
                        fVar3 = fVar2;
                      }
                    }
                    local_19c = ((float)(int)ROUND(fVar3) + *(float *)(pAVar29 + 0x14) +
                                *(float *)(*(int *)(local_1e4 + 8) + iVar23 * 4)) *
                                *(float *)(iVar17 + iVar23 * 4) * fVar39 * local_1a4 + local_19c;
                    piVar34 = (int *)(**(code **)(**(int **)(pAVar41 + 0x20) + 0x78))
                                               (*(int *)(pAVar41 + 0x20),&local_18c);
                    if (piVar34 == (int *)0x0) {
                      local_188 = 0xffffffff;
                    }
                    else {
                      local_188 = (**(code **)(*piVar34 + 0x58))(piVar34,pVVar20,iVar17,iVar17);
                    }
                    if (((local_188 & 0xffff) == 0) ||
                       (iVar38 = *informationManager + (local_188 & 0xffff) * 8,
                       (uint)*(ushort *)(iVar38 + -2) != local_188 >> 0x10)) {
                      pAVar29 = (AIStrategicArea *)0x0;
                    }
                    else {
                      pAVar29 = *(AIStrategicArea **)(iVar38 + -8);
                    }
                  }
                  fVar39 = _DAT_0866ebd4 - local_218 / (local_220 * _DAT_086727d0);
                  if (fVar39 <= 0.0) {
                    fVar39 = 0.0;
                  }
                  uVar18 = uVar33 + local_188 * 2;
                  fVar2 = *(float *)(local_204[3] + 0x18);
                  uVar36 = uVar18 & 0x7fffffff;
                  fVar3 = (*(float *)(local_204[3] + 0x1c) - fVar2) * _DAT_08665fa0;
                  *(uint *)(this + 0x3c) = uVar36;
                  uVar37 = (uVar18 & 0xffff) * 0x5e30;
                  uVar18 = ((int)uVar37 >> 0x10) + (uVar36 >> 0x10) * 0x5e30;
                  uVar18 = ((int)uVar18 >> 0xf) + (uVar37 & 0xffff) + (uVar18 & 0x7fff) * 0x10000;
                  uVar37 = uVar18 + 0x80000001;
                  if ((int)uVar37 < 0) {
                    uVar37 = uVar18;
                  }
                  uVar36 = (uVar37 & 0xffff) * 0x661f;
                  uVar18 = ((int)uVar36 >> 0x10) + ((int)uVar37 >> 0x10) * 0x661f;
                  iVar23 = ((int)uVar18 >> 0xf) + (uVar36 & 0xffff) + (uVar18 & 0x7fff) * 0x10000;
                  iVar38 = iVar23 + -0x7fffffff;
                  if (iVar38 < 0) {
                    iVar38 = iVar23;
                  }
                  *(int *)(this + 0x3c) = iVar38;
                  pvVar49 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)((iVar38 >> 7 | 1U) + 1);
                  pvVar48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)0x1;
                  pVVar47 = (Vec3 *)((float)(int)pvVar49 * _DAT_08678f10 + 0.0);
                  lVar42 = (longdouble)
                           CustomCurve::calculate
                                     (*(CustomCurve **)(this + 0x40),(float)pVVar47,true);
                  local_19c = (float)(lVar42 * (longdouble)
                                               (fVar39 * local_228 * local_21c * local_234 * fVar9 *
                                                local_1a4 * local_19c) *
                                     (longdouble)((fVar3 + fVar2) / local_218));
                  iVar23 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                  if (local_24c <= (float)iVar23) {
                    local_19c = local_19c * _DAT_0866ebc4;
                  }
                  if ((*(uint *)(pAVar41 + 0x10) >> 3 & 1) != 0) {
                    if (iVar22 == **(int **)(pvVar35 + 8)) {
                      local_1ad = 1;
                      local_1b4 = local_19c;
                    }
                    goto LAB_0856b465;
                  }
                }
              }
              else {
                piVar34 = (int *)0x0;
                if (pAVar41 != (AIStrategicArea *)0xffffffdc) {
                  piVar34 = *(int **)(pAVar41 + 0x24);
                }
                iVar23 = (**(code **)(*piVar34 + 0x40))(piVar34);
                bVar10 = false;
                cVar16 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
                if ((cVar16 != '\0') &&
                   (uVar25 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar25 != '\0'))
                {
                  piVar34 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                             (param_1,this[4],uVar25,uVar25);
                  uVar18 = 0;
                  for (local_184 = *(undefined4 **)*piVar34; local_184 != (undefined4 *)*piVar34;
                      local_184 = (undefined4 *)*local_184) {
                    uVar18 = uVar18 + 1;
                  }
                  if (local_1a8 < uVar18) {
                    puVar24 = (undefined4 *)
                              (**(code **)(*(int *)param_1 + 0x50))
                                        (param_1,this[4],local_184,local_184);
                    local_10c = (IAIObject *)*puVar24;
                    puVar24 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                    local_12c = *(IAIObject **)*puVar24;
                    puVar24 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                    local_fc = (IAIObject *)*puVar24;
                    local_2c = local_12c;
                    if ((local_12c != local_fc) && (*(int *)(local_12c + 8) != *(int *)pvVar8)) {
                      do {
                        local_2c = *(IAIObject **)local_2c;
                        if (local_2c == local_fc) break;
                      } while (*(int *)(local_2c + 8) != *(int *)pvVar8);
                    }
                    local_11c = local_2c;
                    local_3c = local_fc;
                    if (local_10c != local_2c) {
                      bVar10 = true;
                    }
                  }
                }
                if (bVar10) {
                  local_1a8 = local_1a8 + 1;
                  iVar38 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                  fVar39 = *(float *)(iVar38 + 8);
                }
                else {
                  fVar39 = 1.0;
                }
                fVar2 = *(float *)(*(int *)(local_1e4 + 8) + iVar23 * 4);
                fVar3 = *(float *)(pAVar41 + 0x14);
                fVar4 = *(float *)(iVar17 + iVar23 * 4);
                fVar11 = 1.0 - local_218 / (local_220 * _DAT_086727d0);
                if (fVar11 <= 0.0) {
                  fVar11 = 0.0;
                }
                fVar5 = *(float *)(local_204[3] + 0x18);
                uVar18 = uVar33 + *(int *)pvVar8 * 2;
                uVar36 = uVar18 & 0x7fffffff;
                fVar12 = (*(float *)(local_204[3] + 0x1c) - fVar5) * _DAT_08665fa0;
                *(uint *)(this + 0x3c) = uVar36;
                uVar37 = (uVar18 & 0xffff) * 0x5e30;
                uVar18 = ((int)uVar37 >> 0x10) + (uVar36 >> 0x10) * 0x5e30;
                uVar18 = ((int)uVar18 >> 0xf) + (uVar37 & 0xffff) + (uVar18 & 0x7fff) * 0x10000;
                uVar37 = uVar18 + 0x80000001;
                if ((int)uVar37 < 0) {
                  uVar37 = uVar18;
                }
                uVar36 = (uVar37 & 0xffff) * 0x661f;
                uVar18 = ((int)uVar36 >> 0x10) + ((int)uVar37 >> 0x10) * 0x661f;
                iVar23 = ((int)uVar18 >> 0xf) + (uVar36 & 0xffff) + (uVar18 & 0x7fff) * 0x10000;
                iVar38 = iVar23 + -0x7fffffff;
                if (iVar38 < 0) {
                  iVar38 = iVar23;
                }
                *(int *)(this + 0x3c) = iVar38;
                pvVar49 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)((iVar38 >> 7 | 1U) + 1);
                pvVar48 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0x1;
                pVVar47 = (Vec3 *)((float)(int)pvVar49 * _DAT_08678f10 + 0.0);
                lVar42 = (longdouble)
                         CustomCurve::calculate(*(CustomCurve **)(this + 0x40),(float)pVVar47,true);
                lVar42 = lVar42 * (longdouble)
                                  (fVar11 * local_228 * local_21c * local_234 * fVar9 * local_1a4 *
                                  (fVar2 * fVar3 * fVar4 * fVar39 * local_1a4 + local_19c)) *
                         (longdouble)((fVar12 + fVar5) / local_218);
                local_19c = (float)lVar42;
                if (iVar22 == **(int **)(pvVar35 + 8)) {
                  local_1ad = 1;
                  local_1b4 = (float)lVar42;
                }
LAB_0856b465:
                if (local_1a0 < local_19c) {
                  local_1a0 = local_19c;
                  iVar23 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                  local_200 = local_224;
                  *(undefined4 *)(*(int *)(this + 8) + iVar23 * 4) = **(undefined4 **)(pvVar35 + 8);
                }
              }
            }
            else if (local_1f0 !=
                     (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                     0x0) {
              pVVar47 = (Vec3 *)0x2;
              pvVar48 = local_1f0;
              pvVar49 = local_1f0;
              iVar23 = (**(code **)(**(int **)(*(int *)(local_1f0 + 4) + 0x20) + 0x98))
                                 (*(int **)(*(int *)(local_1f0 + 4) + 0x20));
              if (local_218 - local_220 <= *(float *)(*(int *)(iVar23 + 0x14) + 8) * _DAT_08679588)
              goto LAB_0856b1fe;
            }
          }
        }
      }
LAB_0856abc6:
    }
    uVar25 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar42 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x25,uVar25);
    pAVar13 = AIRadio::m_instance;
    uVar25 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar43 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x2b,uVar25);
    pAVar13 = AIRadio::m_instance;
    uVar25 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar44 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x26,uVar25);
    if (local_1a0 <= 0.0) {
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar17 + *(int *)(this + 0x1c)) = local_1ad ^ 1;
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff,this,this);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined4 *)(*(int *)(this + 0x14) + iVar17 * 4) = 0;
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined4 *)(*(int *)(this + 8) + iVar17 * 4) = 0xffffffff;
      std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_15c,(int)local_154 - (int)local_15c >> 2);
      lVar42 = (longdouble)0;
    }
    else {
      if ((local_1ad == 0) || (local_1b4 * _DAT_08679264 <= local_1a0)) {
        (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        local_1ad = 0;
        local_200 = *(uint *)(*(int *)(this + 0x28) + iVar17 * 4);
      }
      else {
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(int *)(*(int *)(this + 8) + iVar17 * 4) = iVar22;
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x28) + iVar17 * 4) = uVar7;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_1,local_200,0,0);
      cVar15 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar15 != '\0') &&
          (cVar15 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar15 != '\0')) &&
         (piVar34 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],pAVar41,pAVar41),
         *(int **)*piVar34 == (int *)*piVar34)) {
        iVar17 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        local_1a0 = local_1a0 * *(float *)(iVar17 + 8);
      }
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar17 + *(int *)(this + 0x1c)) = local_1ad ^ 1;
      iVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar17 = *(int *)(this + 0x14);
      lVar45 = (longdouble)DecleiningSlopeCurve::calculate(local_1a0 + local_1a0);
      *(float *)(iVar17 + iVar19 * 4) =
           (float)(lVar45 * (longdouble)
                            ((float)(((longdouble)1 - lVar44) *
                                    (longdouble)
                                    (float)(((longdouble)1 + lVar43) *
                                           (longdouble)(float)((longdouble)1 + lVar42))) * param_3))
      ;
      iVar17 = *(int *)param_1;
      iVar19 = (**(code **)(iVar17 + 0xe0))(param_1);
      (**(code **)(iVar17 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar19 * 4));
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      fVar1 = *(float *)(*(int *)(this + 0x14) + iVar17 * 4);
      std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_15c,(int)local_154 - (int)local_15c >> 2);
      lVar42 = (longdouble)fVar1;
    }
  }
  else {
    cVar15 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    piVar34 = informationManager;
    if (cVar15 == '\0') {
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar17 + *(int *)(this + 0x1c)) = 0;
      iVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar17 = *(int *)(this + 0x14);
    }
    else {
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar33 = *(uint *)(*(int *)(this + 8) + iVar17 * 4);
      uVar18 = uVar33 & 0xffff;
      if ((uVar18 == 0) ||
         (iVar17 = *piVar34 + uVar18 * 8, (uint)*(ushort *)(iVar17 + -2) != uVar33 >> 0x10)) {
        iVar17 = 0;
      }
      else {
        iVar17 = *(int *)(iVar17 + -8);
      }
      if (iVar17 != 0) {
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar17 + *(int *)(this + 0x1c)) = 0;
        iVar17 = *(int *)param_1;
        iVar19 = (**(code **)(iVar17 + 0xe0))(param_1);
        (**(code **)(iVar17 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar19 * 4));
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar17 * 4);
      }
LAB_0856a6b5:
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar17 + *(int *)(this + 0x1c)) = 1;
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
      iVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar17 = *(int *)(this + 0x14);
    }
    lVar42 = (longdouble)0;
    *(float *)(iVar17 + iVar19 * 4) = (float)lVar42;
  }
  return lVar42;
}

