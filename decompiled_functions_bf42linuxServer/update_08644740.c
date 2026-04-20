// Original: update
// Cleaned: update
// Address: 0x08644740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::update(int, dice::bf::ai::SAIMap*, dice::bf::ai::ISAI*, bool&) */

void __thiscall
dice::bf::ai::AIStrategicArea::update
          (AIStrategicArea *this,int param_1,SAIMap *param_2,ISAI *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  AIObjectUnit *pAVar9;
  undefined4 uVar10;
  int iVar11;
  int *extraout_ECX;
  int *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int iVar12;
  int *unaff_EBX;
  uint *puVar13;
  float *pfVar14;
  longdouble lVar15;
  longdouble lVar16;
  float *pfVar17;
  int *piVar18;
  _Rb_tree_base_iterator *this_00;
  float local_148;
  int *local_144;
  uint *local_13c;
  int local_134;
  int local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined1 local_118 [4];
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4 [2];
  int local_ec [2];
  float local_e4;
  float local_e0;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float afStack_bc [6];
  float local_a4;
  int local_8c [8];
  float local_6c [8];
  uint *local_4c;
  uint *local_48;
  int local_44;
  void *local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar4 = IAIEnvironment::instance;
  pfVar14 = &local_c4;
  local_24 = 0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_2c = 0;
  local_28 = 0;
  iVar12 = *(int *)this;
  *(undefined4 *)(this + param_1 * 4 + 0xdc) = 0;
  cVar5 = (**(code **)(iVar12 + 0x40))(this,0x10);
  if ((cVar5 != '\0') && (*(int *)(this + 0x138) == -1)) {
    local_cc = *(undefined4 *)(this + 0x84);
    local_c8 = *(undefined4 *)(this + 0x88);
    local_d4 = *(undefined4 *)(this + 0x10c);
    local_d0 = *(undefined4 *)(this + 0x110);
    uVar10 = (**(code **)(*piVar4 + 0xd8))(piVar4,&local_d4,&local_cc,local_d4);
    *(undefined4 *)(this + 0x138) = uVar10;
  }
  this_00 = (_Rb_tree_base_iterator *)&local_d8;
  local_3c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_3c[0] = local_3c[0];
  *(void **)((int)local_3c[0] + 4) = local_3c[0];
  local_d8 = *(int *)(*(int *)(this + param_1 * 0xc + 0x38) + 8);
  while (local_d8 != *(int *)(this + param_1 * 0xc + 0x38)) {
    piVar6 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                              (IBotManager::instance,*(undefined4 *)(local_d8 + 0x10),unaff_EBX,
                               unaff_EBX);
    piVar8 = informationManager;
    if (piVar6 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar6 + 0xd0))(piVar6);
      if (((uVar7 & 0xffff) == 0) ||
         (iVar12 = *piVar8 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar7 >> 0x10))
      {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar12 + -8);
      }
      unaff_EBX = piVar8;
      if ((iVar12 != 0) && ((*(uint *)(iVar12 + 0x10) >> 3 & 1) != 0)) {
        iVar11 = 0;
        if (iVar12 != -0x24) {
          iVar11 = *(int *)(iVar12 + 0x30);
        }
        *(int *)(this + param_1 * 4 + 0xdc) =
             (int)ROUND((float)*(int *)(this + param_1 * 4 + 0xdc) +
                        *(float *)(*(int *)(iVar11 + 0xc) +
                                  (uint)(this[param_1 + 0xe7] == (AIStrategicArea)0x0) * 4));
      }
    }
    std::_Rb_tree_base_iterator::_M_increment(this_00);
  }
  local_e4 = *(float *)(this + param_1 * 8 + 0x7c) - *(float *)(this + 0x10c);
  local_e0 = *(float *)(this + param_1 * 8 + 0x80) - *(float *)(this + 0x110);
  local_c4 = *(float *)(this + param_1 * 8 + 0x7c) + local_e4;
  local_c0 = *(float *)(this + param_1 * 8 + 0x80) + local_e0;
  local_120 = 0.0;
  local_124 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_130 = 0;
  local_134 = 0;
  local_4c = (uint *)0x0;
  local_48 = (uint *)0x0;
  local_44 = 0;
  SampleHelper::clear(local_6c,local_8c,6);
  SampleHelper::clear(local_f4,local_ec,2);
  *(undefined4 *)(this + param_1 * 4 + 0xd4) = 0;
  piVar8 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,0,1,this_00);
  local_fc = *(undefined4 *)(this + 0x10c);
  local_f8 = *(undefined4 *)(this + 0x110);
  (**(code **)(*piVar8 + 0x1c))(piVar8,&local_fc,pfVar14,&local_4c,0);
  piVar8 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
  local_100 = *(undefined4 *)(this + 0x110);
  local_104 = *(undefined4 *)(this + 0x10c);
  (**(code **)(*piVar8 + 0x1c))(piVar8,&local_104,pfVar14,&local_4c,0);
  piVar8 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,param_1,1);
  local_108 = *(undefined4 *)(this + 0x110);
  local_10c = *(undefined4 *)(this + 0x10c);
  (**(code **)(*piVar8 + 0x1c))(piVar8,&local_10c,pfVar14,&local_4c,0);
  piVar8 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,param_1,0);
  local_110 = *(undefined4 *)(this + 0x110);
  local_114 = *(undefined4 *)(this + 0x10c);
  (**(code **)(*piVar8 + 0x1c))(piVar8,&local_114,pfVar14,&local_4c,0);
  local_13c = local_4c;
  puVar13 = local_48;
  if (local_4c != local_48) {
    do {
      uVar7 = *local_13c & 0xffff;
      if ((uVar7 == 0) ||
         (iVar12 = *informationManager + uVar7 * 8,
         (uint)*(ushort *)(iVar12 + -2) != *local_13c >> 0x10)) {
        local_144 = (int *)0x0;
      }
      else {
        local_144 = *(int **)(iVar12 + -8);
      }
      if (local_144 != (int *)0x0) {
        lVar15 = (longdouble)(**(code **)(*local_144 + 0x18))(local_144);
        lVar16 = (longdouble)local_120 + lVar15 * (longdouble)(float)local_144[5];
        if (((uint)local_144[4] >> 3 & 1) == 0) {
          local_124 = (float)(lVar15 * (longdouble)(float)local_144[5] + (longdouble)local_124);
          piVar8 = extraout_ECX;
        }
        else {
          pfVar14 = (float *)0x0;
          if (local_144 != (int *)0xffffffdc) {
            pfVar14 = (float *)local_144[0xc];
          }
          local_a4 = 0.0;
          iVar12 = 0;
          do {
            fVar1 = *(float *)((int)pfVar14[2] + iVar12 * 4);
            afStack_bc[iVar12] = fVar1;
            local_a4 = fVar1 + local_a4;
            iVar12 = iVar12 + 1;
          } while (iVar12 < 6);
          pAVar9 = (AIObjectUnit *)
                   (**(code **)(**(int **)((int)pfVar14[1] + 0x20) + 0x98))
                             (*(int **)((int)pfVar14[1] + 0x20),3,puVar13,puVar13);
          cVar5 = AIObjectUnit::isOccupied(pAVar9);
          piVar8 = extraout_ECX_00;
          if (cVar5 != '\0') {
            iVar12 = *(int *)param_3;
            uVar10 = (**(code **)(*local_144 + 0x30))(local_144);
            cVar5 = (**(code **)(iVar12 + 0x30))(param_3,uVar10);
            if (cVar5 == '\0') {
              iVar12 = *(int *)param_3;
              uVar10 = (**(code **)(*local_144 + 0x30))(local_144);
              cVar5 = (**(code **)(iVar12 + 0x2c))(param_3,uVar10);
              piVar8 = extraout_ECX_06;
              if (cVar5 != '\0') {
                if ((*(byte *)(local_144 + 1) & 0x10) == 0) {
                  local_134 = local_134 + 1;
                }
                piVar8 = (int *)0x0;
                local_128 = (float)lVar15 * local_a4 + local_128;
                if (local_144 != (int *)0xffffffdc) {
                  piVar8 = (int *)local_144[9];
                }
                pfVar3 = (float *)pfVar14[2];
                piVar6 = local_8c;
                pfVar17 = local_6c;
                iVar11 = 6;
                iVar12 = (**(code **)(*piVar8 + 0x40))(piVar8,pfVar17);
                SampleHelper::addSample(pfVar3,iVar12,pfVar17,piVar6,iVar11);
                SampleHelper::addSample
                          ((float *)pfVar14[3],(uint)(*(int *)(this + param_1 * 4 + 0x70) != 0),
                           local_f4,local_ec,2);
                *(int *)(this + param_1 * 4 + 0xd4) =
                     (int)ROUND((float)*(int *)(this + param_1 * 4 + 0xd4) +
                                *(float *)((int)pfVar14[3] +
                                          (uint)(*(int *)(this + param_1 * 4 + 0x70) == 0) * 4));
                piVar8 = extraout_ECX_07;
              }
            }
            else {
              if ((*(byte *)(local_144 + 1) & 0x10) == 0) {
                local_130 = local_130 + 1;
              }
              local_12c = (float)lVar15 * local_a4 + local_12c;
              piVar8 = local_144;
            }
          }
        }
        piVar6 = informationManager;
        piVar8 = (int *)(**(code **)(*(int *)local_144[8] + 0x80))
                                  (local_144[8],local_118,piVar8,piVar8);
        if (piVar8 == (int *)0x0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = (**(code **)(*piVar8 + 0x58))(piVar8,param_1,pfVar14,pfVar14);
        }
        puVar13 = local_48;
        if (((uVar7 & 0xffff) == 0) ||
           (iVar12 = *piVar6 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar7 >> 0x10
           )) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = *(int **)(iVar12 + -8);
        }
        while (local_120 = (float)lVar16, local_48 = puVar13, piVar8 != (int *)0x0) {
          lVar15 = (longdouble)(**(code **)(*piVar8 + 0x18))(piVar8);
          lVar16 = (longdouble)local_120 + lVar15 * (longdouble)(float)piVar8[5];
          if (((uint)piVar8[4] >> 3 & 1) == 0) {
            local_124 = (float)(lVar15 * (longdouble)(float)piVar8[5] + (longdouble)local_124);
            uVar10 = extraout_ECX_01;
          }
          else {
            pfVar14 = (float *)0x0;
            if (piVar8 != (int *)0xffffffdc) {
              pfVar14 = (float *)piVar8[0xc];
            }
            local_a4 = 0.0;
            iVar12 = 0;
            do {
              fVar1 = *(float *)((int)pfVar14[2] + iVar12 * 4);
              afStack_bc[iVar12] = fVar1;
              local_a4 = fVar1 + local_a4;
              iVar12 = iVar12 + 1;
            } while (iVar12 < 6);
            pAVar9 = (AIObjectUnit *)
                     (**(code **)(**(int **)((int)pfVar14[1] + 0x20) + 0x98))
                               (*(int **)((int)pfVar14[1] + 0x20),3,piVar6,piVar6);
            cVar5 = AIObjectUnit::isOccupied(pAVar9);
            uVar10 = extraout_ECX_02;
            if (cVar5 != '\0') {
              iVar12 = *(int *)param_3;
              uVar10 = (**(code **)(*piVar8 + 0x30))(piVar8);
              cVar5 = (**(code **)(iVar12 + 0x30))(param_3,uVar10);
              if (cVar5 == '\0') {
                iVar12 = *(int *)param_3;
                uVar10 = (**(code **)(*piVar8 + 0x30))(piVar8);
                cVar5 = (**(code **)(iVar12 + 0x2c))(param_3,uVar10);
                uVar10 = extraout_ECX_04;
                if (cVar5 != '\0') {
                  local_134 = local_134 + 1;
                  local_128 = (float)lVar15 * local_a4 + local_128;
                  piVar6 = (int *)0x0;
                  if (piVar8 != (int *)0xffffffdc) {
                    piVar6 = (int *)piVar8[9];
                  }
                  pfVar3 = (float *)pfVar14[2];
                  pfVar17 = local_6c;
                  iVar11 = 6;
                  piVar18 = local_8c;
                  iVar12 = (**(code **)(*piVar6 + 0x40))(piVar6,piVar8);
                  SampleHelper::addSample(pfVar3,iVar12,pfVar17,piVar18,iVar11);
                  SampleHelper::addSample
                            ((float *)pfVar14[3],(uint)(*(int *)(this + param_1 * 4 + 0x70) != 0),
                             local_f4,local_ec,2);
                  *(int *)(this + param_1 * 4 + 0xd4) =
                       (int)ROUND((float)*(int *)(this + param_1 * 4 + 0xd4) +
                                  *(float *)((int)pfVar14[3] +
                                            (uint)(*(int *)(this + param_1 * 4 + 0x70) == 0) * 4));
                  uVar10 = extraout_ECX_05;
                }
              }
              else {
                local_130 = local_130 + 1;
                local_12c = (float)lVar15 * local_a4 + local_12c;
                uVar10 = extraout_ECX_03;
              }
            }
          }
          piVar6 = informationManager;
          piVar8 = (int *)(**(code **)(*(int *)local_144[8] + 0x78))
                                    (local_144[8],local_118,uVar10,uVar10);
          if (piVar8 == (int *)0x0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = (**(code **)(*piVar8 + 0x58))(piVar8,param_1,piVar8,piVar8);
            pfVar14 = (float *)param_1;
          }
          puVar13 = local_48;
          if (((uVar7 & 0xffff) == 0) ||
             (iVar12 = *piVar6 + (uVar7 & 0xffff) * 8,
             (uint)*(ushort *)(iVar12 + -2) != uVar7 >> 0x10)) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = *(int **)(iVar12 + -8);
          }
        }
      }
      local_13c = local_13c + 1;
    } while (local_13c != puVar13);
  }
  fVar1 = 0.0;
  if (0.0 < local_12c + local_128) {
    fVar1 = local_12c / (local_12c + local_128);
  }
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (local_4c,local_44 - (int)local_4c >> 2);
  fVar2 = *(float *)(this + 0x94);
  iVar12 = *(int *)(this + param_1 * 4 + 0x70);
  *(float *)(this + param_1 * 4 + 0x9c) = local_120 + fVar2;
  *(float *)(this + param_1 * 4 + 0xa4) = fVar2 + local_124;
  *(float *)(this + param_1 * 4 + 0xb4) = fVar1;
  *(float *)(this + param_1 * 4 + 0xc4) = local_128;
  *(float *)(this + param_1 * 4 + 0xbc) = local_12c;
  if (*(int *)(this + 0x138) == -1) {
    iVar11 = iVar12;
    if ((local_130 < 1) && (local_134 < 1)) goto LAB_08644e40;
    if ((this[param_1 + 0x15f] != (AIStrategicArea)0x0) && ((0 < local_130 && (local_134 == 0)))) {
      *(undefined4 *)(this + param_1 * 4 + 0x70) = 0;
      goto LAB_08644f9f;
    }
    if (((this[(param_1 == 1) + 0x160] == (AIStrategicArea)0x0) || (local_134 < 1)) ||
       (local_130 != 0)) goto LAB_08644e40;
    *(undefined4 *)(this + param_1 * 4 + 0x70) = 1;
  }
  else {
    iVar11 = (**(code **)(*piVar4 + 0xd0))(piVar4,*(int *)(this + 0x138),param_1,param_1);
    if (iVar11 == param_1) {
      *(undefined4 *)(this + param_1 * 4 + 0x70) = 0;
LAB_08644f9f:
      iVar11 = 0;
      goto LAB_08644e40;
    }
    if ((iVar11 == 0) &&
       (iVar11 = *(int *)(this + param_1 * 4 + 0x70), *(int *)(this + param_1 * 4 + 0x70) == 2))
    goto LAB_08644e40;
    *(undefined4 *)(this + param_1 * 4 + 0x70) = 1;
  }
  iVar11 = 1;
LAB_08644e40:
  if (iVar12 == 0) {
    *param_4 = iVar11 != 0;
  }
  else {
    *param_4 = iVar11 == 0;
  }
  EnemyStatistics::sample(*(EnemyStatistics **)(this + param_1 * 4),local_6c,local_8c);
  EnemyStatistics::sample(*(EnemyStatistics **)(this + param_1 * 4 + 8),local_f4,local_ec);
  if (*(int *)(this + param_1 * 4 + 0x70) == 0) {
    local_148 = (float)*(int *)(this + param_1 * 4 + 0xd4);
    if (local_148 <= 1.0) {
      local_148 = 1.0;
    }
    lVar15 = (longdouble)SCurve::calculate(*(float *)(this + param_1 * 4 + 0xac));
    lVar15 = ((longdouble)_DAT_08674bc4 - lVar15) * (longdouble)local_148;
  }
  else {
    fVar1 = (float)*(int *)(this + param_1 * 4 + 0xd4);
    if (fVar1 <= 1.0) {
      fVar1 = 1.0;
    }
    fVar1 = fVar1 * _DAT_086b66d0;
    lVar15 = (longdouble)SCurve::calculate(*(float *)(this + param_1 * 4 + 0xb4));
    lVar15 = ((longdouble)_DAT_08674bc4 - lVar15) * (longdouble)fVar1;
  }
  *(int *)(this + param_1 * 4 + 0xd4) = (int)ROUND(lVar15);
  std::_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
  ::clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
  return;
}

