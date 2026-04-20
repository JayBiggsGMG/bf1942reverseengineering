/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::DecalEmitter
 * Entry: 00086b5c
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::DecalEmitter(dice::ref2::world::DecalManager*) */

void __thiscall
dice::ref2::world::DecalEmitter::DecalEmitter(DecalEmitter *this,DecalManager *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967798;
  *(undefined ***)this = &PTR_addRef_008f77e0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7808;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::
  __list_deleter((__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>
                  *)(this + 0x10));
  *(DecalManager **)(this + 0x1c) = param_1;
  return;
}


