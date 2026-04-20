// Original: remove
// Cleaned: remove
// Address: 0x0863E360


/* dice::bf::ai::SAI::BotInfo::remove(dice::bf::ai::SAI*) */

int __thiscall dice::bf::ai::SAI::BotInfo::remove(BotInfo *this,char *__filename)

{
  _Rb_tree_node_base *p_Var1;
  AIStrategicObjectManager *pAVar2;
  int iVar3;
  AIStrategicObject *pAVar4;
  _Rb_tree_node *p_Var5;
  undefined1 local_190 [4];
  _Rb_tree_node_base *local_18c [95];
  
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar3 = AIStrategicObjectManager::getStrategicObject(pAVar2,*(int *)(this + 0xc));
  pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  pAVar4 = (AIStrategicObject *)
           AIStrategicObjectManager::getStrategicObject(pAVar2,*(int *)(this + 4));
  if (pAVar4 == (AIStrategicObject *)0x0) {
    if (iVar3 == 0) goto LAB_0863e3e0;
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
              ((int *)local_18c);
    if (local_18c[0] != *(_Rb_tree_node_base **)(__filename + 0xdc)) {
      free(this,(void *)0x1);
    }
  }
  else {
    removeAssigned(this,pAVar4,true,(SAI *)__filename);
  }
  AIStrategicObject::removeAsPresentUnit((int)local_190,iVar3);
LAB_0863e3e0:
  iVar3 = std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
                    ((int *)local_18c);
  p_Var1 = *(_Rb_tree_node_base **)(__filename + 0x48);
  if (local_18c[0] != p_Var1) {
    p_Var5 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_18c[0],(_Rb_tree_node_base **)(p_Var1 + 4),
                        (_Rb_tree_node_base **)(p_Var1 + 8),(_Rb_tree_node_base **)(p_Var1 + 0xc));
    iVar3 = std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
            deallocate(p_Var5,1);
    *(int *)(__filename + 0x4c) = *(int *)(__filename + 0x4c) + -1;
  }
  return iVar3;
}

