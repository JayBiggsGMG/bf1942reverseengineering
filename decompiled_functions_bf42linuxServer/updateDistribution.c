// Original: updateDistribution
// Cleaned: updateDistribution
// Address: 0x086391F0


/* dice::bf::ai::SAI::updateDistribution() */

void __thiscall dice::bf::ai::SAI::updateDistribution(SAI *this)

{
  int *piVar1;
  char cVar2;
  AIStrategicObjectManager *this_00;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar10;
  int iVar11;
  int iVar12;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  int local_178;
  int local_174;
  undefined4 *local_170;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  puVar3 = (undefined4 *)AIStrategicObjectManager::getStrategicObjects(this_00);
  piVar1 = IBotManager::instance;
  local_188 = 0.0;
  local_18c = 0.0;
  this[0x216] = (SAI)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  for (local_170 = (undefined4 *)*puVar3; local_170 != (undefined4 *)puVar3[1];
      local_170 = local_170 + 1) {
    if (this[0x215] == (SAI)0x0) {
      piVar5 = (int *)AIStrategicObject::getAvailableAttackers
                                ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc));
      local_174 = *(int *)(*piVar5 + 8);
      while (piVar5 = (int *)AIStrategicObject::getAvailableAttackers
                                       ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc)),
            local_174 != *piVar5) {
        piVar6 = (int *)(**(code **)(*piVar1 + 0x18))
                                  (piVar1,*(undefined4 *)(local_174 + 0x10),extraout_ECX_02,
                                   extraout_ECX_02);
        piVar5 = informationManager;
        uVar7 = (**(code **)(*piVar6 + 0xd0))(piVar6);
        if (((uVar7 & 0xffff) == 0) ||
           (iVar4 = *piVar5 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar7 >> 0x10))
        {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + -8);
        }
        if (iVar4 != 0) {
          iVar12 = 0;
          if (iVar4 != -0x24) {
            iVar12 = *(int *)(iVar4 + 0x30);
          }
          if (iVar12 != 0) {
            *(int *)(this + 0xc4) =
                 (int)ROUND((float)*(int *)(this + 0xc4) + **(float **)(iVar12 + 0xc));
            local_190 = 0.0;
            for (iVar4 = 0;
                iVar10 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance),
                iVar4 < iVar10; iVar4 = iVar4 + 1) {
              local_190 = local_190 + *(float *)(*(int *)(iVar12 + 0xc) + iVar4 * 4);
            }
            iVar4 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
            local_188 = local_190 / (float)iVar4 + local_188;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_174);
      }
    }
    else {
      while (iVar4 = AIStrategicObject::getAvailableAttackers
                               ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc)),
            *(int *)(iVar4 + 4) != 0) {
        piVar5 = (int *)AIStrategicObject::getAvailableAttackers
                                  ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc));
        local_174 = *(int *)(*piVar5 + 8);
        BotInfo::free(*(BotInfo **)(*(int *)(local_174 + 0x10) * 4 + *(int *)(this + 0x54)),
                      (void *)0x1);
        this[0x216] = (SAI)0x1;
      }
    }
    if (this[0x214] == (SAI)0x0) {
      piVar5 = (int *)AIStrategicObject::getAvailableDefenders
                                ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc));
      local_174 = *(int *)(*piVar5 + 8);
      while (piVar5 = (int *)AIStrategicObject::getAvailableDefenders
                                       ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc)),
            local_174 != *piVar5) {
        piVar6 = (int *)(**(code **)(*piVar1 + 0x18))
                                  (piVar1,*(undefined4 *)(local_174 + 0x10),extraout_ECX_01,
                                   extraout_ECX_01);
        piVar5 = informationManager;
        uVar7 = (**(code **)(*piVar6 + 0xd0))(piVar6);
        if (((uVar7 & 0xffff) == 0) ||
           (iVar4 = *piVar5 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar7 >> 0x10))
        {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + -8);
        }
        if (iVar4 != 0) {
          iVar12 = 0;
          if (iVar4 != -0x24) {
            iVar12 = *(int *)(iVar4 + 0x30);
          }
          if (iVar12 != 0) {
            *(int *)(this + 200) =
                 (int)ROUND((float)*(int *)(this + 200) + *(float *)(*(int *)(iVar12 + 0xc) + 4));
            local_194 = 0.0;
            for (iVar4 = 0;
                iVar10 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance),
                iVar4 < iVar10; iVar4 = iVar4 + 1) {
              local_194 = local_194 + *(float *)(*(int *)(iVar12 + 0xc) + iVar4 * 4);
            }
            iVar4 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
            local_18c = local_194 / (float)iVar4 + local_18c;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_174);
      }
    }
    else {
      while (iVar4 = AIStrategicObject::getAvailableDefenders
                               ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc)),
            *(int *)(iVar4 + 4) != 0) {
        piVar5 = (int *)AIStrategicObject::getAvailableDefenders
                                  ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc));
        local_174 = *(int *)(*piVar5 + 8);
        BotInfo::free(*(BotInfo **)(*(int *)(local_174 + 0x10) * 4 + *(int *)(this + 0x54)),
                      (void *)0x1);
        this[0x216] = (SAI)0x1;
      }
    }
    piVar5 = (int *)AIStrategicObject::getPresentUnits
                              ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc));
    local_174 = *(int *)(*piVar5 + 8);
    while (piVar5 = (int *)AIStrategicObject::getPresentUnits
                                     ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc)),
          local_174 != *piVar5) {
      piVar6 = (int *)(**(code **)(*piVar1 + 0x18))
                                (piVar1,*(undefined4 *)(local_174 + 0x10),extraout_ECX,extraout_ECX)
      ;
      piVar5 = informationManager;
      uVar7 = (**(code **)(*piVar6 + 0xd0))(piVar6);
      if (((uVar7 & 0xffff) == 0) ||
         (iVar4 = *piVar5 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar7 >> 0x10)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + -8);
      }
      if (iVar4 != 0) {
        iVar12 = 0;
        if (iVar4 != -0x24) {
          iVar12 = *(int *)(iVar4 + 0x30);
        }
        if (iVar12 != 0) {
          iVar4 = *(int *)(this + 0xcc);
          local_19c = 0.0;
          for (iVar10 = 0;
              iVar8 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance),
              iVar10 < iVar8; iVar10 = iVar10 + 1) {
            local_19c = local_19c + *(float *)(*(int *)(iVar12 + 0xc) + iVar10 * 4);
          }
          iVar12 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
          *(int *)(this + 0xcc) = (int)ROUND(local_19c / (float)iVar12 + (float)iVar4);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_174);
    }
    piVar5 = (int *)AIStrategicObject::getAssignedUnits
                              ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc));
    local_178 = *(int *)(*piVar5 + 8);
    while (piVar5 = (int *)AIStrategicObject::getAssignedUnits
                                     ((AIStrategicObject *)*local_170,*(int *)(this + 0x1dc)),
          local_178 != *piVar5) {
      piVar6 = (int *)(**(code **)(*piVar1 + 0x18))
                                (piVar1,*(undefined4 *)(local_178 + 0x10),extraout_ECX_00,
                                 extraout_ECX_00);
      piVar5 = informationManager;
      uVar7 = (**(code **)(*piVar6 + 0xd0))(piVar6);
      if (((uVar7 & 0xffff) == 0) ||
         (iVar4 = *piVar5 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar7 >> 0x10)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + -8);
      }
      if (iVar4 != 0) {
        iVar12 = 0;
        if (iVar4 != -0x24) {
          iVar12 = *(int *)(iVar4 + 0x30);
        }
        if (iVar12 != 0) {
          iVar10 = *(int *)(this + 0x1dc);
          iVar8 = iVar4;
          cVar2 = AIStrategicObject::isAttack((AIStrategicObject *)*local_170,iVar10);
          if (cVar2 == '\0') {
            *(int *)(this + 200) =
                 (int)ROUND((float)*(int *)(this + 200) + *(float *)(*(int *)(iVar12 + 0xc) + 4));
            local_1a4 = 0.0;
            for (iVar11 = 0;
                iVar9 = (**(code **)(*IAISettings::instance + 0x34))
                                  (IAISettings::instance,iVar10,iVar4,iVar8), iVar11 < iVar9;
                iVar11 = iVar11 + 1) {
              local_1a4 = local_1a4 + *(float *)(*(int *)(iVar12 + 0xc) + iVar11 * 4);
            }
            iVar4 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
            local_18c = local_1a4 / (float)iVar4 + local_18c;
          }
          else {
            *(int *)(this + 0xc4) =
                 (int)ROUND((float)*(int *)(this + 0xc4) + **(float **)(iVar12 + 0xc));
            local_1a0 = 0.0;
            for (iVar4 = 0;
                iVar10 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance),
                iVar4 < iVar10; iVar4 = iVar4 + 1) {
              local_1a0 = local_1a0 + *(float *)(*(int *)(iVar12 + 0xc) + iVar4 * 4);
            }
            iVar4 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
            local_188 = local_1a0 / (float)iVar4 + local_188;
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_178);
    }
  }
  *(int *)(this + 0xcc) = (int)ROUND((float)*(int *)(this + 0xcc) - (local_18c + local_188));
  return;
}

