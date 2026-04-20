// Original: findSuitableSpawnGroup
// Cleaned: findSuitableSpawnGroup
// Address: 0x08652450


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotSpawner::findSuitableSpawnGroup(int) */

int dice::bf::ai::BotSpawner::findSuitableSpawnGroup(int param_1)

{
  uint uVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  AIStrategicObjectManager *this;
  int *piVar10;
  Vec3 *pVVar11;
  AIStrategicArea *this_00;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int local_74;
  float local_70;
  float local_68;
  int *local_58;
  undefined4 local_50;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  float local_38;
  int local_34;
  uint *local_2c;
  void *local_28;
  int local_24;
  
  piVar8 = (int *)(**(code **)(*IAIEnvironment::instance + 0xbc))(IAIEnvironment::instance,param_1);
  if (*(int **)*piVar8 != (int *)*piVar8) {
    piVar9 = (int *)(**(code **)(*IAIEnvironment::instance + 0xbc))
                              (IAIEnvironment::instance,param_1);
    this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    piVar6 = IAIEnvironment::instance;
    local_70 = 0.0;
    local_68 = 0.0;
    local_44 = 0;
    local_40 = 0;
    local_74 = 0;
    local_2c = (uint *)0x0;
    local_28 = (void *)0x0;
    local_24 = 0;
    piVar10 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_1);
    piVar8 = DAT_0876d7d0;
    iVar12 = (int)DAT_0876d7d0 - (int)m_pointWeightVector >> 2;
    local_3c = 0;
    local_38 = 0.0;
    local_34 = 0;
    if (iVar12 * -0x55555555 == 0) {
      std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::
      _M_fill_insert((vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>> *)
                     &m_pointWeightVector,DAT_0876d7d0,iVar12 * 0x55555555,&local_3c);
    }
    else {
      local_48 = m_pointWeightVector;
      for (local_4c = m_pointWeightVector; local_4c != DAT_0876d7d0; local_4c = local_4c + 3) {
      }
      piVar8 = DAT_0876d7d0 + -((int)DAT_0876d7d0 - (int)m_pointWeightVector >> 2);
      DAT_0876d7d0 = piVar8;
    }
    piVar15 = *(int **)*piVar9;
    if (piVar15 != (int *)*piVar9) {
      do {
        cVar7 = (**(code **)(*IAIEnvironment::instance + 0xc4))
                          (IAIEnvironment::instance,param_1,piVar15[2],piVar8);
        if (cVar7 != '\0') {
          pVVar11 = (Vec3 *)(**(code **)(*IAIEnvironment::instance + 0xc0))
                                      (IAIEnvironment::instance,piVar15[2],piVar15,piVar15);
          ref2::vec3ToVec2XZ(pVVar11,(Vec2 *)&local_44);
          piVar8 = (int *)piVar15[2];
          pVVar11 = (Vec3 *)(**(code **)(*piVar6 + 0xc0))(piVar6,piVar8);
          this_00 = (AIStrategicArea *)
                    AIStrategicObjectManager::getClosestObject(this,pVVar11,param_1);
          if (this_00 != (AIStrategicArea *)0x0) {
            fVar2 = *(float *)(this_00 + param_1 * 4 + 0x9c);
            iVar12 = (**(code **)(*(int *)this_00 + 8))(this_00);
            if (iVar12 == 0) {
              iVar12 = (int)local_28 - (int)local_2c >> 2;
              local_50 = 0;
              if (iVar12 == 0) {
                iVar12 = 0;
                std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
                          ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_2c,local_28,0
                           ,&local_50);
              }
              else {
                memmove(local_2c,local_28,0);
                local_28 = (void *)((int)local_28 + iVar12 * -4);
              }
              iVar16 = param_1;
              AIStrategicArea::getKnownEmptyVehicles(this_00,(vector *)&local_2c,param_1);
              iVar14 = (int)local_28 - (int)local_2c;
              local_34 = (**(code **)(*piVar10 + 0x74))(piVar10,piVar15[2],iVar16,iVar12);
              local_34 = (iVar14 >> 2) - local_34;
              local_74 = local_74 + local_34;
            }
            else {
              local_34 = 0;
            }
            piVar8 = DAT_0876d7d0;
            local_3c = piVar15[2];
            local_38 = fVar2;
            if (DAT_0876d7d0 == DAT_0876d7d4) {
              std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::
              _M_insert_aux((vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>
                             *)&m_pointWeightVector,DAT_0876d7d0,&local_3c,piVar15);
            }
            else {
              if (DAT_0876d7d0 != (int *)0x0) {
                DAT_0876d7d0[1] = (int)fVar2;
                *piVar8 = local_3c;
                piVar8[2] = local_34;
              }
              piVar8 = DAT_0876d7d0 + 3;
              DAT_0876d7d0 = piVar8;
            }
            local_68 = local_68 + fVar2;
            if (local_70 < fVar2) {
              local_70 = fVar2;
            }
          }
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)*piVar9);
    }
    if (m_pointWeightVector != DAT_0876d7d0) {
      local_70 = local_70 * _DAT_08665fa0;
      local_68 = (float)local_74 * _DAT_08679588 * local_70 + local_68;
      if (local_68 <= 0.0) {
        local_68 = 0.0;
      }
      uVar13 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar1 = ((int)uVar13 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar13 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar13 = uVar1 + 0x80000001;
      if ((int)uVar13 < 0) {
        uVar13 = uVar1;
      }
      uVar4 = (uVar13 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar4 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
      iVar12 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      ref2::Rand = iVar12 + -0x7fffffff;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = iVar12;
      }
      local_58 = m_pointWeightVector;
      fVar2 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
              (((float)(uint)(((int)DAT_0876d7d0 - (int)m_pointWeightVector >> 2) * -0x55555555) *
                local_70 + local_68) - 0.0) + 0.0;
      piVar8 = m_pointWeightVector;
      if (m_pointWeightVector != DAT_0876d7d0) {
        local_58 = m_pointWeightVector;
        do {
          fVar5 = (float)local_58[2] * _DAT_08679588 * local_70 + (float)local_58[1];
          if (fVar5 <= 0.0) {
            fVar5 = 0.0;
          }
          fVar2 = fVar2 - (fVar5 + local_70);
          uVar3 = (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10;
          piVar8 = (int *)(uint)(ushort)(uVar3 | (ushort)(fVar2 == 0.0) << 0xe);
        } while ((uVar3 != 0) && (piVar8 = local_58 + 3, local_58 = piVar8, piVar8 != DAT_0876d7d0))
        ;
      }
      if (local_58 == DAT_0876d7d0) {
        (**(code **)(*piVar10 + 0x70))
                  (piVar10,m_pointWeightVector
                           [(((int)DAT_0876d7d0 - (int)m_pointWeightVector >> 2) * -0x55555555 + -1)
                            * 3],uVar4,uVar4);
        iVar12 = m_pointWeightVector
                 [(((int)DAT_0876d7d0 - (int)m_pointWeightVector >> 2) * -0x55555555 + -1) * 3];
      }
      else {
        (**(code **)(*piVar10 + 0x70))(piVar10,*local_58,piVar8,piVar8);
        iVar12 = *local_58;
      }
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,local_24 - (int)local_2c >> 2);
      return iVar12;
    }
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  return 0;
}

