/*
 * Program: Battlefield 1942
 * Function: ASL::UnregisterStringFile
 * Entry: 0002ed5c
 * Naming: semantic
 */


/* ASL::UnregisterStringFile(__CFString const*) */

void ASL::UnregisterStringFile(__CFString *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint local_30;
  
  puVar2 = mStringChain;
  while( true ) {
    if (mStringChain + DAT_0097f6bc <= puVar2) {
      return;
    }
    iVar1 = _CFStringCompare(param_1,*puVar2,0);
    if (iVar1 == 0) break;
    puVar2 = puVar2 + 1;
  }
  _CFRelease(*puVar2);
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            (&mStringChain,puVar2,local_30);
  return;
}


