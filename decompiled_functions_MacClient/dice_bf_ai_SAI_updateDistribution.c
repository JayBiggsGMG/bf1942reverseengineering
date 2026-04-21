/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::updateDistribution
 * Entry: 00624148
 * Naming: semantic
 */


/* dice::bf::ai::SAI::updateDistribution() */

void dice::bf::ai::SAI::updateDistribution(void)

{
  float fVar1;
  uint *puVar2;
  float *pfVar3;
  int *piVar4;
  int iVar6;
  AIStrategicObjectManager *this;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar5;
  char cVar13;
  int iVar11;
  uint uVar12;
  int iVar14;
  undefined4 *puVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  __tree_node_base *local_70;
  __tree_node_base *local_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  
  iVar6 = FUN_007a44cc();
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar7 = (int *)AIStrategicObjectManager::getStrategicObjects(this);
  piVar4 = IBotManager::instance;
  dVar18 = 0.0;
  *(undefined1 *)(iVar6 + 0x246) = 0;
  dVar17 = 4503601774854144.0;
  *(undefined4 *)(iVar6 + 0xcc) = 0;
  *(undefined4 *)(iVar6 + 0xd0) = 0;
  *(undefined4 *)(iVar6 + 0xd4) = 0;
  dVar19 = dVar18;
  for (puVar15 = (undefined4 *)*piVar7; puVar15 != (undefined4 *)(*piVar7 + piVar7[1] * 4);
      puVar15 = puVar15 + 1) {
    if (*(char *)(iVar6 + 0x245) == '\0') {
      iVar9 = AIStrategicObject::getAvailableAttackers
                        ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
      local_70 = *(__tree_node_base **)(iVar9 + 8);
      while (iVar9 = AIStrategicObject::getAvailableAttackers
                               ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc)),
            local_70 != (__tree_node_base *)(iVar9 + 4)) {
        piVar8 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(local_70 + 0xc));
        uVar5 = (**(code **)(*piVar8 + 0xd0))();
        if (((uVar5 & 0xffff) == 0) ||
           (puVar2 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
          uVar5 = 0;
        }
        else {
          uVar5 = (ulonglong)*puVar2;
        }
        if (uVar5 != 0) {
          if (uVar5 == 0xffffffffffffffdc) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)((int)uVar5 + 0x30);
          }
          if (iVar9 != 0) {
            iVar14 = 0;
            iVar10 = 0;
            uStack_64 = *(uint *)(iVar6 + 0xcc) ^ 0x80000000;
            fVar1 = 0.0;
            iVar11 = (int)((float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0xcc)) ^ 0x80000000)
                                  - dVar17) + **(float **)(iVar9 + 0xc));
            local_58 = (longlong)iVar11;
            *(int *)(iVar6 + 0xcc) = iVar11;
            while( true ) {
              dVar16 = (double)fVar1;
              iVar11 = (**(code **)(*IAISettings::instance + 0x34))();
              if (iVar11 <= iVar14) break;
              iVar14 = iVar14 + 1;
              pfVar3 = (float *)(*(int *)(iVar9 + 0xc) + iVar10);
              iVar10 = iVar10 + 4;
              fVar1 = (float)(dVar16 + (double)*pfVar3);
            }
            uVar12 = (**(code **)(*IAISettings::instance + 0x34))();
            uStack_5c = uVar12 ^ 0x80000000;
            dVar18 = (double)(float)(dVar18 + (double)(float)(dVar16 / (double)(float)((double)(
                                                  CONCAT44(local_60,uVar12) ^ 0x80000000) - dVar17))
                                    );
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_70);
      }
    }
    else {
      while (piVar8 = (int *)AIStrategicObject::getAvailableAttackers
                                       ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc)),
            *piVar8 != 0) {
        iVar9 = AIStrategicObject::getAvailableAttackers
                          ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
        local_70 = *(__tree_node_base **)(iVar9 + 8);
        BotInfo::free(*(BotInfo **)(*(int *)(iVar6 + 0x54) + *(int *)(local_70 + 0xc) * 4),1,iVar6);
        *(undefined1 *)(iVar6 + 0x246) = 1;
      }
    }
    if (*(char *)(iVar6 + 0x244) == '\0') {
      iVar9 = AIStrategicObject::getAvailableDefenders
                        ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
      local_70 = *(__tree_node_base **)(iVar9 + 8);
      while (iVar9 = AIStrategicObject::getAvailableDefenders
                               ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc)),
            local_70 != (__tree_node_base *)(iVar9 + 4)) {
        piVar8 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(local_70 + 0xc));
        uVar5 = (**(code **)(*piVar8 + 0xd0))();
        if (((uVar5 & 0xffff) == 0) ||
           (puVar2 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
          uVar5 = 0;
        }
        else {
          uVar5 = (ulonglong)*puVar2;
        }
        if (uVar5 != 0) {
          if (uVar5 == 0xffffffffffffffdc) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)((int)uVar5 + 0x30);
          }
          if (iVar9 != 0) {
            iVar14 = 0;
            iVar10 = 0;
            uStack_64 = *(uint *)(iVar6 + 0xd0) ^ 0x80000000;
            fVar1 = 0.0;
            iVar11 = (int)((float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0xd0)) ^ 0x80000000)
                                  - dVar17) + *(float *)(*(int *)(iVar9 + 0xc) + 4));
            local_58 = (longlong)iVar11;
            *(int *)(iVar6 + 0xd0) = iVar11;
            while( true ) {
              dVar16 = (double)fVar1;
              iVar11 = (**(code **)(*IAISettings::instance + 0x34))();
              if (iVar11 <= iVar14) break;
              iVar14 = iVar14 + 1;
              pfVar3 = (float *)(*(int *)(iVar9 + 0xc) + iVar10);
              iVar10 = iVar10 + 4;
              fVar1 = (float)(dVar16 + (double)*pfVar3);
            }
            uVar12 = (**(code **)(*IAISettings::instance + 0x34))();
            uStack_5c = uVar12 ^ 0x80000000;
            dVar19 = (double)(float)(dVar19 + (double)(float)(dVar16 / (double)(float)((double)(
                                                  CONCAT44(local_60,uVar12) ^ 0x80000000) - dVar17))
                                    );
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_70);
      }
    }
    else {
      while (piVar8 = (int *)AIStrategicObject::getAvailableDefenders
                                       ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc)),
            *piVar8 != 0) {
        iVar9 = AIStrategicObject::getAvailableDefenders
                          ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
        local_70 = *(__tree_node_base **)(iVar9 + 8);
        BotInfo::free(*(BotInfo **)(*(int *)(iVar6 + 0x54) + *(int *)(local_70 + 0xc) * 4),1,iVar6);
        *(undefined1 *)(iVar6 + 0x246) = 1;
      }
    }
    iVar9 = AIStrategicObject::getPresentUnits
                      ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
    local_70 = *(__tree_node_base **)(iVar9 + 8);
    while (iVar9 = AIStrategicObject::getPresentUnits
                             ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc)),
          local_70 != (__tree_node_base *)(iVar9 + 4)) {
      piVar8 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(local_70 + 0xc));
      uVar5 = (**(code **)(*piVar8 + 0xd0))();
      if (((uVar5 & 0xffff) == 0) ||
         (puVar2 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)*puVar2;
      }
      if (uVar5 != 0) {
        if (uVar5 == 0xffffffffffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)((int)uVar5 + 0x30);
        }
        if (iVar9 != 0) {
          iVar11 = 0;
          fVar1 = 0.0;
          iVar14 = 0;
          while( true ) {
            dVar16 = (double)fVar1;
            iVar10 = (**(code **)(*IAISettings::instance + 0x34))();
            if (iVar10 <= iVar11) break;
            iVar11 = iVar11 + 1;
            pfVar3 = (float *)(*(int *)(iVar9 + 0xc) + iVar14);
            iVar14 = iVar14 + 4;
            fVar1 = (float)(dVar16 + (double)*pfVar3);
          }
          uVar12 = (**(code **)(*IAISettings::instance + 0x34))();
          uStack_5c = uVar12 ^ 0x80000000;
          uStack_64 = *(uint *)(iVar6 + 0xd4) ^ 0x80000000;
          iVar9 = (int)((float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0xd4)) ^ 0x80000000) -
                               dVar17) +
                       (float)(dVar16 / (double)(float)((double)(CONCAT44(local_60,uVar12) ^
                                                                0x80000000) - dVar17)));
          local_58 = (longlong)iVar9;
          *(int *)(iVar6 + 0xd4) = iVar9;
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_70);
    }
    iVar9 = AIStrategicObject::getAssignedUnits
                      ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
    local_6c = *(__tree_node_base **)(iVar9 + 8);
    while (iVar9 = AIStrategicObject::getAssignedUnits
                             ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc)),
          local_6c != (__tree_node_base *)(iVar9 + 4)) {
      piVar8 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(local_6c + 0xc));
      uVar5 = (**(code **)(*piVar8 + 0xd0))();
      if (((uVar5 & 0xffff) == 0) ||
         (puVar2 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)*puVar2;
      }
      if (uVar5 != 0) {
        if (uVar5 == 0xffffffffffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)((int)uVar5 + 0x30);
        }
        if (iVar9 != 0) {
          cVar13 = AIStrategicObject::isAttack
                             ((AIStrategicObject *)*puVar15,*(int *)(iVar6 + 0x1fc));
          if (cVar13 == '\0') {
            iVar14 = 0;
            iVar10 = 0;
            uStack_64 = *(uint *)(iVar6 + 0xd0) ^ 0x80000000;
            fVar1 = 0.0;
            iVar11 = (int)((float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0xd0)) ^ 0x80000000)
                                  - dVar17) + *(float *)(*(int *)(iVar9 + 0xc) + 4));
            local_58 = (longlong)iVar11;
            *(int *)(iVar6 + 0xd0) = iVar11;
            while( true ) {
              dVar16 = (double)fVar1;
              iVar11 = (**(code **)(*IAISettings::instance + 0x34))();
              if (iVar11 <= iVar14) break;
              iVar14 = iVar14 + 1;
              pfVar3 = (float *)(*(int *)(iVar9 + 0xc) + iVar10);
              iVar10 = iVar10 + 4;
              fVar1 = (float)(dVar16 + (double)*pfVar3);
            }
            uVar12 = (**(code **)(*IAISettings::instance + 0x34))();
            uStack_5c = uVar12 ^ 0x80000000;
            dVar19 = (double)(float)(dVar19 + (double)(float)(dVar16 / (double)(float)((double)(
                                                  CONCAT44(local_60,uVar12) ^ 0x80000000) - dVar17))
                                    );
          }
          else {
            iVar14 = 0;
            iVar10 = 0;
            uStack_64 = *(uint *)(iVar6 + 0xcc) ^ 0x80000000;
            fVar1 = 0.0;
            iVar11 = (int)((float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0xcc)) ^ 0x80000000)
                                  - dVar17) + **(float **)(iVar9 + 0xc));
            local_58 = (longlong)iVar11;
            *(int *)(iVar6 + 0xcc) = iVar11;
            while( true ) {
              dVar16 = (double)fVar1;
              iVar11 = (**(code **)(*IAISettings::instance + 0x34))();
              if (iVar11 <= iVar14) break;
              iVar14 = iVar14 + 1;
              pfVar3 = (float *)(*(int *)(iVar9 + 0xc) + iVar10);
              iVar10 = iVar10 + 4;
              fVar1 = (float)(dVar16 + (double)*pfVar3);
            }
            uVar12 = (**(code **)(*IAISettings::instance + 0x34))();
            uStack_5c = uVar12 ^ 0x80000000;
            dVar18 = (double)(float)(dVar18 + (double)(float)(dVar16 / (double)(float)((double)(
                                                  CONCAT44(local_60,uVar12) ^ 0x80000000) - dVar17))
                                    );
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_6c);
    }
  }
  uStack_64 = *(uint *)(iVar6 + 0xd4) ^ 0x80000000;
  iVar9 = (int)((float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0xd4)) ^ 0x80000000) -
                       4503601774854144.0) - (float)(dVar19 + dVar18));
  local_58 = (longlong)iVar9;
  *(int *)(iVar6 + 0xd4) = iVar9;
  FUN_007a4518();
  return;
}


