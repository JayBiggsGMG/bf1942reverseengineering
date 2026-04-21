// Original: findSpawnPoints
// Cleaned: findSpawnPoints
// Address: 0x08323120


/* dice::ref2::world::findSpawnPoints(dice::ref2::world::IObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void dice::ref2::world::findSpawnPoints(IObject *param_1,vector *param_2)

{
  undefined4 *puVar1;
  vector *pvVar2;
  int iVar3;
  ICompositeObject *pIVar4;
  int *piVar5;
  allocator *extraout_ECX;
  allocator *paVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  ICompositeObject **ppIVar10;
  allocator *paVar11;
  allocator *paVar12;
  allocator *paVar13;
  ICompositeObject *local_168;
  ICompositeObject *local_164;
  undefined4 local_160;
  ICompositeObject *local_15c [4];
  allocator *local_14c [4];
  allocator *local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  allocator *local_3c [4];
  ICompositeObject *local_2c [7];
  
  pvVar2 = param_2;
  paVar6 = (allocator *)param_1;
  if (param_1 != (IObject *)0x0) {
    if (findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
        ::objects == '\0') {
      findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
      ::objects = (allocator *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
      *(allocator **)
       findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
       ::objects = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                   ::objects;
      *(allocator **)
       (findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
        ::objects + 4) =
           findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
           ::objects;
      findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
      ::objects = '\x01';
      atexit(__tcf_3);
    }
    std::
    _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
             *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                ::objects);
    local_160 = 0;
    if (param_1 != (IObject *)0x0) {
      local_160 = (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
    }
    local_3c[0] = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                  ::objects;
    paVar9 = (allocator *)&local_160;
    paVar11 = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
              ::objects;
    paVar13 = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
              ::objects;
    local_2c[0] = (ICompositeObject *)
                  std::
                  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                  ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                    *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                                       ::objects,(ICompositeObject **)paVar9);
    *(allocator **)local_2c[0] = local_3c[0];
    *(ICompositeObject **)(local_2c[0] + 4) = *(ICompositeObject **)(local_3c[0] + 4);
    *(ICompositeObject **)*(ICompositeObject **)(local_3c[0] + 4) = local_2c[0];
    *(ICompositeObject **)(local_3c[0] + 4) = local_2c[0];
    iVar3 = (**(code **)(*(int *)param_1 + 0x7c))(param_1,paVar9,paVar11,paVar13);
    piVar5 = (int *)0x0;
    if (param_1 != (IObject *)0x0) {
      paVar9 = IID_ICompositeObject;
      paVar11 = paVar6;
      paVar13 = paVar6;
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,paVar6,paVar6)
      ;
    }
    uVar7 = (**(code **)(*piVar5 + 0x7c))(piVar5);
    paVar12 = (allocator *)((ulonglong)uVar7 >> 0x20);
    if (iVar3 != (int)uVar7) {
      std::string::string((string *)local_3c,"",(allocator *)local_2c);
      paVar11 = (allocator *)local_14c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar11);
      paVar6 = (allocator *)local_15c;
      Debug::Debug(local_12c,4,(string *)local_13c,0,(string *)local_3c,puVar8,paVar11,paVar12);
      paVar9 = (allocator *)&DAT_086869e6;
      std::operator<<(local_11c," fel");
      Debug::~Debug(local_12c);
      LOCK();
      paVar13 = local_13c[0] + -4;
      pIVar4 = *(ICompositeObject **)paVar13;
      *(ICompositeObject **)paVar13 = *(ICompositeObject **)paVar13 + -1;
      UNLOCK();
      paVar13 = paVar12;
      if ((int)pIVar4 < 1) {
        paVar9 = paVar6;
        paVar13 = local_13c[0];
        std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
        paVar11 = local_13c[0];
      }
      LOCK();
      paVar12 = local_3c[0] + -4;
      pIVar4 = *(ICompositeObject **)paVar12;
      *(ICompositeObject **)paVar12 = *(ICompositeObject **)paVar12 + -1;
      UNLOCK();
      if ((int)pIVar4 < 1) {
        paVar13 = (allocator *)0xffffffff;
        paVar11 = (allocator *)0xffffffff;
        paVar9 = paVar6;
        std::string::_Rep::_M_destroy(local_3c[0] + -0xc);
      }
    }
    piVar5 = *(int **)(param_1 + 0x4c);
    if ((piVar5 != (int *)0x0) &&
       (iVar3 = (**(code **)(*piVar5 + 0xc))(piVar5,paVar9,paVar11,paVar13),
       iVar3 == CID_BFSpawnPointTemplate)) {
      puVar1 = *(undefined4 **)(pvVar2 + 4);
      if (puVar1 == *(undefined4 **)(pvVar2 + 8)) {
        paVar11 = (allocator *)&param_1;
        paVar13 = extraout_ECX;
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)pvVar2,puVar1,paVar11,extraout_ECX);
      }
      else {
        iVar3 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
          iVar3 = *(int *)(pvVar2 + 4);
        }
        *(int *)(pvVar2 + 4) = iVar3 + 4;
      }
    }
    while( true ) {
      paVar11 = (allocator *)((uint)paVar11 & 0xffff0000);
      iVar3 = std::
              __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
                        (*(ICompositeObject **)
                          findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                          ::objects,
                         findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                         ::objects,paVar11,paVar13);
      if (iVar3 == 0) break;
      local_15c[0] = *(ICompositeObject **)
                      findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                      ::objects;
      local_168 = (ICompositeObject *)
                  (**(code **)(**(int **)(local_15c[0] + 8) + 0x7c))(*(int **)(local_15c[0] + 8));
      local_14c[0] = *(allocator **)
                      findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                      ::objects;
      pIVar4 = *(ICompositeObject **)local_14c[0];
      puVar1 = *(undefined4 **)(local_14c[0] + 4);
      *(undefined4 **)(pIVar4 + 4) = puVar1;
      *puVar1 = pIVar4;
      ppIVar10 = (ICompositeObject **)0x1;
      std::
      __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
      ::deallocate((_List_node *)local_14c[0],1);
      local_15c[0] = pIVar4;
      if (local_168 != (ICompositeObject *)0x0) {
        do {
          piVar5 = *(int **)(local_168 + 0x4c);
          if ((piVar5 != (int *)0x0) &&
             (iVar3 = (**(code **)(*piVar5 + 0xc))(piVar5,ppIVar10,paVar11),
             iVar3 == CID_BFSpawnPointTemplate)) {
            local_164 = local_168;
            piVar5 = *(int **)(pvVar2 + 4);
            if (piVar5 == *(int **)(pvVar2 + 8)) {
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                             *)pvVar2,piVar5,&local_164,local_168);
            }
            else {
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)local_168;
              }
              *(int *)(pvVar2 + 4) = *(int *)(pvVar2 + 4) + 4;
            }
          }
          local_14c[0] = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                         ::objects;
          ppIVar10 = &local_168;
          paVar11 = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                    ::objects;
          paVar13 = findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                    ::objects;
          local_15c[0] = (ICompositeObject *)
                         std::
                         list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                         ::_M_create_node((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                                           *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                                              ::objects,&local_168);
          *(allocator **)local_15c[0] = local_14c[0];
          *(ICompositeObject **)(local_15c[0] + 4) = *(ICompositeObject **)(local_14c[0] + 4);
          *(ICompositeObject **)*(ICompositeObject **)(local_14c[0] + 4) = local_15c[0];
          *(ICompositeObject **)(local_14c[0] + 4) = local_15c[0];
          piVar5 = *(int **)(local_168 + 0x54);
          pIVar4 = (ICompositeObject *)0x0;
          if (piVar5 != (int *)0x0) {
            ppIVar10 = IID_IPlayerObject;
            paVar11 = paVar6;
            paVar13 = paVar6;
            pIVar4 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(piVar5);
          }
          local_168 = pIVar4;
        } while (pIVar4 != (ICompositeObject *)0x0);
        local_168 = (ICompositeObject *)0x0;
      }
    }
  }
  return;
}

