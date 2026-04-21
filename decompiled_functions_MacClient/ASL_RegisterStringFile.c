/*
 * Program: Battlefield 1942
 * Function: ASL::RegisterStringFile
 * Entry: 0002ecf8
 * Naming: semantic
 */


/* ASL::RegisterStringFile(__CFString const*) */

void ASL::RegisterStringFile(__CFString *param_1)

{
  uint local_20;
  undefined4 local_1c [7];
  
  local_1c[0] = _CFStringCreateCopy(*(undefined4 *)PTR_DAT_00951758,param_1);
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
            (&mStringChain,mStringChain,local_1c,local_20);
  return;
}


