/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::addObjectSpawner
 * Entry: 003c0500
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::addObjectSpawner(unsigned int, dice::ref2::world::ObjectSpawner*)
    */

void __thiscall
dice::bf::BFSpawnPointManager::addObjectSpawner
          (BFSpawnPointManager *this,uint param_1,ObjectSpawner *param_2)

{
  longlong lVar1;
  uint uStack0000001c;
  ObjectSpawner *pOStack00000020;
  uint local_a0;
  undefined1 auStack_9c [4];
  int local_98;
  undefined1 auStack_94 [4];
  undefined1 *local_90;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined1 *local_84;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined1 *local_78;
  undefined1 auStack_74 [4];
  undefined4 local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined1 *local_60 [2];
  undefined1 auStack_58 [8];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  allocator aaStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  __list_imp<void_const*,std::allocator<void_const*>> a_Stack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  lVar1 = (longlong)(int)this;
  uStack0000001c = param_1;
  pOStack00000020 = param_2;
  __ZNKSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIjEENSS_18__generic_iteratorILu7__bool80EEERKT_
            (&local_a0,lVar1 + 0x48,&stack0x0000001c);
  if ((ulonglong)local_a0 == (lVar1 + 0x4cU & 0xffffffff)) {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_50);
    local_90 = auStack_4c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_94,a_Stack_50,&local_90,&stack0x00000020);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(aaStack_44);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              ((__list_imp<void_const*,std::allocator<void_const*>> *)aaStack_44,local_48,auStack_4c
              );
    __ZSt9make_pairIjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS5_EEESt4pairIT_T0_ES9_SK_
              (&local_38,uStack0000001c,aaStack_44);
    local_28 = local_38;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((allocator *)a_Stack_24);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              (a_Stack_24,local_2c,auStack_30);
    __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE10insert_oneERKSK_
              (auStack_58,lVar1 + 0x48,&local_28);
    local_6c = auStack_20;
    local_70 = local_1c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_74,a_Stack_24,&local_70,&local_6c);
    local_60[0] = auStack_30;
    local_64 = local_2c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_68,auStack_34,&local_64,local_60);
    local_84 = auStack_40;
    local_88 = local_3c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_8c,aaStack_44,&local_88,&local_84);
    local_7c = local_48;
    local_78 = auStack_4c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_80,a_Stack_50,&local_7c,&local_78);
  }
  else {
    local_98 = local_a0 + 0x14;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_9c,(ulonglong)local_a0 + 0x10,&local_98,&stack0x00000020);
  }
  return;
}


