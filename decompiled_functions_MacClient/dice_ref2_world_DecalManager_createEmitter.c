/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalManager::createEmitter
 * Entry: 00087000
 * Naming: semantic
 */


/* dice::ref2::world::DecalManager::createEmitter() */

DecalEmitter * __thiscall dice::ref2::world::DecalManager::createEmitter(DecalManager *this)

{
  DecalEmitter *this_00;
  DecalEmitter *local_20;
  undefined1 auStack_1c [4];
  DecalManager *local_18 [6];
  
  this_00 = operator_new(0x20);
  if (this_00 != (DecalEmitter *)0x0) {
    DecalEmitter::DecalEmitter(this_00,this);
  }
  local_18[0] = this + 0xc;
  local_20 = this_00;
  std::
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
  ::insert(auStack_1c,(longlong)(int)this + 8,local_18,&local_20);
  if (local_20 != (DecalEmitter *)0x0) {
    (**(code **)(*(int *)local_20 + 4))();
  }
  return this_00;
}


