/*
 * Program: Battlefield 1942
 * Function: ASL::RegisterNib
 * Entry: 0002ec28
 * Naming: semantic
 */


/* ASL::RegisterNib(OpaqueIBNibRef*) */

void ASL::RegisterNib(OpaqueIBNibRef *param_1)

{
  OpaqueIBNibRef *pOStack00000018;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  pOStack00000018 = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
            (&mNibChain,mNibChain,&stack0x00000018,local_10);
  return;
}


