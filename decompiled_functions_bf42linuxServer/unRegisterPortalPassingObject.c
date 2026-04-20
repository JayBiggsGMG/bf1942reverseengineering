// Original: unRegisterPortalPassingObject
// Cleaned: unRegisterPortalPassingObject
// Address: 0x082420F0


/* dice::ref2::world::PortalManager::unRegisterPortalPassingObject(dice::ref2::world::IObject*) */

void __regparm2 dice::ref2::world::PortalManager::unRegisterPortalPassingObject(IObject *param_1)

{
  int *piVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  int in_stack_00000004;
  int *in_stack_00000008;
  _Rb_tree_node_base *local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (*(char *)(in_stack_00000004 + 0x14) != '\0') {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    std::operator<<(local_fc,"dep: corrupting m_portalMap");
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    param_1 = (IObject *)*piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((int)param_1 < 1) {
      param_1 = (IObject *)std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  std::
  _Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
  ::find((IObject **)local_15c);
  (**(code **)(*in_stack_00000008 + 0x24))(in_stack_00000008,IID_IPortalPassing,0,param_1);
  (**(code **)(**(int **)(*(int *)(local_15c[0] + 0x14) + 0xc) + 4))
            (*(int **)(*(int *)(local_15c[0] + 0x14) + 0xc));
  operator_delete(*(void **)(local_15c[0] + 0x14));
  p_Var3 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase
                     (local_15c[0],(_Rb_tree_node_base **)(*(int *)(in_stack_00000004 + 8) + 4),
                      (_Rb_tree_node_base **)(*(int *)(in_stack_00000004 + 8) + 8),
                      (_Rb_tree_node_base **)(*(int *)(in_stack_00000004 + 8) + 0xc));
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::__default_alloc_template<true,0>>
  ::deallocate(p_Var3,1);
  *(int *)(in_stack_00000004 + 0xc) = *(int *)(in_stack_00000004 + 0xc) + -1;
  return;
}

