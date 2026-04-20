/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::~DecalEmitter
 * Entry: 00086bec
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::~DecalEmitter() */

void __thiscall dice::ref2::world::DecalEmitter::~DecalEmitter(DecalEmitter *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  DecalEmitter *local_8 [2];
  
  local_8[0] = this + 0x14;
  *(undefined ***)this = &PTR_addRef_008f77e0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7808;
  local_c = *(undefined4 *)(this + 0x18);
  std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::erase
            (auStack_10,(longlong)(int)this + 0x10,&local_c,local_8);
  return;
}


