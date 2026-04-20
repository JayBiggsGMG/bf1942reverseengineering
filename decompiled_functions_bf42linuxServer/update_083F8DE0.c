// Original: update
// Cleaned: update
// Address: 0x083F8DE0


/* dice::ref2::io::ControlMap::update(float) */

void __thiscall dice::ref2::io::ControlMap::update(ControlMap *this,float param_1)

{
  AxisMapping *pAVar1;
  TriggerMapping *pTVar2;
  TriggerMapping TVar3;
  char cVar4;
  longdouble lVar5;
  int local_17c [4];
  int local_16c;
  int local_3c;
  int local_2c [7];
  
  if (*(int *)(this + 0x14) != 0) {
    local_2c[0] = *(int *)(*(int *)(this + 0x10) + 8);
    local_3c = *(int *)(this + 0x10);
    if (local_2c[0] != local_3c) {
      do {
        pAVar1 = *(AxisMapping **)(local_2c[0] + 0x14);
        if (*(int *)pAVar1 != 0) {
          lVar5 = (longdouble)resolveAxisMapping(this,pAVar1,param_1);
          *(float *)(pAVar1 + 0xa4) = (float)lVar5;
          pAVar1[0xa0] = (AxisMapping)(*(int *)(pAVar1 + 4) == 1);
          if (*(int *)(pAVar1 + 0x50) != 0) {
            lVar5 = (longdouble)resolveAxisMapping(this,pAVar1 + 0x50,param_1);
            if (ABS((longdouble)*(float *)(pAVar1 + 0xa4)) < ABS(lVar5)) {
              *(float *)(pAVar1 + 0xa4) = (float)lVar5;
              pAVar1[0xa0] = (AxisMapping)(*(int *)(pAVar1 + 0x54) == 1);
            }
          }
        }
        local_17c[0] = local_2c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        local_3c = *(int *)(this + 0x10);
      } while (local_2c[0] != local_3c);
    }
  }
  if (*(int *)(this + 0x20) != 0) {
    local_17c[0] = *(int *)(*(int *)(this + 0x1c) + 8);
    local_16c = *(int *)(this + 0x1c);
    if (local_17c[0] != local_16c) {
      do {
        pTVar2 = *(TriggerMapping **)(local_17c[0] + 0x14);
        if (*(int *)pTVar2 != 0) {
          TVar3 = (TriggerMapping)resolveTriggerMapping(this,pTVar2,param_1);
          pTVar2[0x50] = TVar3;
          if ((*(int *)(pTVar2 + 0x28) != 0) &&
             ((cVar4 = resolveTriggerMapping(this,pTVar2 + 0x28,param_1),
              pTVar2[0x50] != (TriggerMapping)0x0 || (cVar4 != '\0')))) {
            pTVar2[0x50] = (TriggerMapping)0x1;
          }
        }
        local_16c = local_17c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_17c);
        local_16c = *(int *)(this + 0x1c);
      } while (local_17c[0] != local_16c);
    }
  }
  return;
}

