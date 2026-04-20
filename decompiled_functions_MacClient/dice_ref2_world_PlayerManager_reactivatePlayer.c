/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::reactivatePlayer
 * Entry: 00033934
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::reactivatePlayer(int) */

undefined8 __thiscall
dice::ref2::world::PlayerManager::reactivatePlayer(PlayerManager *this,int param_1)

{
  undefined8 uVar1;
  char cVar2;
  PlayerManager *pPVar3;
  int iStack0000001c;
  PlayerManager *local_30;
  undefined1 auStack_2c [4];
  PlayerManager *local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  pair apStack_18 [24];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)&local_30);
  if (local_30 == this + 0x4c) {
    uVar1 = 0;
  }
  else {
    local_28[0] = this + 0x10;
    pPVar3 = local_30 + 0x10;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_2c,this + 0xc,local_28,pPVar3);
    local_20 = (**(code **)(**(int **)pPVar3 + 0x48))();
    local_1c = *(undefined4 *)pPVar3;
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::insert_one(apStack_18);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::erase_one<int>((int *)(this + 0x48));
    cVar2 = (**(code **)(**(int **)pPVar3 + 0x54))();
    if ((cVar2 == '\0') && (cVar2 = (**(code **)(**(int **)pPVar3 + 0x5c))(), cVar2 == '\0')) {
      *(undefined4 *)(this + 0x54) = *(undefined4 *)pPVar3;
    }
    uVar1 = 1;
  }
  return uVar1;
}


