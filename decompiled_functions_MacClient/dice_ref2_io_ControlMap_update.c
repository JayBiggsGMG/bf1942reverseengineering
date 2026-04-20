/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::update
 * Entry: 0029f534
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::update(float) */

void __thiscall dice::ref2::io::ControlMap::update(ControlMap *this,float param_1)

{
  AxisMapping *pAVar1;
  TriggerMapping *pTVar2;
  TriggerMapping TVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  ControlMap *local_40;
  ControlMap *local_3c [15];
  
  dVar5 = (double)param_1;
  if (*(int *)(this + 0x18) != 0) {
    local_40 = *(ControlMap **)(this + 0x20);
    while (local_40 != this + 0x1c) {
      pAVar1 = *(AxisMapping **)(local_40 + 0x10);
      if (*(int *)pAVar1 != 0) {
        dVar6 = (double)resolveAxisMapping(this,pAVar1,(float)dVar5);
        *(float *)(pAVar1 + 0xa4) = (float)dVar6;
        pAVar1[0xa0] = SUB81((ulonglong)(LZCOUNT(1 - *(int *)(pAVar1 + 4)) << 0x20) >> 0x25,0);
        if (*(int *)(pAVar1 + 0x50) != 0) {
          dVar6 = (double)resolveAxisMapping(this,pAVar1 + 0x50,(float)dVar5);
          dVar7 = (double)_fabs((double)*(float *)(pAVar1 + 0xa4));
          dVar8 = (double)(float)dVar7;
          dVar7 = (double)_fabs(dVar6);
          if (dVar8 < (double)(float)dVar7) {
            *(float *)(pAVar1 + 0xa4) = (float)dVar6;
            pAVar1[0xa0] = SUB81((ulonglong)(LZCOUNT(1 - *(int *)(pAVar1 + 0x54)) << 0x20) >> 0x25,0
                                );
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_40);
    }
  }
  if (*(int *)(this + 0x24) != 0) {
    local_3c[0] = *(ControlMap **)(this + 0x2c);
    while (local_3c[0] != this + 0x28) {
      pTVar2 = *(TriggerMapping **)(local_3c[0] + 0x10);
      if (*(int *)pTVar2 != 0) {
        TVar3 = (TriggerMapping)resolveTriggerMapping(this,pTVar2,(float)dVar5);
        pTVar2[0x50] = TVar3;
        if (*(int *)(pTVar2 + 0x28) != 0) {
          cVar4 = resolveTriggerMapping(this,pTVar2 + 0x28,(float)dVar5);
          if ((pTVar2[0x50] != (TriggerMapping)0x0) || (cVar4 != '\0')) {
            pTVar2[0x50] = (TriggerMapping)0x1;
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_3c);
    }
  }
  return;
}


