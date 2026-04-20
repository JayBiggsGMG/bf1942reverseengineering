/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::collectResources
 * Entry: 0061b7a0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::collectResources(int, int&) */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::collectResources(AIStrategicArea *this,int param_1,int *param_2)

{
  AIStrategicArea *pAVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar8;
  undefined8 uVar5;
  int iVar9;
  int *piVar10;
  ulonglong uVar6;
  int iVar11;
  longlong lVar7;
  char cVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  __tree_node_base *local_80;
  uint local_7c;
  double local_78;
  double local_70;
  
  piVar8 = (int *)(**(code **)(*IAIMain::instance + 0x30))();
  iVar13 = param_1 * 4;
  *param_2 = 0;
  if (*(int *)(this + iVar13 + 0xdc) < *(int *)(this + iVar13 + 0xd4)) {
    validateDistances(this,param_1);
    piVar4 = IAISettings::instance;
    dVar15 = 4503601774854144.0;
    for (pAVar1 = *(AIStrategicArea **)(this + (param_1 + -1) * 0xc + 0x194);
        pAVar1 != this + (param_1 + -1) * 0xc + 400; pAVar1 = *(AIStrategicArea **)(pAVar1 + 4)) {
      iVar9 = AIStrategicObject::getAvailableBots
                        (*(AIStrategicObject **)(pAVar1 + 0xc),this[param_1 + 0xe7],param_1);
      local_80 = *(__tree_node_base **)(iVar9 + 8);
      while (local_80 != (__tree_node_base *)(iVar9 + 4)) {
        uVar2 = *(undefined4 *)(local_80 + 0xc);
        piVar10 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,uVar2);
        uVar6 = (**(code **)(*piVar10 + 0xd0))();
        if (((uVar6 & 0xffff) == 0) ||
           (puVar3 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
          uVar6 = 0;
        }
        else {
          uVar6 = (ulonglong)*puVar3;
        }
        if ((uVar6 == 0) || ((*(uint *)((int)uVar6 + 0x10) & 8) == 0)) {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_80)
          ;
        }
        else {
          if (uVar6 == 0xffffffffffffffdc) {
            iVar14 = 0;
          }
          else {
            iVar14 = *(int *)((int)uVar6 + 0x30);
          }
          piVar10 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
          iVar11 = (**(code **)(*piVar10 + 0x98))(piVar10,3);
          lVar7 = (**(code **)(*piVar4 + 0x5c))(piVar4,*(undefined4 *)(*(int *)(iVar11 + 8) + 0x10))
          ;
          if ((*(uint *)(pAVar1 + 8) & 1 << ((uint)lVar7 & 0x3f)) == 0) {
            std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                      (&local_80);
          }
          else {
            __ZNKSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE4findIS2_EENSS_18__generic_iteratorILu7__bool80EEERKT_
                      (&local_7c,(ulonglong)*(uint *)(this + iVar13 + 0x178) + lVar7 * 0xc,
                       pAVar1 + 0xc);
            uVar6 = (ulonglong)local_7c;
            cVar12 = AIStrategicObject::bookBot
                               (*(AIStrategicObject **)(pAVar1 + 0xc),this[param_1 + 0xe7],param_1,
                                &local_80);
            if (cVar12 != '\0') {
              iVar11 = (**(code **)(*piVar8 + 0x80))(piVar8,uVar2);
              if (*(int *)(this + 0xec) != iVar11) {
                (**(code **)(*(int *)this + 0x70))(this,param_1,uVar6 + 0x10,uVar2);
              }
              if (this[param_1 + 0xe7] == (AIStrategicArea)0x0) {
                local_70 = (double)(CONCAT44(0x43300000,*(undefined4 *)(this + iVar13 + 0xdc)) ^
                                   0x80000000);
                iVar14 = (int)((float)(local_70 - dVar15) + *(float *)(*(int *)(iVar14 + 0xc) + 4));
                local_78 = (double)(longlong)iVar14;
                *(int *)(this + iVar13 + 0xdc) = iVar14;
              }
              else {
                local_78 = (double)(CONCAT44(0x43300000,*(undefined4 *)(this + iVar13 + 0xdc)) ^
                                   0x80000000);
                iVar14 = (int)((float)(local_78 - dVar15) + **(float **)(iVar14 + 0xc));
                local_70 = (double)(longlong)iVar14;
                *(int *)(this + iVar13 + 0xdc) = iVar14;
              }
              (**(code **)(*piVar8 + 0x58))
                        (piVar8,&local_80,*(undefined4 *)(this + 0xec),uVar2,this[param_1 + 0xe7]);
              *param_2 = *param_2 + 1;
            }
            if (*(int *)(this + iVar13 + 0xd4) <= *(int *)(this + iVar13 + 0xdc)) {
              return 1;
            }
          }
        }
      }
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


