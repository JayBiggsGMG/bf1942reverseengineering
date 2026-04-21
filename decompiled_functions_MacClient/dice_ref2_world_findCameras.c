/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::findCameras
 * Entry: 0081a964
 * Naming: semantic
 */


/* dice::ref2::world::findCameras(dice::ref2::world::IObject*, int,
   std::list<dice::ref2::world::ICameraObject*, std::allocator<dice::ref2::world::ICameraObject*>
   >&) */

void dice::ref2::world::findCameras(IObject *param_1,int param_2,list *param_3)

{
  list *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_130;
  Camera *local_12c;
  undefined4 local_128;
  undefined1 auStack_124 [4];
  int local_120;
  undefined *local_11c;
  undefined1 auStack_118 [4];
  int local_114;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined *local_108;
  undefined1 auStack_104 [4];
  list *local_100;
  undefined1 auStack_fc [4];
  list *local_f8;
  undefined1 auStack_f4 [4];
  undefined *local_f0;
  list *local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  if (param_1 != (IObject *)0x0) {
    if (__ZGV__ZZN4dice4ref25world11findCamerasEPNS1_7IObjectEiRSt4listIPNS1_13ICameraObjectESaIS6_EEE7objects
        == '\0') {
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects);
      ___register_global_object
                (&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects,
                 std::
                 list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 ::~list,&DAT_0098cb68);
      __ZGV__ZZN4dice4ref25world11findCamerasEPNS1_7IObjectEiRSt4listIPNS1_13ICameraObjectESaIS6_EEE7objects
           = '\x01';
    }
    local_11c = &DAT_009752dc;
    local_120 = DAT_009752e0;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_124,
               &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                ::objects,&local_120,&local_11c);
    if (param_1 == (IObject *)0x0) {
      local_128 = 0;
    }
    else {
      local_128 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    local_108 = &DAT_009752dc;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_10c,
               &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                ::objects,&local_108,&local_128);
    if (param_1 == (IObject *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    iVar3 = (**(code **)(*piVar2 + 0x74))();
    iVar4 = (**(code **)(*(int *)param_1 + 0x74))(param_1);
    if (iVar4 != iVar3) {
      std::string::string(asStack_e8,"");
      std::string::string(asStack_dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_e8,0,asStack_dc);
      std::operator<<(aoStack_b0," fel");
      Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_dc);
      std::string::~string(asStack_e8);
    }
    local_130 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c367);
    if ((local_130 != (int *)0x0) && (iVar3 = Camera::getPcoId((Camera *)param_1), param_2 == iVar3)
       ) {
      local_100 = param_3 + 4;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_104,param_3,&local_100,&local_130);
    }
    while (findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
           ::objects != 0) {
      local_12c = (Camera *)(**(code **)(**(int **)(DAT_009752e0 + 8) + 0x74))();
      local_114 = DAT_009752e0;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_118,
                 &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects,&local_114);
      if (local_12c != (Camera *)0x0) {
        while (local_12c != (Camera *)0x0) {
          local_130 = (int *)(**(code **)(*(int *)local_12c + 8))(local_12c,&DAT_0000c367);
          if ((local_130 != (int *)0x0) && (iVar3 = Camera::getPcoId(local_12c), param_2 == iVar3))
          {
            for (plVar1 = *(list **)(param_3 + 8); plVar1 != param_3 + 4;
                plVar1 = *(list **)(plVar1 + 4)) {
              iVar3 = (**(code **)(**(int **)(plVar1 + 8) + 0x28))();
              iVar4 = (**(code **)(*local_130 + 0x28))();
              if (iVar4 < iVar3) {
                local_ec = plVar1;
                std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                          (auStack_110,param_3,&local_ec,&local_130);
                break;
              }
            }
            if (plVar1 == param_3 + 4) {
              local_f8 = param_3 + 4;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (auStack_fc,param_3,&local_f8,&local_130);
            }
          }
          local_f0 = &DAT_009752dc;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_f4,
                     &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                      ::objects,&local_f0,&local_12c);
          piVar2 = *(int **)(local_12c + 0x54);
          if (piVar2 == (int *)0x0) {
            local_12c = (Camera *)0x0;
          }
          else {
            local_12c = (Camera *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
          }
        }
      }
    }
  }
  return;
}


