/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::removePlayerInputObject
 * Entry: 0015a26c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::removePlayerInputObject(dice::ref2::world::IPlayerObject*)
    */

void __thiscall
dice::ref2::world::PlayerControlObject::removePlayerInputObject
          (PlayerControlObject *this,IPlayerObject *param_1)

{
  undefined1 auStack_10 [4];
  PlayerControlObject *local_c [3];
  
  local_c[0] = *(PlayerControlObject **)(this + 0x164);
  while( true ) {
    if (local_c[0] == this + 0x160) {
      return;
    }
    if (*(IPlayerObject **)(local_c[0] + 8) == param_1) break;
    local_c[0] = *(PlayerControlObject **)(local_c[0] + 4);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,this + 0x15c,local_c);
  return;
}


