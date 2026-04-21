/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareDB::removeLensFlareObject
 * Entry: 0008d744
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareDB::removeLensFlareObject(dice::ref2::world::LensFlare*) */

void __thiscall
dice::ref2::world::LensFlareDB::removeLensFlareObject(LensFlareDB *this,LensFlare *param_1)

{
  LensFlare *pLStack0000001c;
  undefined1 local_20;
  undefined4 local_18;
  
  local_18 = CONCAT13(local_20,local_18._1_3_);
  pLStack0000001c = param_1;
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(this,local_18);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  return;
}


