/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::collectAdditionalResources
 * Entry: 0061bae8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::collectAdditionalResources(int, int) */

longlong __thiscall
dice::bf::ai::AIStrategicArea::collectAdditionalResources
          (AIStrategicArea *this,int param_1,int param_2)

{
  AIStrategicArea *pAVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar5;
  int iVar10;
  longlong lVar6;
  char cVar11;
  int iVar12;
  longlong lVar13;
  double dVar14;
  __tree_node_base *local_80;
  uint local_7c;
  double local_78;
  double local_70;
  
  piVar7 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_2);
  piVar4 = IAISettings::instance;
  lVar13 = 0;
  validateDistances(this,param_2);
  pAVar1 = *(AIStrategicArea **)(this + (param_2 + -1) * 0xc + 0x194);
  dVar14 = 4503601774854144.0;
  do {
    if (pAVar1 == this + (param_2 + -1) * 0xc + 400) {
      return lVar13;
    }
    iVar8 = AIStrategicObject::getAvailableBots
                      (*(AIStrategicObject **)(pAVar1 + 0xc),this[param_2 + 0xe7],param_2);
    local_80 = *(__tree_node_base **)(iVar8 + 8);
    while (local_80 != (__tree_node_base *)(iVar8 + 4)) {
      uVar2 = *(undefined4 *)(local_80 + 0xc);
      piVar9 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,uVar2);
      uVar5 = (**(code **)(*piVar9 + 0xd0))();
      if (((uVar5 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)*puVar3;
      }
      if ((uVar5 == 0) || ((*(uint *)((int)uVar5 + 0x10) & 8) == 0)) {
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_80);
      }
      else {
        if (uVar5 == 0xffffffffffffffdc) {
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)((int)uVar5 + 0x30);
        }
        piVar9 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
        iVar10 = (**(code **)(*piVar9 + 0x98))(piVar9,3);
        lVar6 = (**(code **)(*piVar4 + 0x5c))(piVar4,*(undefined4 *)(*(int *)(iVar10 + 8) + 0x10));
        if ((*(uint *)(pAVar1 + 8) & 1 << ((uint)lVar6 & 0x3f)) == 0) {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_80)
          ;
        }
        else {
          __ZNKSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE4findIS2_EENSS_18__generic_iteratorILu7__bool80EEERKT_
                    (&local_7c,(ulonglong)*(uint *)(this + param_2 * 4 + 0x178) + lVar6 * 0xc,
                     pAVar1 + 0xc);
          uVar5 = (ulonglong)local_7c;
          cVar11 = AIStrategicObject::bookBot
                             (*(AIStrategicObject **)(pAVar1 + 0xc),this[param_2 + 0xe7],param_2,
                              &local_80);
          if (cVar11 == '\0') {
            std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                      (&local_80);
          }
          else {
            (**(code **)(*(int *)this + 0x70))(this,param_2,uVar5 + 0x10,uVar2);
            if (this[param_2 + 0xe7] == (AIStrategicArea)0x0) {
              local_70 = (double)(CONCAT44(0x43300000,*(undefined4 *)(this + param_2 * 4 + 0xdc)) ^
                                 0x80000000);
              iVar12 = (int)((float)(local_70 - dVar14) + *(float *)(*(int *)(iVar12 + 0xc) + 4));
              local_78 = (double)(longlong)iVar12;
              *(int *)(this + param_2 * 4 + 0xdc) = iVar12;
            }
            else {
              local_78 = (double)(CONCAT44(0x43300000,*(undefined4 *)(this + param_2 * 4 + 0xdc)) ^
                                 0x80000000);
              iVar12 = (int)((float)(local_78 - dVar14) + **(float **)(iVar12 + 0xc));
              local_70 = (double)(longlong)iVar12;
              *(int *)(this + param_2 * 4 + 0xdc) = iVar12;
            }
            (**(code **)(*piVar7 + 0x58))
                      (piVar7,&local_80,*(undefined4 *)(this + 0xec),uVar2,this[param_2 + 0xe7]);
            lVar13 = lVar13 + 1;
            if (param_1 <= (int)lVar13) {
              return lVar13;
            }
          }
        }
      }
    }
    pAVar1 = *(AIStrategicArea **)(pAVar1 + 4);
  } while( true );
}


