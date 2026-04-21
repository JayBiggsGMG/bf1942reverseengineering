/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotSpawner::findSuitableSpawnGroup
 * Entry: 006136ec
 * Naming: semantic
 */


/* dice::bf::ai::BotSpawner::findSuitableSpawnGroup(int) */

undefined4 dice::bf::ai::BotSpawner::findSuitableSpawnGroup(int param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  AIStrategicObjectManager *this;
  int *piVar5;
  char cVar10;
  Vec3 *pVVar6;
  vector *pvVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar13;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint local_a0;
  float local_98;
  float local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  int local_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  piVar3 = (int *)(**(code **)(*IAIEnvironment::instance + 0xbc))(IAIEnvironment::instance,param_1);
  if (*piVar3 == 0) {
    uVar9 = 0;
  }
  else {
    iVar4 = (**(code **)(*IAIEnvironment::instance + 0xbc))(IAIEnvironment::instance,param_1);
    this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    piVar3 = IAIEnvironment::instance;
    dVar19 = 0.0;
    iVar17 = 0;
    local_98 = 0.0;
    local_94 = 0.0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    dVar18 = dVar19;
    piVar5 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_1);
    if (DAT_00a935b4 != 0) {
      DAT_00a935b4 = 0;
    }
    for (iVar1 = *(int *)(iVar4 + 8); iVar1 != iVar4 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      cVar10 = (**(code **)(*IAIEnvironment::instance + 0xc4))
                         (IAIEnvironment::instance,param_1,*(undefined4 *)(iVar1 + 8));
      if (cVar10 != '\0') {
        pVVar6 = (Vec3 *)(**(code **)(*IAIEnvironment::instance + 0xc0))
                                   (IAIEnvironment::instance,*(undefined4 *)(iVar1 + 8));
        ref2::vec3ToVec2XZ(pVVar6,(Vec2 *)&local_98);
        pVVar6 = (Vec3 *)(**(code **)(*piVar3 + 0xc0))(piVar3,*(undefined4 *)(iVar1 + 8));
        pvVar7 = (vector *)AIStrategicObjectManager::getClosestObject(this,pVVar6,param_1);
        if (pvVar7 != (vector *)0x0) {
          dVar20 = (double)*(float *)(pvVar7 + param_1 * 4 + 0x9c);
          iVar8 = (**(code **)(*(int *)pvVar7 + 8))();
          if (iVar8 == 0) {
            if (local_8c != 0) {
              local_8c = 0;
            }
            AIStrategicArea::getKnownEmptyVehicles(pvVar7,(int)&local_90);
            iVar8 = local_8c;
            local_7c = (**(code **)(*piVar5 + 0x74))(piVar5,*(undefined4 *)(iVar1 + 8));
            local_7c = iVar8 - local_7c;
            iVar17 = iVar17 + local_7c;
          }
          else {
            local_7c = 0;
          }
          local_84 = *(undefined4 *)(iVar1 + 8);
          local_80 = (float)dVar20;
          local_a0 = local_a0 & 0xffffff;
          std::__vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::
          push_back(&m_pointWeightVector,&local_84,local_a0);
          dVar19 = (double)(float)(dVar19 + dVar20);
          if (dVar18 < dVar20) {
            dVar18 = dVar20;
          }
        }
      }
    }
    if (DAT_00a935b4 == 0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_90);
      uVar9 = 0;
    }
    else {
      dVar20 = (double)(float)(dVar18 * 0.10000000149011612);
      dVar19 = (double)(float)((double)((float)((double)(CONCAT44(local_78,iVar17) ^ 0x80000000) -
                                               4503601774854144.0) * 5.0) * dVar20 + dVar19);
      dVar18 = 0.0;
      if (0.0 < dVar19) {
        dVar18 = dVar19;
      }
      uStack_6c = DAT_00a935b4;
      uVar14 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar13 = ((int)uVar14 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar11 = (uVar14 & 0xffff) + ((ulonglong)uVar13 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar13 >> 0xf);
      uVar14 = lVar11 - 0x7fffffff;
      if ((longlong)uVar14 < 0) {
        uVar14 = lVar11 - 0x100000000;
      }
      uVar15 = (uVar14 & 0xffff) * 0x661f;
      uVar13 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
      lVar11 = (uVar15 & 0xffff) + ((ulonglong)uVar13 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar13 >> 0xf);
      lVar12 = lVar11 + -0x7fffffff;
      if (lVar12 < 0) {
        lVar12 = lVar11 + -0x100000000;
      }
      ref2::Rand = (uint)lVar12;
      uVar13 = ((int)ref2::Rand >> 7 | 1U) + 1;
      uStack_74 = uVar13 ^ 0x80000000;
      fVar2 = ((float)(dVar20 * (double)(float)((double)CONCAT44(local_70,DAT_00a935b4) -
                                               4503599627370496.0) + dVar18) - 0.0) *
              ((float)((double)(CONCAT44(local_78,uVar13) ^ 0x80000000) - 4503601774854144.0) /
              16777216.0) + 0.0;
      for (puVar16 = m_pointWeightVector; puVar16 != m_pointWeightVector + DAT_00a935b4 * 3;
          puVar16 = puVar16 + 3) {
        uStack_6c = puVar16[2] ^ 0x80000000;
        dVar19 = (double)((float)(dVar20 * 5.0) *
                          (float)((double)(CONCAT44(local_70,puVar16[2]) ^ 0x80000000) -
                                 4503601774854144.0) + (float)puVar16[1]);
        dVar18 = 0.0;
        if (0.0 < dVar19) {
          dVar18 = dVar19;
        }
        fVar2 = fVar2 - (float)(dVar18 + dVar20);
        if (fVar2 <= 0.0) break;
      }
      if (puVar16 == m_pointWeightVector + DAT_00a935b4 * 3) {
        (**(code **)(*piVar5 + 0x70))(piVar5,m_pointWeightVector[(DAT_00a935b4 - 1) * 3]);
        uVar9 = m_pointWeightVector[(DAT_00a935b4 - 1) * 3];
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_90);
      }
      else {
        (**(code **)(*piVar5 + 0x70))(piVar5,*puVar16);
        uVar9 = *puVar16;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_90);
      }
    }
  }
  return uVar9;
}


