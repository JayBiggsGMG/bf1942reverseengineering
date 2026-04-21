// Original: findCameras
// Cleaned: findCameras
// Address: 0x08287190


/* dice::ref2::world::findCameras(dice::ref2::world::IObject*, int,
   std::list<dice::ref2::world::ICameraObject*, std::allocator<dice::ref2::world::ICameraObject*>
   >&) */

void dice::ref2::world::findCameras(IObject *param_1,int param_2,list *param_3)

{
  int iVar1;
  int *piVar2;
  Camera *pCVar3;
  allocator *paVar4;
  undefined4 *puVar5;
  allocator *extraout_ECX;
  allocator *paVar6;
  allocator *extraout_ECX_00;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  allocator *paVar10;
  Camera *local_168;
  ICameraObject *local_164;
  ICompositeObject *local_160;
  allocator *local_15c;
  allocator *local_14c [4];
  allocator *local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  allocator *local_3c [4];
  undefined4 *local_2c [7];
  
  if (param_1 != (IObject *)0x0) {
    if (findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
        ::objects == '\0') {
      findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
      ::objects = (allocator *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
      *(allocator **)
       findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
       ::objects = findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                   ::objects;
      *(allocator **)
       (findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
        ::objects + 4) =
           findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
           ::objects;
      findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
      ::objects = '\x01';
      atexit(::__tcf_2);
    }
    std::
    _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
             *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                ::objects);
    local_160 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject)
    ;
    local_3c[0] = findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects;
    local_2c[0] = (undefined4 *)
                  std::
                  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                  ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                    *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                                       ::objects,&local_160);
    *local_2c[0] = local_3c[0];
    local_2c[0][1] = *(undefined4 *)(local_3c[0] + 4);
    **(undefined4 **)(local_3c[0] + 4) = local_2c[0];
    *(undefined4 **)(local_3c[0] + 4) = local_2c[0];
    iVar1 = (**(code **)(*(int *)param_1 + 0x7c))(param_1);
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
    uVar7 = (**(code **)(*piVar2 + 0x7c))(piVar2);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    paVar6 = extraout_ECX;
    if (iVar1 != (int)uVar7) {
      std::string::string((string *)local_3c,"",(allocator *)local_2c);
      paVar6 = (allocator *)local_14c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar6);
      Debug::Debug(local_12c,4,(string *)local_13c,0,(string *)local_3c,puVar8,paVar6,uVar9);
      std::operator<<(local_11c," fel");
      Debug::~Debug(local_12c);
      LOCK();
      paVar6 = local_13c[0] + -4;
      iVar1 = *(int *)paVar6;
      *(int *)paVar6 = *(int *)paVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
      }
      paVar6 = local_3c[0] + -0xc;
      LOCK();
      paVar10 = local_3c[0] + -4;
      iVar1 = *(int *)paVar10;
      *(int *)paVar10 = *(int *)paVar10 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(paVar6);
        paVar6 = extraout_ECX_00;
      }
    }
    paVar10 = paVar6;
    local_164 = (ICameraObject *)
                (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICameraObject,paVar6,paVar6);
    if ((local_164 != (ICameraObject *)0x0) &&
       (iVar1 = Camera::getPcoId((Camera *)param_1), iVar1 == param_2)) {
      paVar6 = *(allocator **)param_3;
      paVar10 = paVar6;
      local_14c[0] = paVar6;
      local_15c = (allocator *)
                  std::
                  list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                  ::_M_create_node((list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                                    *)param_3,&local_164);
      *(allocator **)local_15c = local_14c[0];
      *(undefined4 *)(local_15c + 4) = *(undefined4 *)(local_14c[0] + 4);
      **(undefined4 **)(local_14c[0] + 4) = local_15c;
      *(allocator **)(local_14c[0] + 4) = local_15c;
    }
    while( true ) {
      paVar6 = (allocator *)((uint)paVar6 & 0xffff0000);
      iVar1 = std::
              __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
                        (*(undefined4 *)
                          findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                          ::objects,
                         findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                         ::objects,paVar6,paVar10);
      if (iVar1 == 0) break;
      local_15c = *(allocator **)
                   findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                   ::objects;
      local_168 = (Camera *)
                  (**(code **)(**(int **)((int)local_15c + 8) + 0x7c))
                            (*(int **)((int)local_15c + 8));
      local_14c[0] = *(allocator **)
                      findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                      ::objects;
      paVar4 = *(allocator **)local_14c[0];
      puVar5 = *(undefined4 **)(local_14c[0] + 4);
      *(undefined4 **)(paVar4 + 4) = puVar5;
      *puVar5 = paVar4;
      std::
      __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
      ::deallocate((_List_node *)local_14c[0],1);
      local_15c = paVar4;
      if (local_168 != (Camera *)0x0) {
        do {
          local_164 = (ICameraObject *)
                      (**(code **)(*(int *)local_168 + 8))
                                (local_168,IID_ICameraObject,paVar4,paVar4);
          if ((local_164 != (ICameraObject *)0x0) &&
             (iVar1 = Camera::getPcoId(local_168), iVar1 == param_2)) {
            local_15c = (allocator *)**(undefined4 **)param_3;
            local_14c[0] = *(allocator **)param_3;
            if (local_15c != local_14c[0]) {
              do {
                paVar4 = (allocator *)(**(code **)(*(int *)local_164 + 0x28))(local_164);
                iVar1 = (**(code **)(**(int **)(local_15c + 8) + 0x28))(*(int **)(local_15c + 8));
                if ((int)paVar4 < iVar1) {
                  local_13c[0] = local_15c;
                  puVar5 = (undefined4 *)
                           std::
                           __simple_alloc<std::_List_node<dice::ref2::world::ICameraObject*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
                  if (puVar5 != (undefined4 *)0xfffffff8) {
                    puVar5[2] = local_164;
                  }
                  *puVar5 = local_13c[0];
                  puVar5[1] = *(undefined4 *)(local_13c[0] + 4);
                  **(undefined4 **)(local_13c[0] + 4) = puVar5;
                  *(undefined4 **)(local_13c[0] + 4) = puVar5;
                  local_14c[0] = *(allocator **)param_3;
                  break;
                }
                local_15c = *(allocator **)local_15c;
                local_14c[0] = *(allocator **)param_3;
              } while (local_15c != local_14c[0]);
            }
            if (local_15c == local_14c[0]) {
              local_3c[0] = local_14c[0];
              local_13c[0] = (allocator *)
                             std::
                             list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                             ::_M_create_node((list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                                               *)param_3,&local_164);
              *(allocator **)local_13c[0] = local_3c[0];
              *(undefined4 *)(local_13c[0] + 4) = *(undefined4 *)(local_3c[0] + 4);
              **(undefined4 **)(local_3c[0] + 4) = local_13c[0];
              *(allocator **)(local_3c[0] + 4) = local_13c[0];
            }
          }
          local_14c[0] = findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                         ::objects;
          paVar6 = findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                   ::objects;
          paVar10 = findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                    ::objects;
          local_15c = (allocator *)
                      std::
                      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                      ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                        *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                                           ::objects,(ICompositeObject **)&local_168);
          *(allocator **)local_15c = local_14c[0];
          *(undefined4 *)(local_15c + 4) = *(undefined4 *)(local_14c[0] + 4);
          **(undefined4 **)(local_14c[0] + 4) = local_15c;
          *(allocator **)(local_14c[0] + 4) = local_15c;
          piVar2 = *(int **)(local_168 + 0x54);
          pCVar3 = (Camera *)0x0;
          if (piVar2 != (int *)0x0) {
            paVar6 = paVar4;
            paVar10 = paVar4;
            pCVar3 = (Camera *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,paVar4);
          }
          local_168 = pCVar3;
        } while (pCVar3 != (Camera *)0x0);
        local_168 = (Camera *)0x0;
      }
    }
  }
  return;
}

