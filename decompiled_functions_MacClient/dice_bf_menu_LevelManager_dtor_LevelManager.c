/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::~LevelManager
 * Entry: 004c0bf0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::~LevelManager() */

void __thiscall dice::bf::menu::LevelManager::~LevelManager(LevelManager *this)

{
  longlong lVar1;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  LevelManager *local_88;
  undefined1 auStack_84 [4];
  undefined4 local_80;
  LevelManager *local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  LevelManager *local_70;
  undefined4 local_6c;
  LevelManager *local_68;
  undefined4 local_64;
  LevelManager *local_60;
  undefined4 local_5c;
  LevelManager *local_58;
  LevelManager *local_54;
  LevelManager **local_50;
  undefined4 *local_4c;
  
  lVar1 = (longlong)(int)this;
  local_88 = this + 0x24;
  local_50 = &local_88;
  local_4c = &local_8c;
  local_8c = *(undefined4 *)(this + 0x28);
  local_6c = local_8c;
  local_68 = local_88;
  local_54 = local_88;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_90,lVar1 + 0x20);
  local_7c = this + 0x18;
  local_80 = *(undefined4 *)(this + 0x1c);
  local_64 = local_80;
  local_60 = local_7c;
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_84,lVar1 + 0x14,&local_80,&local_7c);
  local_70 = this + 0xc;
  local_74 = *(undefined4 *)(this + 0x10);
  local_5c = local_74;
  local_58 = local_70;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_78,lVar1 + 8,&local_74,&local_70);
  return;
}


