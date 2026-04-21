/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::init
 * Entry: 001539f0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::init() */

void __thiscall dice::ref2::world::PlayerControlObject::init(PlayerControlObject *this)

{
  int iVar2;
  IPlayerControlObject *pIVar3;
  undefined8 uVar1;
  IObject *pIVar4;
  list *plVar5;
  char cVar12;
  int *piVar6;
  int iVar7;
  ostream *poVar8;
  PlayerControlObject *pPVar9;
  undefined4 *puVar10;
  IBase *pIVar11;
  undefined4 local_1d0;
  undefined1 auStack_1cc [4];
  PlayerControlObject *local_1c8;
  IPlayerControlObject *local_1c4;
  IObject *local_1c0;
  int local_1bc;
  undefined1 auStack_1b8 [4];
  ICompositeObject *local_1b4;
  int iStack_1b0;
  undefined1 auStack_1ac [4];
  __generic_iterator<(__bool8)0> a_Stack_1a8 [4];
  undefined1 auStack_1a4 [4];
  __generic_iterator<(__bool8)0> a_Stack_1a0 [4];
  undefined1 auStack_19c [4];
  IObject *local_198;
  ICompositeObject *local_194;
  PlayerControlObject *local_190;
  IObject *local_18c;
  ICompositeObject *local_188;
  IObject *local_184;
  IPlayerObject *local_180;
  ICompositeObject *local_17c;
  IPlayerObject *local_178 [2];
  pair apStack_170 [8];
  pair<int_const,dice::ref2::world::IPlayerControlObject*> apStack_168 [8];
  pair apStack_160 [8];
  pair apStack_158 [8];
  pair<int_const,dice::ref2::world::IPlayerControlObject*> apStack_150 [8];
  pair apStack_148 [8];
  pair apStack_140 [8];
  pair<int_const,dice::ref2::world::IPlayerControlObject*> apStack_138 [8];
  pair apStack_130 [8];
  pair apStack_128 [8];
  pair<int_const,dice::ref2::world::IPlayerControlObject*> apStack_120 [8];
  pair apStack_118 [8];
  pair apStack_110 [8];
  pair<int_const,dice::ref2::world::IPlayerControlObject*> apStack_108 [8];
  pair apStack_100 [8];
  string asStack_f8 [12];
  string asStack_ec [12];
  Debug aDStack_e0 [224];
  
  SimpleObject::init((SimpleObject *)this);
  if (*(int *)(this + 0x50) == 0) {
    if (this != (PlayerControlObject *)0x0) {
      if (__ZGV__ZZN4dice4ref25world13postInitPcoIdEPNS1_7IObjectEE7objects == '\0') {
        std::
        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        ::list((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                *)&postInitPcoId(dice::ref2::world::IObject*)::objects);
        ___register_global_object
                  (&postInitPcoId(dice::ref2::world::IObject*)::objects,
                   std::
                   list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   ::~list,&DAT_0099d674);
        __ZGV__ZZN4dice4ref25world13postInitPcoIdEPNS1_7IObjectEE7objects = '\x01';
      }
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::resize((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                *)&postInitPcoId(dice::ref2::world::IObject*)::objects,0);
      local_1b4 = (ICompositeObject *)getCompositeObject((IBase *)this);
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   *)&postInitPcoId(dice::ref2::world::IObject*)::objects,&local_1b4);
      if (__ZGV__ZZN4dice4ref25world13postInitPcoIdEPNS1_7IObjectEE8pcosNoId_0 == '\0') {
        std::
        list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
        ::list((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId);
        ___register_global_object
                  (&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,
                   std::
                   list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                   ::~list,&DAT_0099d668);
        __ZGV__ZZN4dice4ref25world13postInitPcoIdEPNS1_7IObjectEE8pcosNoId_0 = '\x01';
      }
      std::
      list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
      ::resize((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,0);
      if (__ZGV__ZZN4dice4ref25world13postInitPcoIdEPNS1_7IObjectEE4pcos_1 == '\0') {
        std::
        map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
        ::map((map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
               *)&postInitPcoId(dice::ref2::world::IObject*)::pcos);
        ___register_global_object
                  (&postInitPcoId(dice::ref2::world::IObject*)::pcos,
                   std::
                   map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
                   ::~map,&DAT_0099d65c);
        __ZGV__ZZN4dice4ref25world13postInitPcoIdEPNS1_7IObjectEE4pcos_1 = '\x01';
      }
      std::
      __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
      ::clear((__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
               *)&postInitPcoId(dice::ref2::world::IObject*)::pcos);
      local_1c4 = (IPlayerControlObject *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c4c5);
      if (local_1c4 != (IPlayerControlObject *)0x0) {
        iVar2 = (**(code **)(*(int *)local_1c4 + 0x2c))();
        if (iVar2 == -1) {
          std::
          list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
          ::push_back((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                       *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,&local_1c4);
        }
        else {
          pIVar3 = (IPlayerControlObject *)(**(code **)(*(int *)local_1c4 + 0x2c))(local_1c4);
          std::make_pair<int,dice::ref2::world::IPlayerControlObject*>((int)apStack_160,pIVar3);
          std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::
          pair<int,dice::ref2::world::IPlayerControlObject*>(apStack_168,apStack_160);
          std::
          __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
          ::insert(apStack_170);
        }
      }
      while (iVar2 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                               ((__list_imp<void_const*,std::allocator<void_const*>> *)
                                &postInitPcoId(dice::ref2::world::IObject*)::objects), iVar2 != 0) {
        puVar10 = (undefined4 *)
                  std::
                  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                  ::front((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                           *)&postInitPcoId(dice::ref2::world::IObject*)::objects);
        local_1c0 = (IObject *)(**(code **)(*(int *)*puVar10 + 0x74))();
        std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                  ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                   &postInitPcoId(dice::ref2::world::IObject*)::objects);
        while (local_1c0 != (IObject *)0x0) {
          local_1c4 = (IPlayerControlObject *)
                      (**(code **)(*(int *)local_1c0 + 8))(local_1c0,&DAT_0000c4c5);
          if (local_1c4 != (IPlayerControlObject *)0x0) {
            iVar2 = (**(code **)(*(int *)local_1c4 + 0x2c))();
            if (iVar2 == -1) {
              std::
              list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
              ::push_back((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                           *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId,&local_1c4);
            }
            else {
              pIVar3 = (IPlayerControlObject *)(**(code **)(*(int *)local_1c4 + 0x2c))(local_1c4);
              std::make_pair<int,dice::ref2::world::IPlayerControlObject*>((int)apStack_148,pIVar3);
              std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::
              pair<int,dice::ref2::world::IPlayerControlObject*>(apStack_150,apStack_148);
              std::
              __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
              ::insert(apStack_158);
            }
          }
          std::
          list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
          ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                       *)&postInitPcoId(dice::ref2::world::IObject*)::objects,
                      (ICompositeObject **)&local_1c0);
          pIVar11 = (IBase *)IObject::getSibling(local_1c0);
          local_1c0 = (IObject *)getPlayerObject(pIVar11);
        }
      }
      iVar2 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                        ((__list_imp<void_const*,std::allocator<void_const*>> *)
                         &postInitPcoId(dice::ref2::world::IObject*)::pcosNoId);
      if (iVar2 != 0) {
        local_1bc = 0;
        std::
        __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
        ::__generic_iterator<(__bool8)0>::__generic_iterator();
        while (iVar2 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                                 ((__list_imp<void_const*,std::allocator<void_const*>> *)
                                  &postInitPcoId(dice::ref2::world::IObject*)::pcosNoId), iVar2 != 0
              ) {
          std::
          __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
          ::end();
          std::
          __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
          ::find(&iStack_1b0);
          uVar1 = __ZNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEaSERKSN_
                            (auStack_1b8,&iStack_1b0);
          cVar12 = __ZSteqRKNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEESP_
                             (uVar1,auStack_1ac);
          if (cVar12 != '\0') {
            puVar10 = (undefined4 *)
                      std::
                      list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                      ::front((list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                               *)&postInitPcoId(dice::ref2::world::IObject*)::pcosNoId);
            piVar6 = (int *)*puVar10;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                      ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                       &postInitPcoId(dice::ref2::world::IObject*)::pcosNoId);
            (**(code **)(*piVar6 + 0x30))(piVar6,local_1bc);
            pIVar3 = (IPlayerControlObject *)(**(code **)(*piVar6 + 0x2c))(piVar6);
            std::make_pair<int,dice::ref2::world::IPlayerControlObject*>((int)apStack_130,pIVar3);
            std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::
            pair<int,dice::ref2::world::IPlayerControlObject*>(apStack_138,apStack_130);
            std::
            __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
            ::insert(apStack_140);
          }
          local_1bc = local_1bc + 1;
        }
      }
    }
    if (__ZGV__ZZN4dice4ref25world15postInitCamerasEPNS1_7IObjectEE4pcos == '\0') {
      std::
      map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
      ::map((map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
             *)&postInitCameras(dice::ref2::world::IObject*)::pcos);
      ___register_global_object
                (&postInitCameras(dice::ref2::world::IObject*)::pcos,
                 std::
                 map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
                 ::~map,&DAT_0099d650);
      __ZGV__ZZN4dice4ref25world15postInitCamerasEPNS1_7IObjectEE4pcos = '\x01';
    }
    std::
    __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
    ::clear((__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
             *)&postInitCameras(dice::ref2::world::IObject*)::pcos);
    std::
    __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
    ::__generic_iterator<(__bool8)0>::__generic_iterator();
    findPlayerControlObjects
              ((IObject *)this,(map *)&postInitCameras(dice::ref2::world::IObject*)::pcos);
    std::
    __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
    ::begin();
    __ZNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEaSERKSN_
              (a_Stack_1a8,auStack_1a4);
    while( true ) {
      std::
      __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
      ::end();
      cVar12 = __ZStneRKNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEESP_
                         (a_Stack_1a8,auStack_19c);
      if (cVar12 == '\0') break;
      iVar2 = std::
              __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
              ::__generic_iterator<(__bool8)0>::operator->(a_Stack_1a8);
      piVar6 = *(int **)(iVar2 + 4);
      pIVar4 = (IObject *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
      plVar5 = (list *)(**(code **)(*piVar6 + 0x34))(piVar6);
      iVar2 = (**(code **)(*piVar6 + 0x2c))(piVar6);
      findCameras(pIVar4,iVar2,plVar5);
      std::
      __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
      ::__generic_iterator<(__bool8)0>::operator++(a_Stack_1a0,(int)a_Stack_1a8);
    }
    if (this != (PlayerControlObject *)0x0) {
      if (__ZGV__ZZN4dice4ref25world24findPlayerControlObjectsEPNS1_7IObjectERSt3mapIiPNS1_20IPlayerControlObjectESt4lessIiESaISt4pairIKiS6_EEEE7objects
          == '\0') {
        std::
        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        ::list((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                   ::objects);
        ___register_global_object
                  (&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                    ::objects,
                   std::
                   list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   ::~list,&DAT_0099d680);
        __ZGV__ZZN4dice4ref25world24findPlayerControlObjectsEPNS1_7IObjectERSt3mapIiPNS1_20IPlayerControlObjectESt4lessIiESaISt4pairIKiS6_EEEE7objects
             = '\x01';
      }
      std::__list_deleter<void_const*,std::allocator<void_const*>>::clear
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                  ::objects);
      local_194 = (ICompositeObject *)getCompositeObject((IBase *)this);
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                      ::objects,&local_194);
      piVar6 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c4c5);
      if (piVar6 != (int *)0x0) {
        pIVar3 = (IPlayerControlObject *)(**(code **)(*piVar6 + 0x2c))();
        std::make_pair<int,dice::ref2::world::IPlayerControlObject*>((int)apStack_118,pIVar3);
        std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::
        pair<int,dice::ref2::world::IPlayerControlObject*>(apStack_120,apStack_118);
        std::
        __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
        ::insert(apStack_128);
      }
      while (iVar2 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                               ((__list_imp<void_const*,std::allocator<void_const*>> *)
                                &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                                 ::objects), iVar2 != 0) {
        puVar10 = (undefined4 *)
                  std::
                  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                  ::front((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                           *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                              ::objects);
        local_198 = (IObject *)(**(code **)(*(int *)*puVar10 + 0x74))();
        std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                  ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                   &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                    ::objects);
        while (local_198 != (IObject *)0x0) {
          piVar6 = (int *)(**(code **)(*(int *)local_198 + 8))(local_198,&DAT_0000c4c5);
          if (piVar6 != (int *)0x0) {
            pIVar3 = (IPlayerControlObject *)(**(code **)(*piVar6 + 0x2c))();
            std::make_pair<int,dice::ref2::world::IPlayerControlObject*>((int)apStack_100,pIVar3);
            std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::
            pair<int,dice::ref2::world::IPlayerControlObject*>(apStack_108,apStack_100);
            std::
            __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
            ::insert(apStack_110);
          }
          std::
          list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
          ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                       *)&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                          ::objects,(ICompositeObject **)&local_198);
          pIVar11 = (IBase *)IObject::getSibling(local_198);
          local_198 = (IObject *)getPlayerObject(pIVar11);
        }
      }
    }
    local_190 = this;
    if (this != (PlayerControlObject *)0x0) {
      if (__ZGV__ZZN4dice4ref25world15findSpawnPointsEPNS1_7IObjectERSt6vectorIS3_SaIS3_EEE7objects
          == '\0') {
        std::
        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        ::list((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                   ::objects);
        ___register_global_object
                  (&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                    ::objects,
                   std::
                   list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   ::~list,&DAT_0099d698);
        __ZGV__ZZN4dice4ref25world15findSpawnPointsEPNS1_7IObjectERSt6vectorIS3_SaIS3_EEE7objects =
             '\x01';
      }
      std::__list_deleter<void_const*,std::allocator<void_const*>>::clear
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                  ::objects);
      local_188 = (ICompositeObject *)getCompositeObject((IBase *)local_190);
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                      ::objects,&local_188);
      piVar6 = (int *)getCompositeObject((IBase *)local_190);
      iVar2 = (**(code **)(*piVar6 + 0x74))();
      iVar7 = (**(code **)(*(int *)local_190 + 0x74))();
      if (iVar7 != iVar2) {
        std::string::string(asStack_f8,"");
        std::string::string(asStack_ec,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_f8,0,asStack_ec);
        poVar8 = (ostream *)Debug::stream(aDStack_e0);
        std::operator<<(poVar8," fel");
        Debug::~Debug(aDStack_e0);
        std::string::~string(asStack_ec);
        std::string::~string(asStack_f8);
      }
      iVar2 = IObject::getTemplate((IObject *)local_190);
      if (iVar2 != 0) {
        piVar6 = (int *)IObject::getTemplate((IObject *)local_190);
        iVar2 = (**(code **)(*piVar6 + 0xc))();
        if (iVar2 == 0x949d) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)(this + 0x180),(IObject **)&local_190);
        }
      }
      while (iVar2 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                               ((__list_imp<void_const*,std::allocator<void_const*>> *)
                                &findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                                 ::objects), iVar2 != 0) {
        puVar10 = (undefined4 *)
                  std::
                  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                  ::front((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                           *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                              ::objects);
        local_18c = (IObject *)(**(code **)(*(int *)*puVar10 + 0x74))();
        std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                  ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                   &findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                    ::objects);
        while (local_18c != (IObject *)0x0) {
          iVar2 = IObject::getTemplate(local_18c);
          if (iVar2 != 0) {
            piVar6 = (int *)IObject::getTemplate(local_18c);
            iVar2 = (**(code **)(*piVar6 + 0xc))();
            if (iVar2 == 0x949d) {
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)(this + 0x180),&local_18c);
            }
          }
          std::
          list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
          ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                       *)&findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
                          ::objects,(ICompositeObject **)&local_18c);
          pIVar11 = (IBase *)IObject::getSibling(local_18c);
          local_18c = (IObject *)getPlayerObject(pIVar11);
        }
      }
    }
  }
  pPVar9 = this;
  if (this != (PlayerControlObject *)0x0) {
    pPVar9 = this + 0x10c;
  }
  collectWeapons((IPlayerControlObject *)pPVar9);
  if (this == (PlayerControlObject *)0x0) goto LAB_0015459c;
  iVar2 = IObject::getTemplate((IObject *)this);
  if (iVar2 == 0) {
LAB_001543b8:
    if (__ZGV__ZZN4dice4ref25world22findPlayerInputObjectsEPNS1_7IObjectERSt4listIPNS1_13IPlayerObjectESaIS6_EEE7objects
        == '\0') {
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::list((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
              *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                 ::objects);
      ___register_global_object
                (&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                  ::objects,
                 std::
                 list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 ::~list,&DAT_0099d68c);
      __ZGV__ZZN4dice4ref25world22findPlayerInputObjectsEPNS1_7IObjectERSt4listIPNS1_13IPlayerObjectESaIS6_EEE7objects
           = '\x01';
    }
    std::__list_deleter<void_const*,std::allocator<void_const*>>::clear
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)
               &findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                ::objects);
    local_17c = (ICompositeObject *)getCompositeObject((IBase *)this);
    std::
    list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                    ::objects,&local_17c);
    while (iVar2 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                             ((__list_imp<void_const*,std::allocator<void_const*>> *)
                              &findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                               ::objects), iVar2 != 0) {
      puVar10 = (undefined4 *)
                std::
                list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                ::front((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                         *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                            ::objects);
      local_184 = (IObject *)(**(code **)(*(int *)*puVar10 + 0x74))();
      std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                  ::objects);
      while (local_184 != (IObject *)0x0) {
        iVar2 = IObject::getTemplate(local_184);
        if (iVar2 == 0) {
LAB_00154548:
          iVar2 = (**(code **)(*(int *)local_184 + 8))(local_184,&DAT_0000c4c5);
          if (iVar2 == 0) {
            std::
            list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
            ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                         *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                            ::objects,(ICompositeObject **)&local_184);
          }
        }
        else {
          piVar6 = (int *)IObject::getTemplate(local_184);
          iVar2 = (**(code **)(*piVar6 + 0xc))();
          if (iVar2 != 0x9472) {
            piVar6 = (int *)IObject::getTemplate(local_184);
            iVar2 = (**(code **)(*piVar6 + 0xc))();
            if (iVar2 != 0x9483) {
              piVar6 = (int *)IObject::getTemplate(local_184);
              iVar2 = (**(code **)(*piVar6 + 0xc))();
              if (iVar2 != 0x9476) {
                piVar6 = (int *)IObject::getTemplate(local_184);
                iVar2 = (**(code **)(*piVar6 + 0xc))();
                if (iVar2 != 0x9478) {
                  piVar6 = (int *)IObject::getTemplate(local_184);
                  iVar2 = (**(code **)(*piVar6 + 0xc))();
                  if (iVar2 != 0x947d) goto LAB_00154548;
                }
              }
            }
          }
          local_178[0] = (IPlayerObject *)getPlayerObject((IBase *)local_184);
          std::
          list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
          ::push_back((list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                       *)(this + 0x15c),local_178);
          std::
          list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
          ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                       *)&findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
                          ::objects,(ICompositeObject **)&local_184);
        }
        pIVar11 = (IBase *)IObject::getSibling(local_184);
        local_184 = (IObject *)getPlayerObject(pIVar11);
      }
    }
  }
  else {
    piVar6 = (int *)IObject::getTemplate((IObject *)this);
    iVar2 = (**(code **)(*piVar6 + 0xc))();
    if (iVar2 != 0x9472) {
      piVar6 = (int *)IObject::getTemplate((IObject *)this);
      iVar2 = (**(code **)(*piVar6 + 0xc))();
      if (iVar2 != 0x9483) {
        piVar6 = (int *)IObject::getTemplate((IObject *)this);
        iVar2 = (**(code **)(*piVar6 + 0xc))();
        if (iVar2 != 0x9476) {
          piVar6 = (int *)IObject::getTemplate((IObject *)this);
          iVar2 = (**(code **)(*piVar6 + 0xc))();
          if (iVar2 != 0x9478) {
            piVar6 = (int *)IObject::getTemplate((IObject *)this);
            iVar2 = (**(code **)(*piVar6 + 0xc))();
            if (iVar2 != 0x947d) goto LAB_001543b8;
          }
        }
      }
    }
    local_180 = (IPlayerObject *)getPlayerObject((IBase *)this);
    std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
    push_back((list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
               *)(this + 0x15c),&local_180);
  }
LAB_0015459c:
  for (pPVar9 = *(PlayerControlObject **)(this + 0x164); pPVar9 != this + 0x160;
      pPVar9 = *(PlayerControlObject **)(pPVar9 + 4)) {
    local_1d0 = *(undefined4 *)(*(int *)(pPVar9 + 8) + 0x48);
    local_1c8 = this + 0x16c;
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
              (auStack_1cc,this + 0x168,&local_1c8,&local_1d0);
  }
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 0x2c))();
  }
  (**(code **)(*objectManager + 0x88))(objectManager,this);
  return;
}


