/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::findPlayerControlObjects
 * Entry: 0081ad14
 * Naming: semantic
 */


/* dice::ref2::world::findPlayerControlObjects(dice::ref2::world::IObject*, std::map<int,
   dice::ref2::world::IPlayerControlObject*, std::less<int>, std::allocator<std::pair<int const,
   dice::ref2::world::IPlayerControlObject*> > >&) */

void dice::ref2::world::findPlayerControlObjects(IObject *param_1,map *param_2)

{
  int *piVar1;
  int *local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined *local_60;
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  undefined *local_50;
  undefined1 auStack_4c [4];
  undefined *local_48 [2];
  undefined4 local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  pair apStack_30 [8];
  pair apStack_28 [40];
  
  if (param_1 != (IObject *)0x0) {
    if (__ZGV__ZZN4dice4ref25world24findPlayerControlObjectsEPNS1_7IObjectERSt3mapIiPNS1_20IPlayerControlObjectESt4lessIiESaISt4pairIKiS6_EEEE7objects
        == '\0') {
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                  ::objects);
      ___register_global_object
                (&findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                  ::objects,
                 std::
                 list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 ::~list,&DAT_0098cb5c);
      __ZGV__ZZN4dice4ref25world24findPlayerControlObjectsEPNS1_7IObjectERSt3mapIiPNS1_20IPlayerControlObjectESt4lessIiESaISt4pairIKiS6_EEEE7objects
           = '\x01';
    }
    local_60 = &DAT_00975294;
    local_64 = DAT_00975298;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_68,
               &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                ::objects,&local_64,&local_60);
    if (param_1 == (IObject *)0x0) {
      local_6c = 0;
    }
    else {
      local_6c = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    local_50 = &DAT_00975294;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_54,
               &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                ::objects,&local_50,&local_6c);
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
    if (piVar1 != (int *)0x0) {
      local_40 = (**(code **)(*piVar1 + 0x2c))();
      local_3c = piVar1;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_30);
    }
    while (findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
           ::objects != 0) {
      local_70 = (int *)(**(code **)(**(int **)(DAT_00975298 + 8) + 0x74))();
      local_58 = DAT_00975298;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_5c,
                 &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                  ::objects,&local_58);
      if (local_70 != (int *)0x0) {
        while (local_70 != (int *)0x0) {
          piVar1 = (int *)(**(code **)(*local_70 + 8))(local_70,&DAT_0000c4c5);
          if (piVar1 != (int *)0x0) {
            local_38 = (**(code **)(*piVar1 + 0x2c))();
            local_34 = piVar1;
            std::
            __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
            ::insert_one(apStack_28);
          }
          local_48[0] = &DAT_00975294;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_4c,
                     &findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
                      ::objects,local_48,&local_70);
          piVar1 = (int *)local_70[0x15];
          if (piVar1 == (int *)0x0) {
            local_70 = (int *)0x0;
          }
          else {
            local_70 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
          }
        }
      }
    }
  }
  return;
}


