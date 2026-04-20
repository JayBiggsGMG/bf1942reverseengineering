/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::init
 * Entry: 000cc66c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::init() */

void __thiscall dice::ref2::world::BFSoldier::init(BFSoldier *this)

{
  int *piVar1;
  IObject *pIVar2;
  list *plVar3;
  char cVar5;
  int iVar4;
  __generic_iterator<(__bool8)0> a_Stack_30 [4];
  undefined1 auStack_2c [4];
  __generic_iterator<(__bool8)0> a_Stack_28 [4];
  undefined1 auStack_24 [36];
  
  SimpleObject::init((SimpleObject *)this);
  if (*(int *)(this + 0x50) != 0) {
    if (__ZGV__ZZN4dice4ref25world15postInitCamerasEPNS1_7IObjectEE4pcos == '\0') {
      std::
      map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
      ::map((map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
             *)&postInitCameras(dice::ref2::world::IObject*)::pcos);
      ___register_global_object
                (&postInitCameras(dice::ref2::world::IObject*)::pcos,
                 std::
                 map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
                 ::~map,&DAT_0098cb50);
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
              (a_Stack_30,auStack_2c);
    while( true ) {
      std::
      __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
      ::end();
      cVar5 = __ZStneRKNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEESP_
                        (a_Stack_30,auStack_24);
      if (cVar5 == '\0') break;
      iVar4 = std::
              __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
              ::__generic_iterator<(__bool8)0>::operator->(a_Stack_30);
      piVar1 = *(int **)(iVar4 + 4);
      pIVar2 = (IObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      plVar3 = (list *)(**(code **)(*piVar1 + 0x34))(piVar1);
      iVar4 = (**(code **)(*piVar1 + 0x2c))(piVar1);
      findCameras(pIVar2,iVar4,plVar3);
      std::
      __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
      ::__generic_iterator<(__bool8)0>::operator++(a_Stack_28,(int)a_Stack_30);
    }
  }
  iVar4 = getRootParent((ICompositeObject *)this);
  if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar4 + 0x58) + 0x2c))();
  }
  (**(code **)(*objectManager + 0x88))(objectManager,this);
  return;
}


