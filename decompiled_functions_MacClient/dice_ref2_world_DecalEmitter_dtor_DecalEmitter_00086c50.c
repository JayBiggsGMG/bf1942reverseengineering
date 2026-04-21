/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::~DecalEmitter
 * Entry: 00086c50
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::~DecalEmitter() */

void __thiscall dice::ref2::world::DecalEmitter::~DecalEmitter(DecalEmitter *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  DecalEmitter *local_18 [6];
  
  local_18[0] = this + 0x14;
  *(undefined ***)this = &PTR_addRef_008f77e0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7808;
  local_1c = *(undefined4 *)(this + 0x18);
  std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::erase
            (auStack_20,(longlong)(int)this + 0x10,&local_1c,local_18);
  operator_delete(this);
  return;
}


