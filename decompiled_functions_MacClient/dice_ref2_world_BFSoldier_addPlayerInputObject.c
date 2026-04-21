/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addPlayerInputObject
 * Entry: 000dfd70
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::addPlayerInputObject(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::BFSoldier::addPlayerInputObject(BFSoldier *this,IPlayerObject *param_1)

{
  BFSoldier *pBVar1;
  IPlayerObject *pIStack0000001c;
  undefined1 auStack_10 [4];
  BFSoldier *local_c [3];
  
  pBVar1 = *(BFSoldier **)(this + 0x420);
  while( true ) {
    if (pBVar1 == this + 0x41c) {
      local_c[0] = this + 0x41c;
      pIStack0000001c = param_1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_10,this + 0x418,local_c,&stack0x0000001c);
      return;
    }
    if (*(IPlayerObject **)(pBVar1 + 8) == param_1) break;
    pBVar1 = *(BFSoldier **)(pBVar1 + 4);
  }
  return;
}


