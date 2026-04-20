/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::removeScoutCamera
 * Entry: 00551fa8
 * Naming: semantic
 */


/* dice::bf::Game::removeScoutCamera(dice::ref2::world::IObject*) */

void __thiscall dice::bf::Game::removeScoutCamera(Game *this,IObject *param_1)

{
  undefined1 auStack_20 [4];
  Game *local_1c [7];
  
  local_1c[0] = *(Game **)(this + 100);
  while( true ) {
    if (local_1c[0] == this + 0x60) {
      return;
    }
    if (*(IObject **)(local_1c[0] + 8) == param_1) break;
    local_1c[0] = *(Game **)(local_1c[0] + 4);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 0x5c,local_1c);
  checkIfLocalPlayersArtCameraIsRemoved(this,*(uint *)(param_1 + 0x48));
  return;
}


