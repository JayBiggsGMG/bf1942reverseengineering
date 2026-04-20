// Original: releaseSurplus
// Cleaned: releaseSurplus
// Address: 0x08646210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::releaseSurplus(int) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::releaseSurplus(AIStrategicArea *this,int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char local_175;
  int local_174;
  _Rb_tree_node_base *local_168;
  _Rb_tree_node_base *local_164;
  _Rb_tree_node_base *local_160 [77];
  _Rb_tree_node_base *local_2c;
  
  if (*(int *)(this + param_1 * 4 + 0xdc) < *(int *)(this + param_1 * 4 + 0xd4)) {
    uVar5 = 0;
  }
  else {
    local_174 = 1000000000;
    local_175 = '\x01';
    local_164 = *(_Rb_tree_node_base **)(*(int *)(this + param_1 * 0xc + 0x38) + 8);
    while( true ) {
      if (local_164 == *(_Rb_tree_node_base **)(this + param_1 * 0xc + 0x38)) break;
      piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                                (IBotManager::instance,*(undefined4 *)(local_164 + 0x10),this,this);
      piVar6 = informationManager;
      if (piVar2 == (int *)0x0) {
        local_160[0] = local_164;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_160);
        local_2c = local_164;
        pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase
                                   (local_164,
                                    (_Rb_tree_node_base **)
                                    (*(int *)(this + param_1 * 0xc + 0x38) + 4),
                                    (_Rb_tree_node_base **)
                                    (*(int *)(this + param_1 * 0xc + 0x38) + 8),
                                    (_Rb_tree_node_base **)
                                    (*(int *)(this + param_1 * 0xc + 0x38) + 0xc));
        std::__default_alloc_template<true,0>::deallocate(pvVar4,0x14);
        *(int *)(this + param_1 * 0xc + 0x3c) = *(int *)(this + param_1 * 0xc + 0x3c) + -1;
        local_164 = local_160[0];
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0xd0))(piVar2);
        if (((uVar3 & 0xffff) == 0) ||
           (iVar7 = *piVar6 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar3 >> 0x10))
        {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + -8);
        }
        if ((iVar7 != 0) && ((*(uint *)(iVar7 + 0x10) >> 3 & 1) != 0)) {
          iVar8 = 0;
          if (iVar7 != -0x24) {
            iVar8 = *(int *)(iVar7 + 0x30);
          }
          cVar1 = AIStrategicObject::isPresentUnit
                            ((AIStrategicObject *)this,*(int *)(local_164 + 0x10),param_1);
          if ((cVar1 == '\0') || (local_175 != '\0')) {
            if ((*(float *)(*(int *)(iVar8 + 0xc) +
                           (uint)(this[param_1 + 0xe7] == (AIStrategicArea)0x0) * 4) <
                 (float)local_174) || ((cVar1 == '\0' && (local_175 != '\0')))) {
              local_174 = (int)ROUND(*(float *)(*(int *)(iVar8 + 0xc) +
                                               (uint)(this[param_1 + 0xe7] == (AIStrategicArea)0x0)
                                               * 4));
              local_168 = local_164;
              local_175 = cVar1;
            }
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_164);
      }
    }
    if ((local_168 != *(_Rb_tree_node_base **)(this + param_1 * 0xc + 0x38)) &&
       (_DAT_08678f08 <=
        (float)((*(int *)(this + param_1 * 4 + 0xdc) - local_174) /
               *(int *)(this + param_1 * 4 + 0xd4)))) {
      *(int *)(this + param_1 * 4 + 0xdc) = *(int *)(this + param_1 * 4 + 0xdc) - local_174;
      piVar6 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                                (IAIMain::instance,param_1,this + param_1 * 0xc + 0x38,
                                 this + param_1 * 0xc + 0x38);
      (**(code **)(*piVar6 + 0x48))(piVar6,*(undefined4 *)(this + 0xec),&local_168,param_1);
    }
    uVar5 = 1;
  }
  return uVar5;
}

