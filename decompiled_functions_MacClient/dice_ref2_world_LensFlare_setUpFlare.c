/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlare::setUpFlare
 * Entry: 0008d510
 * Naming: semantic
 */


/* dice::ref2::world::LensFlare::setUpFlare(dice::ref2::world::LensFlareTemplate const*, int) */

void __thiscall
dice::ref2::world::LensFlare::setUpFlare(LensFlare *this,LensFlareTemplate *param_1,int param_2)

{
  uint local_10;
  int local_c [3];
  
  local_c[0] = *(int *)(*(int *)(param_1 + 0x178) + param_2 * 4);
  *(int *)(local_c[0] + 8) = param_2;
  *(LensFlare **)(local_c[0] + 4) = this;
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x15c,local_c,local_10);
  return;
}


