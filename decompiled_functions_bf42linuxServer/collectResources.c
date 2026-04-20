// Original: collectResources
// Cleaned: collectResources
// Address: 0x08645BC0


/* dice::bf::ai::AIStrategicArea::collectResources(int, int&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::collectResources(AIStrategicArea *this,int param_1,int *param_2)

{
  AIStrategicArea AVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int local_1a8;
  int local_190 [81];
  AIStrategicObject *local_4c [4];
  AIStrategicObject *local_3c;
  AIStrategicObject *local_2c;
  
  piVar6 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_1);
  *param_2 = 0;
  if (*(int *)(this + param_1 * 4 + 0xdc) < *(int *)(this + param_1 * 4 + 0xd4)) {
    validateDistances(this,param_1);
    piVar3 = IAISettings::instance;
    local_3c = (AIStrategicObject *)**(int **)(this + param_1 * 4 + 0x178);
    local_4c[0] = *(AIStrategicObject **)(this + param_1 * 4 + 0x178);
    if (local_3c != local_4c[0]) {
      do {
        piVar8 = (int *)AIStrategicObject::getAvailableBots
                                  (*(AIStrategicObject **)(local_3c + 0xc),
                                   (bool)this[param_1 + 0xe7],param_1);
        local_190[0] = *(int *)(*piVar8 + 8);
        if (local_190[0] != *piVar8) {
          do {
            uVar7 = *(undefined4 *)(local_190[0] + 0x10);
            piVar9 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                                      (IBotManager::instance,uVar7,piVar8,piVar8);
            piVar4 = informationManager;
            uVar10 = (**(code **)(*piVar9 + 0xd0))(piVar9);
            if (((uVar10 & 0xffff) == 0) ||
               (iVar12 = *piVar4 + (uVar10 & 0xffff) * 8,
               (uint)*(ushort *)(iVar12 + -2) != uVar10 >> 0x10)) {
              iVar12 = 0;
            }
            else {
              iVar12 = *(int *)(iVar12 + -8);
            }
            if ((iVar12 == 0) || ((*(uint *)(iVar12 + 0x10) >> 3 & 1) == 0)) {
LAB_08645cec:
              std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_190);
            }
            else {
              local_1a8 = 0;
              if (iVar12 != -0x24) {
                local_1a8 = *(int *)(iVar12 + 0x30);
              }
              piVar9 = *(int **)(*(int *)(local_1a8 + 4) + 0x20);
              iVar12 = (**(code **)(*piVar9 + 0x98))(piVar9,3,piVar4,piVar4);
              bVar5 = (**(code **)(*piVar3 + 0x5c))
                                (piVar3,*(undefined4 *)(*(int *)(iVar12 + 8) + 0x10));
              if ((*(int *)(local_3c + 8) >> (bVar5 & 0x1f) & 1U) == 0) goto LAB_08645cec;
              std::
              _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
              ::find(local_4c);
              local_2c = local_4c[0];
              uVar11 = AIStrategicObject::bookBot
                                 (*(AIStrategicObject **)(local_3c + 0xc),(bool)this[param_1 + 0xe7]
                                  ,param_1,(_Rb_tree_iterator *)local_190);
              if ((char)uVar11 != '\0') {
                iVar12 = (**(code **)(*piVar6 + 0x80))(piVar6,uVar7,uVar11,uVar11);
                if (iVar12 != *(int *)(this + 0xec)) {
                  (**(code **)(*(int *)this + 0x70))(this,param_1,local_2c + 0x14,uVar7);
                }
                AVar1 = this[param_1 + 0xe7];
                if (AVar1 == (AIStrategicArea)0x0) {
                  fVar2 = (float)*(int *)(this + param_1 * 4 + 0xdc) +
                          *(float *)(*(int *)(local_1a8 + 0xc) + 4);
                }
                else {
                  fVar2 = (float)*(int *)(this + param_1 * 4 + 0xdc) + **(float **)(local_1a8 + 0xc)
                  ;
                }
                *(int *)(this + param_1 * 4 + 0xdc) = (int)ROUND(fVar2);
                (**(code **)(*piVar6 + 0x58))
                          (piVar6,local_190,*(undefined4 *)(this + 0xec),uVar7,AVar1);
                *param_2 = *param_2 + 1;
              }
              if (*(int *)(this + param_1 * 4 + 0xd4) <= *(int *)(this + param_1 * 4 + 0xdc))
              goto LAB_08645c00;
            }
          } while (local_190[0] != *piVar8);
        }
        local_3c = *(AIStrategicObject **)local_3c;
        local_4c[0] = *(AIStrategicObject **)(this + param_1 * 4 + 0x178);
      } while (local_3c != local_4c[0]);
    }
    uVar7 = 0;
  }
  else {
LAB_08645c00:
    uVar7 = 1;
  }
  return uVar7;
}

