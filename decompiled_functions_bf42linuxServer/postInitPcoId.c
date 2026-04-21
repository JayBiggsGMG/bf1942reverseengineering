// Original: postInitPcoId
// Cleaned: postInitPcoId
// Address: 0x08323830


/* dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::postInitPcoId(world *this,IObject *param_1)

{
  _List_node *p_Var1;
  undefined4 *puVar2;
  int *piVar3;
  int in_EAX;
  int iVar4;
  ICompositeObject *pIVar5;
  _List_node *extraout_ECX;
  _List_node *p_Var6;
  ICompositeObject **ppIVar7;
  int *piVar8;
  _List_node *p_Var9;
  int local_b4;
  int *local_b0;
  int local_ac;
  ICompositeObject *local_a8;
  undefined4 local_a4;
  IPlayerControlObject *local_a0;
  undefined4 local_9c;
  IPlayerControlObject *local_98;
  IPlayerControlObject *local_90;
  undefined4 local_8c;
  IPlayerControlObject *local_88;
  undefined4 local_84;
  IPlayerControlObject *local_80;
  IPlayerControlObject *local_78;
  ICompositeObject *local_74;
  ICompositeObject *local_70;
  _List_node *local_6c [4];
  int local_5c;
  _List_node *local_4c;
  _List_node *local_3c [4];
  _List_node *local_2c [7];
  
  if (this != (world *)0x0) {
    if (postInitPcoId(dice::ref2::world::IObject*)::objects == '\0') {
      postInitPcoId(dice::ref2::world::IObject*)::objects =
           (_List_node *)
           std::
           __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
      *(_List_node **)postInitPcoId(dice::ref2::world::IObject*)::objects =
           postInitPcoId(dice::ref2::world::IObject*)::objects;
      *(_List_node **)(postInitPcoId(dice::ref2::world::IObject*)::objects + 4) =
           postInitPcoId(dice::ref2::world::IObject*)::objects;
      postInitPcoId(dice::ref2::world::IObject*)::objects = '\x01';
      in_EAX = atexit(__tcf_6);
    }
    local_70 = (ICompositeObject *)0x0;
    ppIVar7 = &local_70;
    p_Var6 = (_List_node *)&postInitPcoId(dice::ref2::world::IObject*)::objects;
    std::
    list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::resize((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
              *)&postInitPcoId(dice::ref2::world::IObject*)::objects,0,ppIVar7);
    local_74 = (ICompositeObject *)
               (**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,ppIVar7,in_EAX);
    local_3c[0] = postInitPcoId(dice::ref2::world::IObject*)::objects;
    local_2c[0] = (_List_node *)
                  std::
                  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                  ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                    *)&postInitPcoId(dice::ref2::world::IObject*)::objects,&local_74
                                  );
    *(_List_node **)local_2c[0] = local_3c[0];
    *(int *)(local_2c[0] + 4) = *(int *)(local_3c[0] + 4);
    **(undefined4 **)(local_3c[0] + 4) = local_2c[0];
    *(_List_node **)(local_3c[0] + 4) = local_2c[0];
    if (postInitPcoId(dice::ref2::world::IObject*)::pcosNoId == '\0') {
      postInitPcoId(dice::ref2::world::IObject*)::pcosNoId =
           (_List_node *)
           std::
           __simple_alloc<std::_List_node<dice::ref2::world::IPlayerControlObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
      *(_List_node **)postInitPcoId(dice::ref2::world::IObject*)::pcosNoId =
           postInitPcoId(dice::ref2::world::IObject*)::pcosNoId;
      *(_List_node **)(postInitPcoId(dice::ref2::world::IObject*)::pcosNoId + 4) =
           postInitPcoId(dice::ref2::world::IObject*)::pcosNoId;
      postInitPcoId(dice::ref2::world::IObject*)::pcosNoId = '\x01';
      atexit(__tcf_7);
    }
    local_78 = (IPlayerControlObject *)0x0;
    std::
    list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
    ::resize((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
              *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,0,&local_78);
    if (postInitPcoId(dice::ref2::world::IObject*)::pcos == '\0') {
      postInitPcoId(dice::ref2::world::IObject*)::pcos = (_List_node *)0x0;
      postInitPcoId(dice::ref2::world::IObject*)::pcos =
           (_List_node *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
      DAT_08773fbc = 0;
      *(int *)postInitPcoId(dice::ref2::world::IObject*)::pcos = 0;
      *(int *)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 4) = 0;
      *(_List_node **)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 8) =
           postInitPcoId(dice::ref2::world::IObject*)::pcos;
      *(_List_node **)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 0xc) =
           postInitPcoId(dice::ref2::world::IObject*)::pcos;
      postInitPcoId(dice::ref2::world::IObject*)::pcos = '\x01';
      atexit(__tcf_8);
    }
    if (DAT_08773fbc != 0) {
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
      ::_M_erase(*(_Rb_tree_node **)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 4));
      *(_List_node **)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 8) =
           postInitPcoId(dice::ref2::world::IObject*)::pcos;
      *(int *)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 4) = 0;
      *(_List_node **)(postInitPcoId(dice::ref2::world::IObject*)::pcos + 0xc) =
           postInitPcoId(dice::ref2::world::IObject*)::pcos;
      DAT_08773fbc = 0;
    }
    p_Var9 = p_Var6;
    local_90 = (IPlayerControlObject *)
               (**(code **)(*(int *)this + 8))(this,IID_IPlayerControlObject,p_Var6,p_Var6);
    if (local_90 != (IPlayerControlObject *)0x0) {
      iVar4 = (**(code **)(*(int *)local_90 + 0x2c))(local_90);
      if (iVar4 == -1) {
        local_2c[0] = postInitPcoId(dice::ref2::world::IObject*)::pcosNoId;
        p_Var6 = extraout_ECX;
        p_Var9 = extraout_ECX;
        local_3c[0] = (_List_node *)
                      std::
                      list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                      ::_M_create_node((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                                        *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,
                                       &local_90);
        *(_List_node **)local_3c[0] = local_2c[0];
        *(int *)(local_3c[0] + 4) = *(int *)(local_2c[0] + 4);
        **(undefined4 **)(local_2c[0] + 4) = local_3c[0];
        *(_List_node **)(local_2c[0] + 4) = local_3c[0];
      }
      else {
        local_8c = (**(code **)(*(int *)local_90 + 0x2c))(local_90);
        local_88 = local_90;
        local_80 = local_90;
        p_Var6 = (_List_node *)&local_84;
        local_84 = local_8c;
        std::
        _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
        ::insert_unique((pair *)local_3c);
      }
    }
    while( true ) {
      p_Var6 = (_List_node *)((uint)p_Var6 & 0xffff0000);
      iVar4 = std::
              __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
                        (*(int *)postInitPcoId(dice::ref2::world::IObject*)::objects,
                         postInitPcoId(dice::ref2::world::IObject*)::objects,p_Var6,p_Var9);
      if (iVar4 == 0) break;
      local_3c[0] = *(_List_node **)postInitPcoId(dice::ref2::world::IObject*)::objects;
      local_a8 = (ICompositeObject *)
                 (**(code **)(**(int **)((int)local_3c[0] + 8) + 0x7c))
                           (*(int **)((int)local_3c[0] + 8));
      local_2c[0] = *(_List_node **)postInitPcoId(dice::ref2::world::IObject*)::objects;
      p_Var1 = *(_List_node **)local_2c[0];
      puVar2 = *(undefined4 **)(local_2c[0] + 4);
      *(undefined4 **)(p_Var1 + 4) = puVar2;
      *puVar2 = p_Var1;
      pIVar5 = (ICompositeObject *)
               std::
               __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
               ::deallocate(local_2c[0],1);
      local_3c[0] = p_Var1;
      if (local_a8 != (ICompositeObject *)0x0) {
        do {
          local_90 = (IPlayerControlObject *)
                     (**(code **)(*(int *)local_a8 + 8))
                               (local_a8,IID_IPlayerControlObject,pIVar5,pIVar5);
          if (local_90 != (IPlayerControlObject *)0x0) {
            iVar4 = (**(code **)(*(int *)local_90 + 0x2c))(local_90);
            if (iVar4 == -1) {
              local_2c[0] = postInitPcoId(dice::ref2::world::IObject*)::pcosNoId;
              local_3c[0] = (_List_node *)
                            std::
                            list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                            ::_M_create_node((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                                              *)&postInitPcoId(dice::ref2::world::IObject*)::
                                                 pcosNoId,&local_90);
              *(_List_node **)local_3c[0] = local_2c[0];
              *(int *)(local_3c[0] + 4) = *(int *)(local_2c[0] + 4);
              **(undefined4 **)(local_2c[0] + 4) = local_3c[0];
              *(_List_node **)(local_2c[0] + 4) = local_3c[0];
            }
            else {
              local_a4 = (**(code **)(*(int *)local_90 + 0x2c))(local_90);
              local_a0 = local_90;
              local_98 = local_90;
              local_9c = local_a4;
              std::
              _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
              ::insert_unique((pair *)local_3c);
            }
          }
          local_2c[0] = postInitPcoId(dice::ref2::world::IObject*)::objects;
          p_Var6 = postInitPcoId(dice::ref2::world::IObject*)::objects;
          p_Var9 = postInitPcoId(dice::ref2::world::IObject*)::objects;
          local_3c[0] = (_List_node *)
                        std::
                        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                        ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                          *)&postInitPcoId(dice::ref2::world::IObject*)::objects,
                                         &local_a8);
          *(_List_node **)local_3c[0] = local_2c[0];
          *(int *)(local_3c[0] + 4) = *(int *)(local_2c[0] + 4);
          **(undefined4 **)(local_2c[0] + 4) = local_3c[0];
          *(_List_node **)(local_2c[0] + 4) = local_3c[0];
          piVar8 = *(int **)(local_a8 + 0x54);
          pIVar5 = (ICompositeObject *)0x0;
          if (piVar8 != (int *)0x0) {
            p_Var9 = (_List_node *)0x0;
            p_Var6 = (_List_node *)0x0;
            pIVar5 = (ICompositeObject *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerObject,0);
          }
          local_a8 = pIVar5;
        } while (pIVar5 != (ICompositeObject *)0x0);
        local_a8 = (ICompositeObject *)0x0;
      }
    }
    piVar8 = (int *)((uint)p_Var6 & 0xffff0000);
    iVar4 = std::
            __distance<std::_List_iterator<dice::ref2::world::IPlayerControlObject*,dice::ref2::world::IPlayerControlObject*const&,dice::ref2::world::IPlayerControlObject*const*>>
                      (*(int *)postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,
                       postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,piVar8);
    if (iVar4 != 0) {
      local_ac = 0;
      while (p_Var9 = (_List_node *)
                      std::
                      __distance<std::_List_iterator<dice::ref2::world::IPlayerControlObject*,dice::ref2::world::IPlayerControlObject*const&,dice::ref2::world::IPlayerControlObject*const*>>
                                (*(int *)postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,
                                 postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,
                                 (uint)piVar8 & 0xffff0000,p_Var9), p_Var9 != (_List_node *)0x0) {
        piVar8 = &local_ac;
        std::
        _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
        ::find((int *)local_2c);
        local_3c[0] = local_2c[0];
        local_4c = postInitPcoId(dice::ref2::world::IObject*)::pcos;
        if (local_2c[0] == postInitPcoId(dice::ref2::world::IObject*)::pcos) {
          local_5c = *(int *)postInitPcoId(dice::ref2::world::IObject*)::pcosNoId;
          local_6c[0] = *(_List_node **)postInitPcoId(dice::ref2::world::IObject*)::pcosNoId;
          piVar3 = *(int **)(local_5c + 8);
          p_Var6 = *(_List_node **)(local_6c[0] + 4);
          iVar4 = *(int *)local_6c[0];
          *(int *)p_Var6 = iVar4;
          *(_List_node **)(iVar4 + 4) = p_Var6;
          p_Var9 = p_Var6;
          std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPlayerControlObject*>,std::__default_alloc_template<true,0>>
          ::deallocate(local_6c[0],1);
          local_5c = iVar4;
          (**(code **)(*piVar3 + 0x30))(piVar3,local_ac,p_Var6);
          local_b4 = (**(code **)(*piVar3 + 0x2c))(piVar3);
          piVar8 = &local_b4;
          local_b0 = piVar3;
          std::
          _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
          ::insert_unique((pair *)local_6c);
        }
        local_ac = local_ac + 1;
      }
    }
  }
  return;
}

