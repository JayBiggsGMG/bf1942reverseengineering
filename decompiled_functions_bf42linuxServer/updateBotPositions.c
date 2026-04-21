// Original: updateBotPositions
// Cleaned: updateBotPositions
// Address: 0x0863CC30


/* dice::bf::ai::SAI::updateBotPositions() */

void __thiscall dice::bf::ai::SAI::updateBotPositions(SAI *this)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  AIStrategicObjectManager *this_00;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  AIStrategicObject *pAVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  AIPlayer *pAVar14;
  undefined4 uVar15;
  int iVar16;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar17;
  float fVar18;
  int *unaff_EDI;
  longdouble lVar19;
  AIStrategicObject *pAVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  float local_188;
  int *local_180;
  int local_17c;
  undefined4 *local_178;
  int *local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  
  piVar3 = IBotManager::instance;
  piVar2 = IAISettings::instance;
  local_174 = (int *)0x0;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  puVar5 = (undefined4 *)AIStrategicObjectManager::getStrategicObjects(this_00);
  local_180 = (int *)*puVar5;
  do {
    if (local_180 == (int *)puVar5[1]) {
      return;
    }
    pAVar8 = *(AIStrategicObject **)(this + 0x1dc);
    pAVar20 = pAVar8;
    piVar17 = unaff_EDI;
    piVar13 = unaff_EDI;
    piVar6 = (int *)AIStrategicObject::getPresentUnits((AIStrategicObject *)*local_180,(int)pAVar8);
    iVar7 = (**(code **)(*(int *)*local_180 + 8))((int *)*local_180,pAVar20,piVar17,piVar13);
    if (iVar7 == 0) {
      iVar7 = *local_180;
      local_170 = *(int *)(*piVar6 + 8);
      piVar17 = local_180;
      if (local_170 != *piVar6) {
        do {
          pAVar8 = (AIStrategicObject *)
                   (**(code **)(*piVar3 + 0x18))
                             (piVar3,*(undefined4 *)(local_170 + 0x10),piVar17,piVar17);
          piVar17 = informationManager;
          uVar9 = (**(code **)(*(int *)pAVar8 + 0xd0))(pAVar8);
          if (((uVar9 & 0xffff) == 0) ||
             (iVar10 = *piVar17 + (uVar9 & 0xffff) * 8,
             (uint)*(ushort *)(iVar10 + -2) != uVar9 >> 0x10)) {
            piVar17 = (int *)0x0;
          }
          else {
            piVar17 = *(int **)(iVar10 + -8);
          }
          if (piVar17 == (int *)0x0) {
LAB_0863d3ca:
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_170);
            piVar17 = extraout_ECX_00;
          }
          else {
            iVar10 = 0;
            if (piVar17 != (int *)0xffffffdc) {
              iVar10 = piVar17[0xc];
            }
            if (iVar10 == 0) goto LAB_0863d3ca;
            piVar13 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
            iVar10 = (**(code **)(*piVar13 + 0x98))(piVar13,3,pAVar8,pAVar8);
            iVar10 = *(int *)(*(int *)(iVar10 + 8) + 0x10);
            iVar11 = (**(code **)(*piVar2 + 0x5c))(piVar2,iVar10);
            pAVar8 = (AIStrategicObject *)*local_180;
            puVar12 = (undefined4 *)(**(code **)(*piVar17 + 0x1c))(piVar17);
            local_16c = *puVar12;
            local_168 = puVar12[1];
            local_164 = puVar12[2];
            lVar19 = (longdouble)
                     (**(code **)(*(int *)pAVar8 + 0x58))
                               (pAVar8,&local_16c,*(undefined4 *)(this + 0x1dc));
            local_174 = *(int **)(iVar7 + 0x124);
            local_188 = (float)lVar19;
            if (local_174 != *(int **)(iVar7 + 0x128)) {
              do {
                uVar15 = AIStrategicObject::isAllowedVehicleGroup
                                   ((AIStrategicObject *)*local_174,iVar11);
                if (((((char)uVar15 != '\0') &&
                     (iVar16 = iVar10, uVar22 = uVar15,
                     cVar4 = AIStrategicObject::isExpelledUnit
                                       ((AIStrategicObject *)*local_174,iVar10), cVar4 == '\0')) &&
                    (iVar16 = (**(code **)(*(int *)*local_174 + 8))
                                        ((int *)*local_174,iVar16,uVar15,uVar22), iVar16 == 0)) &&
                   (iVar21 = iVar10, iVar23 = iVar16,
                   cVar4 = AIStrategicArea::isLandingZoneUser((AIStrategicArea *)*local_174,iVar10),
                   cVar4 == '\0')) {
                  puVar12 = (undefined4 *)
                            (**(code **)(*piVar17 + 0x1c))(piVar17,iVar21,iVar16,iVar23);
                  local_16c = *puVar12;
                  local_168 = puVar12[1];
                  local_164 = puVar12[2];
                  lVar19 = (longdouble)
                           (**(code **)(*(int *)*local_174 + 0x58))
                                     ((int *)*local_174,&local_16c,*(undefined4 *)(this + 0x1dc));
                  if ((longdouble)local_188 < lVar19) {
                    local_188 = (float)lVar19;
                    pAVar8 = (AIStrategicObject *)*local_174;
                  }
                }
                local_174 = local_174 + 1;
              } while (local_174 != *(int **)(iVar7 + 0x128));
            }
            if (pAVar8 == (AIStrategicObject *)*local_180) goto LAB_0863d3ca;
            BotInfo::occupy(*(BotInfo **)(*(int *)(local_170 + 0x10) * 4 + *(int *)(this + 0x54)),
                            (_Rb_tree_iterator *)&local_170,(AIStrategicObject *)*local_180,pAVar8,
                            this);
            piVar17 = extraout_ECX;
          }
        } while (local_170 != *piVar6);
      }
      iVar7 = *(int *)(this + 0x1dc);
      piVar17 = piVar6;
      piVar13 = (int *)AIStrategicObject::getAssignedUnits((AIStrategicObject *)*local_180,iVar7);
      lVar19 = (longdouble)
               (**(code **)(*IAITimer::instance + 8))(IAITimer::instance,iVar7,piVar6,piVar17);
      fVar1 = (float)lVar19;
      local_17c = *(int *)(*piVar13 + 8);
      if (local_17c != *piVar13) {
        do {
          pAVar8 = (AIStrategicObject *)
                   (**(code **)(*piVar3 + 0x18))
                             (piVar3,*(undefined4 *)(local_17c + 0x10),pAVar8,pAVar8);
          iVar7 = (**(code **)(*(int *)pAVar8 + 0xd0))(pAVar8);
          pAVar14 = (AIPlayer *)(**(code **)(*(int *)pAVar8 + 0xb4))(pAVar8);
          piVar17 = (int *)AIPlayer::getSoldier(pAVar14);
          iVar10 = (**(code **)(*piVar17 + 0x58))(piVar17,*(undefined4 *)(this + 0x1dc));
          if (iVar7 == iVar10) {
            fVar18 = 20.0;
          }
          else {
            fVar18 = 35.0;
          }
          iVar7 = (**(code **)(*(int *)pAVar8 + 0x40))(pAVar8);
          if (*(char *)(iVar7 + 5) != '\0') {
            piVar17 = (int *)(**(code **)(*(int *)pAVar8 + 0x40))(pAVar8);
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if ((iVar7 == 1) &&
               (fVar18 < fVar1 - *(float *)(*(int *)(*(int *)(local_17c + 0x10) * 4 +
                                                    *(int *)(this + 0x54)) + 0x14))) {
              piVar17 = (int *)(**(code **)(*(int *)pAVar8 + 0x88))(pAVar8);
              uVar9 = 0;
              for (local_178 = *(undefined4 **)*piVar17; local_178 != (undefined4 *)*piVar17;
                  local_178 = (undefined4 *)*local_178) {
                uVar9 = uVar9 + 1;
              }
              if ((uVar9 < 2) &&
                 (cVar4 = AIStrategicObject::isPresentUnit
                                    ((AIStrategicObject *)*local_180,*(int *)(local_17c + 0x10),
                                     *(int *)(this + 0x1dc)), cVar4 != '\0')) {
                pAVar8 = *(AIStrategicObject **)(local_17c + 0x10);
                (**(code **)(*(int *)*local_180 + 0x60))
                          ((int *)*local_180,*(undefined4 *)(this + 0x1dc),pAVar8,local_180);
                *(float *)(*(int *)(*(int *)(local_17c + 0x10) * 4 + *(int *)(this + 0x54)) + 0x14)
                     = fVar1;
              }
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_17c);
        } while (local_17c != *piVar13);
      }
      piVar17 = (int *)AIStrategicObject::getAvailableAttackers
                                 ((AIStrategicObject *)*local_180,*(int *)(this + 0x1dc));
      local_17c = *(int *)(*piVar17 + 8);
      if (local_17c != *piVar17) {
        do {
          pAVar20 = pAVar8;
          pAVar8 = (AIStrategicObject *)
                   (**(code **)(*piVar3 + 0x18))
                             (piVar3,*(undefined4 *)(local_17c + 0x10),pAVar8,pAVar8);
          iVar7 = (**(code **)(*(int *)pAVar8 + 0xd0))(pAVar8);
          pAVar14 = (AIPlayer *)(**(code **)(*(int *)pAVar8 + 0xb4))(pAVar8);
          piVar13 = (int *)AIPlayer::getSoldier(pAVar14);
          iVar10 = (**(code **)(*piVar13 + 0x58))(piVar13,*(undefined4 *)(this + 0x1dc));
          if (iVar7 == iVar10) {
            fVar18 = 20.0;
          }
          else {
            fVar18 = 35.0;
          }
          iVar7 = (**(code **)(*(int *)pAVar8 + 0x40))(pAVar8);
          if (*(char *)(iVar7 + 5) != '\0') {
            piVar13 = (int *)(**(code **)(*(int *)pAVar8 + 0x40))(pAVar8);
            iVar7 = (**(code **)(*piVar13 + 0x10))(piVar13);
            if ((iVar7 == 1) &&
               (fVar18 < fVar1 - *(float *)(*(int *)(*(int *)(local_17c + 0x10) * 4 +
                                                    *(int *)(this + 0x54)) + 0x14))) {
              puVar12 = (undefined4 *)(**(code **)(*(int *)pAVar8 + 0x88))(pAVar8);
              uVar9 = std::
                      __distance<std::_List_iterator<dice::bf::ai::Bot::SpottedObject*,dice::bf::ai::Bot::SpottedObject*const&,dice::bf::ai::Bot::SpottedObject*const*>>
                                (*(undefined4 *)*puVar12,(undefined4 *)*puVar12,
                                 (uint)pAVar20 & 0xffff0000);
              if ((uVar9 < 2) &&
                 (cVar4 = AIStrategicObject::isPresentUnit
                                    ((AIStrategicObject *)*local_180,*(int *)(local_17c + 0x10),
                                     *(int *)(this + 0x1dc)), cVar4 != '\0')) {
                pAVar8 = *(AIStrategicObject **)(local_17c + 0x10);
                (**(code **)(*(int *)*local_180 + 0x60))
                          ((int *)*local_180,*(undefined4 *)(this + 0x1dc),pAVar8,local_180);
                *(float *)(*(int *)(*(int *)(local_17c + 0x10) * 4 + *(int *)(this + 0x54)) + 0x14)
                     = fVar1;
              }
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_17c);
        } while (local_17c != *piVar17);
      }
      unaff_EDI = (int *)AIStrategicObject::getAvailableDefenders
                                   ((AIStrategicObject *)*local_180,*(int *)(this + 0x1dc));
      local_17c = *(int *)(*unaff_EDI + 8);
      if (local_17c != *unaff_EDI) {
        do {
          pAVar20 = pAVar8;
          pAVar8 = (AIStrategicObject *)
                   (**(code **)(*piVar3 + 0x18))
                             (piVar3,*(undefined4 *)(local_17c + 0x10),pAVar8,pAVar8);
          iVar7 = (**(code **)(*(int *)pAVar8 + 0xd0))(pAVar8);
          pAVar14 = (AIPlayer *)(**(code **)(*(int *)pAVar8 + 0xb4))(pAVar8);
          piVar17 = (int *)AIPlayer::getSoldier(pAVar14);
          iVar10 = (**(code **)(*piVar17 + 0x58))(piVar17,*(undefined4 *)(this + 0x1dc));
          if (iVar7 == iVar10) {
            fVar18 = 20.0;
          }
          else {
            fVar18 = 35.0;
          }
          iVar7 = (**(code **)(*(int *)pAVar8 + 0x40))(pAVar8);
          if (*(char *)(iVar7 + 5) != '\0') {
            piVar17 = (int *)(**(code **)(*(int *)pAVar8 + 0x40))(pAVar8);
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if ((iVar7 == 1) &&
               (fVar18 < fVar1 - *(float *)(*(int *)(*(int *)(local_17c + 0x10) * 4 +
                                                    *(int *)(this + 0x54)) + 0x14))) {
              puVar12 = (undefined4 *)(**(code **)(*(int *)pAVar8 + 0x88))(pAVar8);
              uVar9 = std::
                      __distance<std::_List_iterator<dice::bf::ai::Bot::SpottedObject*,dice::bf::ai::Bot::SpottedObject*const&,dice::bf::ai::Bot::SpottedObject*const*>>
                                (*(undefined4 *)*puVar12,(undefined4 *)*puVar12,
                                 (uint)pAVar20 & 0xffff0000);
              if ((uVar9 < 2) &&
                 (cVar4 = AIStrategicObject::isPresentUnit
                                    ((AIStrategicObject *)*local_180,*(int *)(local_17c + 0x10),
                                     *(int *)(this + 0x1dc)), cVar4 != '\0')) {
                (**(code **)(*(int *)*local_180 + 0x60))
                          ((int *)*local_180,*(undefined4 *)(this + 0x1dc),
                           *(undefined4 *)(local_17c + 0x10),local_180);
                pAVar8 = *(AIStrategicObject **)(this + 0x54);
                *(float *)(*(int *)(pAVar8 + *(int *)(local_17c + 0x10) * 4) + 0x14) = fVar1;
              }
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_17c);
        } while (local_17c != *unaff_EDI);
      }
    }
    local_180 = local_180 + 1;
  } while( true );
}

