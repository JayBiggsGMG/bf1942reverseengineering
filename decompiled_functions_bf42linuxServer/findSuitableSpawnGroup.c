// Original: findSuitableSpawnGroup
// Cleaned: findSuitableSpawnGroup
// Address: 0x08651CF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotSpawner::findSuitableSpawnGroup(float*, float*, float*, float*, int,
   dice::bf::ai::Bot*) */

undefined4
dice::bf::ai::BotSpawner::findSuitableSpawnGroup
          (float *param_1,float *param_2,float *param_3,float *param_4,int param_5,Bot *param_6)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  AIPlayer *this;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  Vec3 *pVVar11;
  AIStrategicObjectManager *this_00;
  float fVar12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float *pfVar13;
  uint uVar14;
  longdouble lVar15;
  undefined8 uVar16;
  float *local_1d0;
  float local_1bc;
  int local_1b0;
  float local_1ac;
  int *local_1a8;
  float local_19c;
  float local_198;
  int *local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  float local_178;
  float local_174;
  float local_170;
  float *local_16c;
  float *local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c;
  float local_158;
  
  iVar4 = (**(code **)(*(int *)param_6 + 0xd8))(param_6);
  this = (AIPlayer *)(**(code **)(*(int *)param_6 + 0xb4))(param_6);
  iVar5 = AIPlayer::getSpawnGroup(this);
  if (iVar5 < 1) {
    piVar6 = (int *)KitTemplateManager::getAllTemplates(KitTemplateManager::m_instance);
    local_194 = (int *)0x0;
    uVar14 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar7 = ((int)uVar14 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar7 = ((int)uVar7 >> 0xf) + (uVar14 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
    uVar14 = uVar7 + 0x80000001;
    if ((int)uVar14 < 0) {
      uVar14 = uVar7;
    }
    uVar2 = (uVar14 & 0xffff) * 0x661f;
    uVar7 = ((int)uVar2 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    uVar7 = ((int)uVar7 >> 0xf) + (uVar2 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
    ref2::Rand = uVar7 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar7;
    }
    if (_DAT_086648e8 < (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10) {
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      local_1a8 = (int *)AIStrategicObjectManager::getStrategicObject(this_00,param_5);
    }
    else {
      local_1a8 = (int *)0x0;
    }
    local_1bc = 0.0;
    iVar5 = 0;
    uVar14 = piVar6[1] - *piVar6 >> 2;
    uVar7 = (int)DAT_0876d7c4 - (int)m_kitWeightVector >> 3;
    local_164 = 0;
    local_160 = 0;
    if (uVar14 < uVar7) {
      local_168 = m_kitWeightVector + uVar14 * 2;
      for (local_16c = local_168; local_16c != DAT_0876d7c4; local_16c = local_16c + 2) {
      }
      DAT_0876d7c4 = (float *)((int)DAT_0876d7c4 -
                              ((int)DAT_0876d7c4 - (int)local_168 & 0xfffffff8U));
    }
    else {
      std::
      vector<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
      ::_M_fill_insert((vector<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
                        *)&m_kitWeightVector,DAT_0876d7c4,uVar14 - uVar7,&local_164);
    }
    for (local_194 = (int *)*piVar6; local_194 != (int *)piVar6[1]; local_194 = local_194 + 1) {
      iVar1 = *local_194;
      if (iVar1 == 0) {
        local_190 = 0xbf800000;
        local_18c = 0xbf800000;
        local_188 = 6;
        fVar12 = 8.40779e-45;
LAB_08651f79:
        pfVar13 = m_kitWeightVector + iVar5 * 2;
        *pfVar13 = -1.0;
        pfVar13[1] = fVar12;
      }
      else {
        if (iVar4 == 1) {
          cVar3 = *(char *)(iVar1 + 0xe);
        }
        else {
          cVar3 = *(char *)(iVar1 + 0xd);
        }
        if (cVar3 == '\0') {
          local_180 = 0xbf800000;
          fVar12 = *(float *)(*local_194 + 8);
          local_17c = 0xbf800000;
          local_178 = fVar12;
          goto LAB_08651f79;
        }
        lVar15 = (longdouble)findKitDiff(param_1,param_2,param_3,param_4,*(int **)(*local_194 + 4));
        pfVar13 = m_kitWeightVector + iVar5 * 2;
        iVar5 = iVar5 + 1;
        local_170 = *(float *)(*local_194 + 8);
        local_174 = (float)lVar15;
        *pfVar13 = local_174;
        pfVar13[1] = local_170;
        local_1bc = (float)(lVar15 + (longdouble)local_1bc);
      }
    }
    uVar14 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar7 = ((int)uVar14 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar7 = ((int)uVar7 >> 0xf) + (uVar14 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
    uVar14 = uVar7 + 0x80000001;
    if ((int)uVar14 < 0) {
      uVar14 = uVar7;
    }
    uVar2 = (uVar14 & 0xffff) * 0x661f;
    uVar7 = ((int)uVar2 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    uVar7 = ((int)uVar7 >> 0xf) + (uVar2 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
    ref2::Rand = uVar7 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar7;
    }
    uVar7 = 0;
    iVar5 = piVar6[1];
    iVar1 = *piVar6;
    fVar12 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * (local_1bc - 0.0) + 0.0
    ;
    for (local_1d0 = m_kitWeightVector;
        (uVar7 < (uint)(iVar5 - iVar1 >> 2) &&
        ((*local_1d0 < 0.0 || (fVar12 = fVar12 - *local_1d0, 0.0 < fVar12))));
        local_1d0 = local_1d0 + 2) {
      uVar7 = uVar7 + 1;
    }
    if (((uint)(iVar5 - iVar1 >> 2) <= uVar7) || (m_kitWeightVector[uVar7 * 2] < 0.0)) {
      uVar7 = (iVar5 - iVar1 >> 2) - 1;
      pfVar13 = m_kitWeightVector + uVar7 * 2;
      do {
        if (0.0 <= *pfVar13) break;
        pfVar13 = pfVar13 + -2;
        uVar7 = uVar7 - 1;
      } while (-1 < (int)uVar7);
      local_1ac = m_kitWeightVector[uVar7 * 2 + 1];
    }
    else {
      local_1ac = (m_kitWeightVector + uVar7 * 2)[1];
    }
    piVar8 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,iVar4,uVar7,uVar7);
    piVar6 = IAIEnvironment::instance;
    iVar5 = *IAIEnvironment::instance;
    uVar9 = (**(code **)(*(int *)param_6 + 0x128))(param_6);
    cVar3 = (**(code **)(iVar5 + 0xc4))(piVar6,iVar4,uVar9);
    if (cVar3 == '\0') {
      piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 0xbc))
                                 (IAIEnvironment::instance,iVar4,extraout_EDX,extraout_EDX);
      if (*(int **)*piVar10 == (int *)*piVar10) {
        (**(code **)(*(int *)param_6 + 0x134))(param_6,0xffffffff,local_1ac,piVar6);
        return 0;
      }
      if (local_1a8 == (int *)0x0) {
        local_1b0 = findSuitableSpawnGroup(iVar4);
      }
      else {
        uVar16 = (**(code **)(*local_1a8 + 0xc))(local_1a8,iVar4,piVar6,piVar6);
        uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
        local_19c = 0.0;
        local_198 = 0.0;
        piVar6 = *(int **)*piVar10;
        if (piVar6 != (int *)*piVar10) {
          do {
            cVar3 = (**(code **)(*IAIEnvironment::instance + 0xc4))
                              (IAIEnvironment::instance,iVar4,piVar6[2],uVar9);
            uVar9 = extraout_EDX_00;
            if (cVar3 != '\0') {
              pVVar11 = (Vec3 *)(**(code **)(*IAIEnvironment::instance + 0xc0))
                                          (IAIEnvironment::instance,piVar6[2],extraout_EDX_00,
                                           extraout_EDX_00);
              ref2::vec3ToVec2XZ(pVVar11,(Vec2 *)&local_19c);
              local_15c = local_19c - *(float *)uVar16;
              local_158 = local_198 - ((float *)uVar16)[1];
              uVar9 = extraout_EDX_01;
              if (local_158 * local_158 + local_15c * local_15c < _DAT_086ba238) {
                local_1b0 = piVar6[2];
              }
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)*piVar10);
        }
        (**(code **)(*piVar8 + 0x70))(piVar8,local_1b0,piVar6,piVar6);
      }
      (**(code **)(*(int *)param_6 + 0x134))(param_6,local_1b0,local_1ac);
    }
    else {
      iVar4 = *piVar8;
      uVar9 = (**(code **)(*(int *)param_6 + 0x128))(param_6);
      (**(code **)(iVar4 + 0x70))(piVar8,uVar9);
    }
  }
  return 1;
}

