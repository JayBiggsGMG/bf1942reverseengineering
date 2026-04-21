// Original: findPlayerControlObjects
// Cleaned: findPlayerControlObjects
// Address: 0x082878F0


/* dice::ref2::world::findPlayerControlObjects(dice::ref2::world::IObject*, std::map<int,
   dice::ref2::world::IPlayerControlObject*, std::less<int>, std::allocator<std::pair<int const,
   dice::ref2::world::IPlayerControlObject*> > >&) */

void dice::ref2::world::findPlayerControlObjects(IObject *param_1,map *param_2)

{
  undefined4 *puVar1;
  _List_node *p_Var2;
  int *piVar3;
  int iVar4;
  _List_node *p_Var5;
  ICompositeObject *pIVar6;
  _List_node *in_stack_ffffff8c;
  ICompositeObject *local_68;
  undefined4 local_64;
  _List_node *local_60;
  undefined4 local_5c;
  _List_node *local_58;
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  ICompositeObject *local_40;
  _List_node *local_3c [4];
  _List_node *local_2c;
  
  if (param_1 != (IObject *)0x0) {
    if (findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
        ::objects == '\0') {
      findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
      ::objects = (_List_node *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
      *(_List_node **)
       findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
       ::objects = findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                   ::objects;
      *(_List_node **)
       (findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
        ::objects + 4) =
           findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
           ::objects;
      findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
      ::objects = '\x01';
      atexit(__tcf_5);
    }
    std::
    _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
             *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                ::objects);
    local_40 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
    local_3c[0] = findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                  ::objects;
    local_2c = (_List_node *)
               std::
               list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
               ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                 *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                                    ::objects,&local_40);
    *(_List_node **)local_2c = local_3c[0];
    *(int *)(local_2c + 4) = *(int *)(local_3c[0] + 4);
    **(undefined4 **)(local_3c[0] + 4) = local_2c;
    *(_List_node **)(local_3c[0] + 4) = local_2c;
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_IPlayerControlObject);
    if (piVar3 != (int *)0x0) {
      local_54 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      in_stack_ffffff8c = (_List_node *)&local_4c;
      local_50 = piVar3;
      local_4c = local_54;
      local_48 = piVar3;
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
      ::insert_unique((pair *)local_3c);
    }
    while( true ) {
      in_stack_ffffff8c = (_List_node *)((uint)in_stack_ffffff8c & 0xffff0000);
      iVar4 = std::
              __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
                        (*(int *)findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                                 ::objects,
                         findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                         ::objects,in_stack_ffffff8c);
      if (iVar4 == 0) break;
      local_3c[0] = *(_List_node **)
                     findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                     ::objects;
      local_68 = (ICompositeObject *)
                 (**(code **)(**(int **)((int)local_3c[0] + 8) + 0x7c))
                           (*(int **)((int)local_3c[0] + 8));
      local_2c = *(_List_node **)
                  findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                  ::objects;
      p_Var5 = *(_List_node **)local_2c;
      puVar1 = *(undefined4 **)(local_2c + 4);
      *(undefined4 **)(p_Var5 + 4) = puVar1;
      *puVar1 = p_Var5;
      std::
      __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
      ::deallocate(local_2c,1);
      local_3c[0] = p_Var5;
      if (local_68 != (ICompositeObject *)0x0) {
        do {
          p_Var5 = (_List_node *)
                   (**(code **)(*(int *)local_68 + 8))
                             (local_68,IID_IPlayerControlObject,p_Var5,p_Var5);
          if (p_Var5 != (_List_node *)0x0) {
            local_64 = (**(code **)(*(int *)p_Var5 + 0x2c))(p_Var5);
            local_60 = p_Var5;
            local_5c = local_64;
            local_58 = p_Var5;
            std::
            _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
            ::insert_unique((pair *)local_3c);
          }
          local_2c = findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                     ::objects;
          in_stack_ffffff8c =
               findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
               ::objects;
          local_3c[0] = (_List_node *)
                        std::
                        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                        ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                          *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                                             ::objects,&local_68);
          *(_List_node **)local_3c[0] = local_2c;
          *(int *)(local_3c[0] + 4) = *(int *)(local_2c + 4);
          **(undefined4 **)(local_2c + 4) = local_3c[0];
          *(_List_node **)(local_2c + 4) = local_3c[0];
          p_Var2 = IID_IPlayerObject;
          piVar3 = *(int **)(local_68 + 0x54);
          pIVar6 = (ICompositeObject *)0x0;
          if (piVar3 != (int *)0x0) {
            in_stack_ffffff8c = (_List_node *)0x0;
            pIVar6 = (ICompositeObject *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,0,0);
            p_Var5 = p_Var2;
          }
          local_68 = pIVar6;
        } while (pIVar6 != (ICompositeObject *)0x0);
        local_68 = (ICompositeObject *)0x0;
      }
    }
  }
  return;
}

