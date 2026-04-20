/*
 * Program: Battlefield 1942
 * Function: FUN_000b37d4
 * Entry: 000b37d4
 * Naming: address-based
 */


undefined8 FUN_000b37d4(int param_1)

{
  longlong lVar1;
  uint local_10;
  undefined4 local_c [3];
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    local_c[0] = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    lVar1 = dice::ref2::world::getActiveTemplate((uint)5.32549e-41);
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 0x1b0,local_c,local_10);
  }
  return 0;
}


