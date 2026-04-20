/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::updateBotPositions
 * Entry: 00627424
 * Naming: semantic
 */


/* dice::bf::ai::SAI::updateBotPositions() */

void __thiscall dice::bf::ai::SAI::updateBotPositions(SAI *this)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  AIStrategicObjectManager *this_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar4;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  AIPlayer *pAVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  char cVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  __tree_node_base *local_80;
  __tree_node_base *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  piVar3 = IAISettings::instance;
  piVar2 = IBotManager::instance;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar5 = (int *)AIStrategicObjectManager::getStrategicObjects(this_00);
  for (piVar18 = (int *)*piVar5; piVar18 != (int *)(*piVar5 + piVar5[1] * 4); piVar18 = piVar18 + 1)
  {
    iVar6 = AIStrategicObject::getPresentUnits((AIStrategicObject *)*piVar18,*(int *)(this + 0x1fc))
    ;
    iVar7 = (**(code **)(*(int *)*piVar18 + 8))();
    if (iVar7 == 0) {
      iVar7 = *piVar18;
      local_80 = *(__tree_node_base **)(iVar6 + 8);
      while( true ) {
        if (local_80 == (__tree_node_base *)(iVar6 + 4)) break;
        piVar12 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,*(undefined4 *)(local_80 + 0xc));
        uVar4 = (**(code **)(*piVar12 + 0xd0))();
        if (((uVar4 & 0xffff) == 0) ||
           (puVar16 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)
                              ), (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar16 + 1))) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)*puVar16;
        }
        if (uVar4 == 0) {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_80)
          ;
        }
        else {
          piVar12 = (int *)uVar4;
          if (uVar4 == 0xffffffffffffffdc) {
            iVar15 = 0;
          }
          else {
            iVar15 = piVar12[0xc];
          }
          if (iVar15 == 0) {
            std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                      (&local_80);
          }
          else {
            piVar14 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
            iVar15 = (**(code **)(*piVar14 + 0x98))(piVar14,3);
            iVar15 = *(int *)(*(int *)(iVar15 + 8) + 0x10);
            iVar8 = (**(code **)(*piVar3 + 0x5c))(piVar3);
            piVar14 = (int *)*piVar18;
            puVar9 = (undefined4 *)(**(code **)(*piVar12 + 0x1c))(uVar4);
            local_70 = puVar9[2];
            local_74 = puVar9[1];
            local_78 = *puVar9;
            dVar19 = (double)(**(code **)(*piVar14 + 0x58))
                                       (piVar14,&local_78,*(undefined4 *)(this + 0x1fc));
            puVar9 = *(undefined4 **)(iVar7 + 300);
            while( true ) {
              if (puVar9 == (undefined4 *)(*(int *)(iVar7 + 300) + *(int *)(iVar7 + 0x130) * 4))
              break;
              cVar17 = AIStrategicObject::isAllowedVehicleGroup((AIStrategicObject *)*puVar9,iVar8);
              if ((cVar17 != '\0') &&
                 (cVar17 = AIStrategicObject::isExpelledUnit((AIStrategicObject *)*puVar9,iVar15),
                 cVar17 == '\0')) {
                iVar10 = (**(code **)(*(int *)*puVar9 + 8))();
                if ((iVar10 == 0) &&
                   (cVar17 = AIStrategicArea::isLandingZoneUser((AIStrategicArea *)*puVar9,iVar15),
                   cVar17 == '\0')) {
                  puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x1c))(uVar4);
                  local_64 = puVar11[2];
                  local_68 = puVar11[1];
                  local_6c = *puVar11;
                  dVar20 = (double)(**(code **)(*(int *)*puVar9 + 0x58))
                                             ((int *)*puVar9,&local_6c,*(undefined4 *)(this + 0x1fc)
                                             );
                  if (dVar19 < dVar20) {
                    piVar14 = (int *)*puVar9;
                    dVar19 = dVar20;
                  }
                }
              }
              puVar9 = puVar9 + 1;
            }
            if (piVar14 == (int *)*piVar18) {
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_80);
            }
            else {
              __ZN4dice2bf2ai3SAI7BotInfo6occupyERNSt14__tree_deleterIiSt4lessIiESaIiEE18__generic_iteratorILu7__bool81EEEPNS1_17AIStrategicObjectESN_PS2_
                        (*(undefined4 *)(*(int *)(this + 0x54) + *(int *)(local_80 + 0xc) * 4),
                         &local_80,(int *)*piVar18,piVar14,this);
            }
          }
        }
      }
      iVar6 = AIStrategicObject::getAssignedUnits
                        ((AIStrategicObject *)*piVar18,*(int *)(this + 0x1fc));
      dVar19 = (double)(**(code **)(*IAITimer::instance + 8))();
      local_7c = *(__tree_node_base **)(iVar6 + 8);
      while( true ) {
        if (local_7c == (__tree_node_base *)(iVar6 + 4)) break;
        piVar12 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,*(undefined4 *)(local_7c + 0xc));
        pAVar13 = (AIPlayer *)(**(code **)(*piVar12 + 0xb4))();
        piVar14 = (int *)AIPlayer::getSoldier(pAVar13);
        iVar7 = (**(code **)(*piVar14 + 0x58))(piVar14,*(undefined4 *)(this + 0x1fc));
        iVar15 = (**(code **)(*piVar12 + 0xd0))(piVar12);
        if (iVar15 == iVar7) {
          fVar1 = 20.0;
        }
        else {
          fVar1 = 35.0;
        }
        dVar20 = (double)fVar1;
        iVar7 = (**(code **)(*piVar12 + 0x40))(piVar12);
        if (*(char *)(iVar7 + 5) != '\0') {
          piVar14 = (int *)(**(code **)(*piVar12 + 0x40))(piVar12);
          iVar7 = (**(code **)(*piVar14 + 0x10))();
          if ((iVar7 == 1) &&
             (dVar20 < (double)(float)(dVar19 - (double)*(float *)(*(int *)(*(int *)(this + 0x54) +
                                                                           *(int *)(local_7c + 0xc)
                                                                           * 4) + 0x14)))) {
            puVar16 = (uint *)(**(code **)(*piVar12 + 0x88))(piVar12);
            if ((*puVar16 < 2) &&
               (cVar17 = AIStrategicObject::isPresentUnit
                                   ((AIStrategicObject *)*piVar18,*(int *)(local_7c + 0xc),
                                    *(int *)(this + 0x1fc)), cVar17 != '\0')) {
              (**(code **)(*(int *)*piVar18 + 0x60))
                        ((int *)*piVar18,*(undefined4 *)(this + 0x1fc),
                         *(undefined4 *)(local_7c + 0xc));
              *(float *)(*(int *)(*(int *)(this + 0x54) + *(int *)(local_7c + 0xc) * 4) + 0x14) =
                   (float)dVar19;
            }
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_7c);
      }
      iVar6 = AIStrategicObject::getAvailableAttackers
                        ((AIStrategicObject *)*piVar18,*(int *)(this + 0x1fc));
      local_7c = *(__tree_node_base **)(iVar6 + 8);
      while (local_7c != (__tree_node_base *)(iVar6 + 4)) {
        piVar12 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,*(undefined4 *)(local_7c + 0xc));
        pAVar13 = (AIPlayer *)(**(code **)(*piVar12 + 0xb4))();
        piVar14 = (int *)AIPlayer::getSoldier(pAVar13);
        iVar7 = (**(code **)(*piVar14 + 0x58))(piVar14,*(undefined4 *)(this + 0x1fc));
        iVar15 = (**(code **)(*piVar12 + 0xd0))(piVar12);
        if (iVar15 == iVar7) {
          fVar1 = 20.0;
        }
        else {
          fVar1 = 35.0;
        }
        dVar20 = (double)fVar1;
        iVar7 = (**(code **)(*piVar12 + 0x40))(piVar12);
        if (*(char *)(iVar7 + 5) != '\0') {
          piVar14 = (int *)(**(code **)(*piVar12 + 0x40))(piVar12);
          iVar7 = (**(code **)(*piVar14 + 0x10))();
          if ((iVar7 == 1) &&
             (dVar20 < (double)(float)(dVar19 - (double)*(float *)(*(int *)(*(int *)(this + 0x54) +
                                                                           *(int *)(local_7c + 0xc)
                                                                           * 4) + 0x14)))) {
            puVar16 = (uint *)(**(code **)(*piVar12 + 0x88))(piVar12);
            if ((*puVar16 < 2) &&
               (cVar17 = AIStrategicObject::isPresentUnit
                                   ((AIStrategicObject *)*piVar18,*(int *)(local_7c + 0xc),
                                    *(int *)(this + 0x1fc)), cVar17 != '\0')) {
              (**(code **)(*(int *)*piVar18 + 0x60))
                        ((int *)*piVar18,*(undefined4 *)(this + 0x1fc),
                         *(undefined4 *)(local_7c + 0xc));
              *(float *)(*(int *)(*(int *)(this + 0x54) + *(int *)(local_7c + 0xc) * 4) + 0x14) =
                   (float)dVar19;
            }
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_7c);
      }
      iVar6 = AIStrategicObject::getAvailableDefenders
                        ((AIStrategicObject *)*piVar18,*(int *)(this + 0x1fc));
      local_7c = *(__tree_node_base **)(iVar6 + 8);
      while (local_7c != (__tree_node_base *)(iVar6 + 4)) {
        piVar12 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,*(undefined4 *)(local_7c + 0xc));
        pAVar13 = (AIPlayer *)(**(code **)(*piVar12 + 0xb4))();
        piVar14 = (int *)AIPlayer::getSoldier(pAVar13);
        iVar7 = (**(code **)(*piVar14 + 0x58))(piVar14,*(undefined4 *)(this + 0x1fc));
        iVar15 = (**(code **)(*piVar12 + 0xd0))(piVar12);
        if (iVar15 == iVar7) {
          fVar1 = 20.0;
        }
        else {
          fVar1 = 35.0;
        }
        dVar20 = (double)fVar1;
        iVar7 = (**(code **)(*piVar12 + 0x40))(piVar12);
        if (*(char *)(iVar7 + 5) != '\0') {
          piVar14 = (int *)(**(code **)(*piVar12 + 0x40))(piVar12);
          iVar7 = (**(code **)(*piVar14 + 0x10))();
          if ((iVar7 == 1) &&
             (dVar20 < (double)(float)(dVar19 - (double)*(float *)(*(int *)(*(int *)(this + 0x54) +
                                                                           *(int *)(local_7c + 0xc)
                                                                           * 4) + 0x14)))) {
            puVar16 = (uint *)(**(code **)(*piVar12 + 0x88))(piVar12);
            if ((*puVar16 < 2) &&
               (cVar17 = AIStrategicObject::isPresentUnit
                                   ((AIStrategicObject *)*piVar18,*(int *)(local_7c + 0xc),
                                    *(int *)(this + 0x1fc)), cVar17 != '\0')) {
              (**(code **)(*(int *)*piVar18 + 0x60))
                        ((int *)*piVar18,*(undefined4 *)(this + 0x1fc),
                         *(undefined4 *)(local_7c + 0xc));
              *(float *)(*(int *)(*(int *)(this + 0x54) + *(int *)(local_7c + 0xc) * 4) + 0x14) =
                   (float)dVar19;
            }
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_7c);
      }
    }
  }
  return;
}


