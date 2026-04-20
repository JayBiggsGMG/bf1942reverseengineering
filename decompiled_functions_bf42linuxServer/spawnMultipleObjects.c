// Original: spawnMultipleObjects
// Cleaned: spawnMultipleObjects
// Address: 0x08068750


/* dice::bf::Game::spawnMultipleObjects(dice::ref2::world::IObjectTemplate const*, int) */

vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *
dice::bf::Game::spawnMultipleObjects(IObjectTemplate *param_1,int param_2)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  local_14 = 0;
  pvVar1 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (param_1 + 0xd4);
  if (*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert(pvVar1,*(undefined4 *)(param_1 + 0xd8),0,&local_14);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_10,pvVar1,*(int *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xd8));
  }
  return pvVar1;
}

