/*
 * Program: Battlefield 1942
 * Function: ASL::UnregisterNib
 * Entry: 0002ec70
 * Naming: semantic
 */


/* ASL::UnregisterNib(OpaqueIBNibRef*) */

void ASL::UnregisterNib(OpaqueIBNibRef *param_1)

{
  int *piVar1;
  uint local_10;
  
  for (piVar1 = mNibChain;
      (piVar1 != mNibChain + DAT_0097f6d4 && ((OpaqueIBNibRef *)*piVar1 != param_1));
      piVar1 = piVar1 + 1) {
  }
  if (piVar1 != mNibChain + DAT_0097f6d4) {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
              (&mNibChain,piVar1,local_10);
  }
  return;
}


