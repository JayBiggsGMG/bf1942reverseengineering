// Original: findPlayerInputObjects
// Cleaned: findPlayerInputObjects
// Address: 0x083234A0


/* dice::ref2::world::findPlayerInputObjects(dice::ref2::world::IObject*,
   std::list<dice::ref2::world::IPlayerObject*, std::allocator<dice::ref2::world::IPlayerObject*>
   >&) */

void dice::ref2::world::findPlayerInputObjects(IObject *param_1,list *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  _List_node *p_Var4;
  _List_node *p_Var5;
  IPlayerObject *pIVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  _List_node *extraout_ECX_04;
  _List_node *extraout_ECX_05;
  undefined4 uVar8;
  _List_node *p_Var9;
  _List_node *p_Var10;
  _List_node *local_4c;
  IPlayerObject *local_48;
  ICompositeObject *local_44;
  IPlayerObject *local_40;
  undefined4 *local_3c;
  _List_node *local_2c;
  
  if (param_1 != (IObject *)0x0) {
    piVar7 = *(int **)(param_1 + 0x4c);
    if ((piVar7 == (int *)0x0) ||
       ((((iVar3 = (**(code **)(*piVar7 + 0xc))(piVar7), uVar8 = extraout_ECX,
          iVar3 != CID_CameraTemplate &&
          (iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c)),
          uVar8 = extraout_ECX_00, iVar3 != CID_WingTemplate)) &&
         (iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c)),
         uVar8 = extraout_ECX_01, iVar3 != CID_EngineTemplate)) &&
        ((iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c)),
         uVar8 = extraout_ECX_02, iVar3 != CID_FloatingBundleTemplate &&
         (p_Var4 = (_List_node *)
                   (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c)),
         uVar8 = extraout_ECX_03, p_Var4 != CID_RotationalBundleTemplate)))))) {
      if (findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
          ::objects == '\0') {
        findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
        ::objects = (_List_node *)
                    std::
                    __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
        *(_List_node **)
         findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
         ::objects = findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                     ::objects;
        *(_List_node **)
         (findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
          ::objects + 4) =
             findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
             ::objects;
        findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
        ::objects = '\x01';
        atexit(__tcf_4);
      }
      std::
      _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
               *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                  ::objects);
      local_44 = (ICompositeObject *)0x0;
      p_Var4 = extraout_ECX_04;
      if (param_1 != (IObject *)0x0) {
        local_44 = (ICompositeObject *)
                   (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,0,0);
        p_Var4 = extraout_ECX_05;
      }
      local_2c = findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                 ::objects;
      p_Var10 = p_Var4;
      local_3c = (undefined4 *)
                 std::
                 list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                   *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                                      ::objects,&local_44);
      *local_3c = local_2c;
      local_3c[1] = *(int *)(local_2c + 4);
      **(undefined4 **)(local_2c + 4) = local_3c;
      *(undefined4 **)(local_2c + 4) = local_3c;
      while( true ) {
        p_Var4 = (_List_node *)((uint)p_Var4 & 0xffff0000);
        iVar3 = std::
                __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
                          (*(int *)findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                                   ::objects,
                           findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                           ::objects,p_Var4,p_Var10);
        if (iVar3 == 0) break;
        local_3c = *(undefined4 **)
                    findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                    ::objects;
        local_4c = (_List_node *)
                   (**(code **)(**(int **)((int)local_3c + 8) + 0x7c))(*(int **)((int)local_3c + 8))
        ;
        local_2c = *(_List_node **)
                    findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                    ::objects;
        puVar1 = *(undefined4 **)local_2c;
        puVar2 = *(undefined4 **)(local_2c + 4);
        puVar1[1] = puVar2;
        *puVar2 = puVar1;
        p_Var5 = (_List_node *)
                 std::
                 __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
                 ::deallocate(local_2c,1);
        local_3c = puVar1;
        if (local_4c != (_List_node *)0x0) {
          do {
            piVar7 = *(int **)(local_4c + 0x4c);
            if ((piVar7 == (int *)0x0) ||
               (((iVar3 = (**(code **)(*piVar7 + 0xc))(piVar7), iVar3 != CID_CameraTemplate &&
                 (iVar3 = (**(code **)(**(int **)(local_4c + 0x4c) + 0xc))
                                    (*(int **)(local_4c + 0x4c)), iVar3 != CID_WingTemplate)) &&
                ((iVar3 = (**(code **)(**(int **)(local_4c + 0x4c) + 0xc))
                                    (*(int **)(local_4c + 0x4c)), iVar3 != CID_EngineTemplate &&
                 ((iVar3 = (**(code **)(**(int **)(local_4c + 0x4c) + 0xc))
                                     (*(int **)(local_4c + 0x4c)),
                  iVar3 != CID_FloatingBundleTemplate &&
                  (p_Var5 = (_List_node *)
                            (**(code **)(**(int **)(local_4c + 0x4c) + 0xc))
                                      (*(int **)(local_4c + 0x4c)),
                  p_Var5 != CID_RotationalBundleTemplate)))))))) {
              p_Var10 = p_Var5;
              iVar3 = (**(code **)(*(int *)local_4c + 8))(local_4c,IID_IPlayerControlObject,p_Var5);
              p_Var9 = findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                       ::objects;
              p_Var4 = p_Var5;
              p_Var5 = findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                       ::objects;
              if (iVar3 == 0) goto LAB_08323713;
            }
            else {
              pIVar6 = (IPlayerObject *)0x0;
              if (local_4c != (_List_node *)0x0) {
                pIVar6 = (IPlayerObject *)
                         (**(code **)(*(int *)local_4c + 8))(local_4c,IID_IPlayerObject,0,0);
              }
              p_Var9 = *(_List_node **)param_2;
              p_Var5 = p_Var9;
              local_48 = pIVar6;
              local_2c = p_Var9;
              local_3c = (undefined4 *)
                         std::
                         list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                         ::_M_create_node((list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                                           *)param_2,&local_48);
              *local_3c = local_2c;
              local_3c[1] = *(int *)(local_2c + 4);
              **(undefined4 **)(local_2c + 4) = local_3c;
              *(undefined4 **)(local_2c + 4) = local_3c;
LAB_08323713:
              local_2c = findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                         ::objects;
              local_3c = (undefined4 *)
                         std::
                         list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                         ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                           *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                                              ::objects,(ICompositeObject **)&local_4c);
              *local_3c = local_2c;
              local_3c[1] = *(int *)(local_2c + 4);
              **(undefined4 **)(local_2c + 4) = local_3c;
              *(undefined4 **)(local_2c + 4) = local_3c;
              p_Var4 = p_Var9;
              p_Var10 = p_Var5;
            }
            piVar7 = *(int **)(local_4c + 0x54);
            p_Var5 = (_List_node *)0x0;
            if (piVar7 != (int *)0x0) {
              p_Var10 = (_List_node *)0x0;
              p_Var4 = (_List_node *)0x0;
              p_Var5 = (_List_node *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,0);
            }
            local_4c = p_Var5;
          } while (p_Var5 != (_List_node *)0x0);
          local_4c = (_List_node *)0x0;
        }
      }
    }
    else {
      local_40 = (IPlayerObject *)0x0;
      if (param_1 != (IObject *)0x0) {
        local_40 = (IPlayerObject *)
                   (**(code **)(*(int *)param_1 + 8))(param_1,IID_IPlayerObject,uVar8,uVar8);
      }
      local_3c = *(undefined4 **)param_2;
      piVar7 = (int *)std::
                      list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                      ::_M_create_node((list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                                        *)param_2,&local_40);
      *piVar7 = (int)local_3c;
      piVar7[1] = *(int *)((int)local_3c + 4);
      **(int **)((int)local_3c + 4) = (int)piVar7;
      *(int **)((int)local_3c + 4) = piVar7;
    }
  }
  return;
}

