// Original: removeLensFlareObject
// Cleaned: removeLensFlareObject
// Address: 0x08217620


/* dice::ref2::world::LensFlareDB::removeLensFlareObject(dice::ref2::world::LensFlare*) */

void dice::ref2::world::LensFlareDB::removeLensFlareObject(LensFlare *param_1)

{
  std::list<dice::ref2::world::LensFlare*,std::allocator<dice::ref2::world::LensFlare*>>::remove
            ((list<dice::ref2::world::LensFlare*,std::allocator<dice::ref2::world::LensFlare*>> *)
             param_1,&stack0x00000008);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return;
}

