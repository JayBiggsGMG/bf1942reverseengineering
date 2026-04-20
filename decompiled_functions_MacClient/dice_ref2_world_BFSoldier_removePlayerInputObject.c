/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::removePlayerInputObject
 * Entry: 000dfdd4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::removePlayerInputObject(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::BFSoldier::removePlayerInputObject(BFSoldier *this,IPlayerObject *param_1)

{
  undefined1 auStack_10 [4];
  BFSoldier *local_c [3];
  
  local_c[0] = *(BFSoldier **)(this + 0x420);
  while( true ) {
    if (local_c[0] == this + 0x41c) {
      return;
    }
    if (*(IPlayerObject **)(local_c[0] + 8) == param_1) break;
    local_c[0] = *(BFSoldier **)(local_c[0] + 4);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,this + 0x418,local_c);
  return;
}


