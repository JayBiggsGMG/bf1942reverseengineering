/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::addPlayerInputObject
 * Entry: 0015a208
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::addPlayerInputObject(dice::ref2::world::IPlayerObject*)
    */

void __thiscall
dice::ref2::world::PlayerControlObject::addPlayerInputObject
          (PlayerControlObject *this,IPlayerObject *param_1)

{
  PlayerControlObject *pPVar1;
  IPlayerObject *pIStack0000001c;
  undefined1 auStack_10 [4];
  PlayerControlObject *local_c [3];
  
  pPVar1 = *(PlayerControlObject **)(this + 0x164);
  while( true ) {
    if (pPVar1 == this + 0x160) {
      local_c[0] = this + 0x160;
      pIStack0000001c = param_1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_10,this + 0x15c,local_c,&stack0x0000001c);
      return;
    }
    if (*(IPlayerObject **)(pPVar1 + 8) == param_1) break;
    pPVar1 = *(PlayerControlObject **)(pPVar1 + 4);
  }
  return;
}


