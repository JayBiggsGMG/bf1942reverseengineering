// Original: collectAdditionalResources
// Cleaned: collectAdditionalResources
// Address: 0x08645EF0


/* dice::bf::ai::AIStrategicArea::collectAdditionalResources(int, int) */

int __thiscall
dice::bf::ai::AIStrategicArea::collectAdditionalResources
          (AIStrategicArea *this,int param_1,int param_2)

{
  AIStrategicArea AVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_EDX;
  undefined4 uVar13;
  undefined4 extraout_EDX_00;
  undefined8 uVar14;
  int local_1a8;
  int local_1a0;
  int local_190 [81];
  AIStrategicObject *local_4c [4];
  AIStrategicObject *local_3c;
  AIStrategicObject *local_2c;
  
  piVar8 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_2);
  piVar4 = IAISettings::instance;
  local_1a0 = 0;
  validateDistances(this,param_2);
  local_3c = (AIStrategicObject *)**(int **)(this + param_2 * 4 + 0x178);
  local_4c[0] = *(AIStrategicObject **)(this + param_2 * 4 + 0x178);
  if (local_3c != local_4c[0]) {
    do {
      uVar14 = AIStrategicObject::getAvailableBots
                         (*(AIStrategicObject **)(local_3c + 0xc),(bool)this[param_2 + 0xe7],param_2
                         );
      uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
      piVar9 = (int *)uVar14;
      local_190[0] = *(int *)(*piVar9 + 8);
      if (local_190[0] != *piVar9) {
        do {
          uVar2 = *(undefined4 *)(local_190[0] + 0x10);
          piVar10 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                                     (IBotManager::instance,uVar2,uVar13,uVar13);
          piVar5 = informationManager;
          uVar11 = (**(code **)(*piVar10 + 0xd0))(piVar10);
          if (((uVar11 & 0xffff) == 0) ||
             (iVar12 = *piVar5 + (uVar11 & 0xffff) * 8,
             (uint)*(ushort *)(iVar12 + -2) != uVar11 >> 0x10)) {
            iVar12 = 0;
          }
          else {
            iVar12 = *(int *)(iVar12 + -8);
          }
          if ((iVar12 == 0) || ((*(uint *)(iVar12 + 0x10) >> 3 & 1) == 0)) {
LAB_08646077:
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_190);
            uVar13 = extraout_EDX;
          }
          else {
            local_1a8 = 0;
            if (iVar12 != -0x24) {
              local_1a8 = *(int *)(iVar12 + 0x30);
            }
            piVar10 = *(int **)(*(int *)(local_1a8 + 4) + 0x20);
            iVar12 = (**(code **)(*piVar10 + 0x98))(piVar10,3,piVar5,piVar5);
            bVar6 = (**(code **)(*piVar4 + 0x5c))
                              (piVar4,*(undefined4 *)(*(int *)(iVar12 + 8) + 0x10));
            if ((*(int *)(local_3c + 8) >> (bVar6 & 0x1f) & 1U) == 0) goto LAB_08646077;
            std::
            _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
            ::find(local_4c);
            local_2c = local_4c[0];
            cVar7 = AIStrategicObject::bookBot
                              (*(AIStrategicObject **)(local_3c + 0xc),(bool)this[param_2 + 0xe7],
                               param_2,(_Rb_tree_iterator *)local_190);
            if (cVar7 == '\0') goto LAB_08646077;
            (**(code **)(*(int *)this + 0x70))(this,param_2,local_2c + 0x14,uVar2);
            AVar1 = this[param_2 + 0xe7];
            if (AVar1 == (AIStrategicArea)0x0) {
              fVar3 = (float)*(int *)(this + param_2 * 4 + 0xdc) +
                      *(float *)(*(int *)(local_1a8 + 0xc) + 4);
            }
            else {
              fVar3 = (float)*(int *)(this + param_2 * 4 + 0xdc) + **(float **)(local_1a8 + 0xc);
            }
            *(int *)(this + param_2 * 4 + 0xdc) = (int)ROUND(fVar3);
            (**(code **)(*piVar8 + 0x58))(piVar8,local_190,*(undefined4 *)(this + 0xec),uVar2,AVar1)
            ;
            local_1a0 = local_1a0 + 1;
            uVar13 = extraout_EDX_00;
            if (param_1 <= local_1a0) {
              return local_1a0;
            }
          }
        } while (local_190[0] != *piVar9);
      }
      local_3c = *(AIStrategicObject **)local_3c;
      local_4c[0] = *(AIStrategicObject **)(this + param_2 * 4 + 0x178);
    } while (local_3c != local_4c[0]);
  }
  return local_1a0;
}

