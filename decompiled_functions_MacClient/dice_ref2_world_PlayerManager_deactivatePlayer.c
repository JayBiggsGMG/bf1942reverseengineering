/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::deactivatePlayer
 * Entry: 00033824
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::deactivatePlayer(int) */

undefined1 __thiscall
dice::ref2::world::PlayerManager::deactivatePlayer(PlayerManager *this,int param_1)

{
  ulonglong uVar1;
  int iStack0000001c;
  undefined1 auStack_40 [4];
  PlayerManager *local_3c;
  PlayerManager *local_38 [4];
  int local_28;
  undefined4 local_24;
  pair local_20 [4];
  undefined1 local_1c;
  
  iStack0000001c = param_1;
  uVar1 = (**(code **)(*(int *)this + 0x18))();
  if (uVar1 == 0) {
    local_1c = 0;
  }
  else {
    for (local_3c = *(PlayerManager **)(this + 0x14);
        (local_3c != this + 0x10 && ((ulonglong)*(uint *)(local_3c + 8) != (uVar1 & 0xffffffff)));
        local_3c = *(PlayerManager **)(local_3c + 4)) {
    }
    if (local_3c == this + 0x10) {
      local_1c = 0;
    }
    else {
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_40,this + 0xc,&local_3c);
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>((int *)local_38);
      if (local_38[0] == this + 0x40) {
        local_1c = 0;
      }
      else {
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                 *)(this + 0x3c));
        if ((ulonglong)*(uint *)(this + 0x54) == (uVar1 & 0xffffffff)) {
          *(undefined4 *)(this + 0x54) = 0;
        }
        local_24 = (undefined4)uVar1;
        local_28 = iStack0000001c;
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::insert_one(local_20);
      }
    }
  }
  return local_1c;
}


