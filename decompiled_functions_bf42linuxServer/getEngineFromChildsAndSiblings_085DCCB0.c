// Original: getEngineFromChildsAndSiblings
// Cleaned: getEngineFromChildsAndSiblings
// Address: 0x085DCCB0


/* dice::bf::ai::getEngineFromChildsAndSiblings(dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject*&) */

void dice::bf::ai::getEngineFromChildsAndSiblings
               (ICompositeObject *param_1,ICompositeObject **param_2)

{
  ICompositeObject *pIVar1;
  _List_node *p_Var2;
  _List_node *p_Var3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ICompositeObject *local_50;
  _List_node *local_4c;
  _List_node *local_3c;
  _List_node *local_2c [7];
  
  local_2c[0] = (_List_node *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(_List_node **)local_2c[0] = local_2c[0];
  *(_List_node **)(local_2c[0] + 4) = local_2c[0];
  if (param_1 != (ICompositeObject *)0x0) {
    local_4c = local_2c[0];
    local_3c = (_List_node *)
               std::
               __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
               ::allocate(1);
    if (local_3c != (_List_node *)0xfffffff8) {
      *(ICompositeObject **)(local_3c + 8) = param_1;
    }
    *(_List_node **)local_3c = local_4c;
    *(int *)(local_3c + 4) = *(int *)(local_4c + 4);
    **(undefined4 **)(local_4c + 4) = local_3c;
    *(_List_node **)(local_4c + 4) = local_3c;
    p_Var3 = *(_List_node **)local_2c[0];
    if (p_Var3 != local_2c[0]) {
      do {
        local_3c = *(_List_node **)local_2c[0];
        pIVar1 = *(ICompositeObject **)(p_Var3 + 8);
        puVar6 = *(undefined4 **)(local_3c + 4);
        p_Var2 = *(_List_node **)local_3c;
        *puVar6 = p_Var2;
        *(undefined4 **)(p_Var2 + 4) = puVar6;
        uVar5 = 1;
        puVar7 = puVar6;
        local_4c = p_Var3;
        std::
        __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
        ::deallocate(local_3c,1);
        local_4c = p_Var2;
        iVar4 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))
                          (*(int **)(pIVar1 + 0x4c),uVar5,puVar6,puVar7);
        if (iVar4 == ref2::world::CID_EngineTemplate) {
          *param_2 = pIVar1;
          goto LAB_085dcce1;
        }
        iVar4 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))(*(int **)(pIVar1 + 0x4c));
        if (((iVar4 != ref2::world::CID_EffectBundleTemplate) &&
            (iVar4 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))(*(int **)(pIVar1 + 0x4c)),
            iVar4 != ref2::world::CID_BFSoldierTemplate)) &&
           (local_50 = (ICompositeObject *)(**(code **)(*(int *)pIVar1 + 0x7c))(pIVar1),
           local_50 != (ICompositeObject *)0x0)) {
          do {
            local_3c = local_2c[0];
            local_4c = (_List_node *)
                       std::
                       list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                       ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                         *)local_2c,&local_50);
            *(_List_node **)local_4c = local_3c;
            *(int *)(local_4c + 4) = *(int *)(local_3c + 4);
            **(undefined4 **)(local_3c + 4) = local_4c;
            *(_List_node **)(local_3c + 4) = local_4c;
            local_50 = *(ICompositeObject **)(local_50 + 0x54);
          } while (local_50 != (ICompositeObject *)0x0);
        }
        p_Var3 = *(_List_node **)local_2c[0];
      } while (p_Var3 != local_2c[0]);
    }
  }
  *param_2 = (ICompositeObject *)0x0;
LAB_085dcce1:
  std::
  _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
           *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  return;
}

