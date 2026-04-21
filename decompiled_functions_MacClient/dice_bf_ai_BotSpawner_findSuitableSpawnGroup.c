/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotSpawner::findSuitableSpawnGroup
 * Entry: 006130b4
 * Naming: semantic
 */


/* dice::bf::ai::BotSpawner::findSuitableSpawnGroup(float*, float*, float*, float*, int,
   dice::bf::ai::Bot*) */

undefined8
dice::bf::ai::BotSpawner::findSuitableSpawnGroup
          (float *param_1,float *param_2,float *param_3,float *param_4,int param_5,Bot *param_6)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  AIPlayer *this;
  int iVar8;
  int *piVar9;
  uint uVar10;
  longlong lVar6;
  AIStrategicObjectManager *this_00;
  int *piVar11;
  int *piVar12;
  undefined8 uVar7;
  char cVar15;
  float *pfVar13;
  Vec3 *pVVar14;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong unaff_r29;
  double dVar18;
  double dVar19;
  uint local_a0;
  float local_98;
  float local_94;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 uStack_1c;
  
  uStack_1c = (undefined4)unaff_r29;
  uVar5 = (**(code **)(*(int *)param_6 + 0xd8))(param_6);
  this = (AIPlayer *)(**(code **)(*(int *)param_6 + 0xb4))(param_6);
  iVar8 = AIPlayer::getSpawnGroup(this);
  if (iVar8 < 1) {
    piVar9 = (int *)KitTemplateManager::getAllTemplates(KitTemplateManager::m_instance);
    uVar17 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
    uVar10 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    lVar6 = (uVar17 & 0xffff) + ((ulonglong)uVar10 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar10 >> 0xf);
    uVar17 = lVar6 - 0x7fffffff;
    if ((longlong)uVar17 < 0) {
      uVar17 = lVar6 - 0x100000000;
    }
    uVar16 = (uVar17 & 0xffff) * 0x661f;
    uVar10 = ((int)uVar16 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
    lVar6 = (uVar16 & 0xffff) + ((ulonglong)uVar10 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar10 >> 0xf);
    lVar4 = lVar6 + -0x7fffffff;
    if (lVar4 < 0) {
      lVar4 = lVar6 + -0x100000000;
    }
    ref2::Rand = (uint)lVar4;
    uStack_6c = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
    local_70 = 0x43300000;
    if ((float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) / 16777216.0 <= 0.5) {
      piVar11 = (int *)0x0;
    }
    else {
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      piVar11 = (int *)AIStrategicObjectManager::getStrategicObject(this_00,param_5);
    }
    uVar17 = (ulonglong)(uint)piVar9[1];
    uVar16 = (ulonglong)DAT_00a935cc;
    dVar19 = 0.0;
    local_a0 = (uint)local_a0._1_3_;
    iVar8 = 0;
    if (uVar16 < uVar17) {
      std::
      __vec_deleter<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
      ::append(&m_kitWeightVector,uVar17 - uVar16,local_a0);
    }
    else if (uVar17 < uVar16) {
      DAT_00a935cc = piVar9[1];
    }
    for (piVar12 = (int *)*piVar9; uVar2 = DAT_00942130, piVar12 != (int *)(*piVar9 + piVar9[1] * 4)
        ; piVar12 = piVar12 + 1) {
      iVar1 = *piVar12;
      if (iVar1 == 0) {
        iVar1 = m_kitWeightVector + iVar8;
        local_7c = DAT_00942130;
        *(undefined4 *)(iVar8 + m_kitWeightVector) = DAT_0094212c;
        *(undefined4 *)(iVar1 + 4) = uVar2;
      }
      else {
        if ((int)uVar5 == 1) {
          cVar15 = *(char *)(iVar1 + 0xe);
        }
        else {
          cVar15 = *(char *)(iVar1 + 0xd);
        }
        if (cVar15 == '\0') {
          local_84 = *(undefined4 *)(iVar1 + 8);
          iVar1 = m_kitWeightVector + iVar8;
          *(undefined4 *)(iVar8 + m_kitWeightVector) = DAT_00942128;
          *(undefined4 *)(iVar1 + 4) = local_84;
        }
        else {
          dVar18 = (double)findKitDiff(param_1,param_2,param_3,param_4,*(int **)(iVar1 + 4));
          dVar19 = (double)(float)(dVar19 + dVar18);
          local_8c = *(undefined4 *)(*piVar12 + 8);
          iVar1 = m_kitWeightVector + iVar8;
          *(float *)(iVar8 + m_kitWeightVector) = (float)dVar18;
          iVar8 = iVar8 + 8;
          *(undefined4 *)(iVar1 + 4) = local_8c;
        }
      }
    }
    uVar17 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
    uVar10 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    lVar6 = (uVar17 & 0xffff) + ((ulonglong)uVar10 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar10 >> 0xf);
    uVar17 = lVar6 - 0x7fffffff;
    if ((longlong)uVar17 < 0) {
      uVar17 = lVar6 - 0x100000000;
    }
    uVar16 = (uVar17 & 0xffff) * 0x661f;
    uVar10 = ((int)uVar16 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
    lVar6 = (uVar16 & 0xffff) + ((ulonglong)uVar10 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar10 >> 0xf);
    lVar4 = lVar6 + -0x7fffffff;
    if (lVar4 < 0) {
      lVar4 = lVar6 + -0x100000000;
    }
    ref2::Rand = (uint)lVar4;
    uVar17 = (ulonglong)(uint)piVar9[1];
    uStack_6c = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
    local_70 = 0x43300000;
    uVar16 = 0;
    fVar3 = (float)(dVar19 - 0.0) *
            ((float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) / 16777216.0) +
            0.0;
    for (iVar8 = 0;
        (uVar17 != 0 &&
        ((*(float *)(m_kitWeightVector + iVar8) < 0.0 ||
         (fVar3 = fVar3 - *(float *)(m_kitWeightVector + iVar8), 0.0 < fVar3)))); iVar8 = iVar8 + 8)
    {
      uVar16 = uVar16 + 1;
      uVar17 = uVar17 - 1;
    }
    if (((ulonglong)(uint)piVar9[1] <= (uVar16 & 0xffffffff)) ||
       (iVar8 = (int)((uVar16 & 0xffffffff) << 3), *(float *)(m_kitWeightVector + iVar8) < 0.0)) {
      uVar17 = (ulonglong)(uint)piVar9[1] - 1;
      do {
        if (0.0 <= *(float *)(m_kitWeightVector + (int)((uVar17 & 0xffffffff) << 3))) break;
        uVar17 = uVar17 - 1;
      } while (-1 < (longlong)uVar17);
      uVar2 = *(undefined4 *)(m_kitWeightVector + (int)((uVar17 & 0xffffffff) << 3) + 4);
    }
    else {
      uVar2 = *(undefined4 *)(m_kitWeightVector + iVar8 + 4);
    }
    piVar12 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,uVar5);
    piVar9 = IAIEnvironment::instance;
    uVar7 = (**(code **)(*(int *)param_6 + 0x128))(param_6);
    cVar15 = (**(code **)(*piVar9 + 0xc4))(piVar9,uVar5,uVar7);
    if (cVar15 == '\0') {
      piVar9 = (int *)(**(code **)(*IAIEnvironment::instance + 0xbc))
                                (IAIEnvironment::instance,uVar5);
      if (*piVar9 == 0) {
        (**(code **)(*(int *)param_6 + 0x134))(param_6,0xffffffffffffffff,uVar2);
        uVar5 = 0;
      }
      else {
        if (piVar11 == (int *)0x0) {
          unaff_r29 = findSuitableSpawnGroup((int)uVar5);
        }
        else {
          pfVar13 = (float *)(**(code **)(*piVar11 + 0xc))(piVar11,uVar5);
          dVar19 = 1000000000.0;
          local_98 = 0.0;
          local_94 = 0.0;
          for (piVar11 = (int *)piVar9[2]; piVar11 != piVar9 + 1; piVar11 = (int *)piVar11[1]) {
            cVar15 = (**(code **)(*IAIEnvironment::instance + 0xc4))
                               (IAIEnvironment::instance,uVar5,piVar11[2]);
            if (cVar15 != '\0') {
              pVVar14 = (Vec3 *)(**(code **)(*IAIEnvironment::instance + 0xc0))
                                          (IAIEnvironment::instance,piVar11[2]);
              ref2::vec3ToVec2XZ(pVVar14,(Vec2 *)&local_98);
              local_74 = local_94 - pfVar13[1];
              local_78 = local_98 - *pfVar13;
              if ((double)(local_78 * local_78 + local_74 * local_74) < dVar19) {
                unaff_r29 = (ulonglong)(uint)piVar11[2];
              }
            }
          }
          (**(code **)(*piVar12 + 0x70))(piVar12,unaff_r29);
        }
        (**(code **)(*(int *)param_6 + 0x134))(param_6,unaff_r29,uVar2);
        uVar5 = 1;
      }
    }
    else {
      uVar5 = (**(code **)(*(int *)param_6 + 0x128))(param_6);
      (**(code **)(*piVar12 + 0x70))(piVar12,uVar5);
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


