/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::getDescriptor
 * Entry: 0027f6e0
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::getDescriptor(unsigned short) */

undefined4 __thiscall
dice::ref2::io::NetworkManager::getDescriptor(NetworkManager *this,ushort param_1)

{
  undefined4 uVar1;
  ushort uStack0000001e;
  NetworkManager *local_20 [8];
  
  uStack0000001e = param_1;
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::find<unsigned_short>((ushort *)local_20);
  if (local_20[0] == this + 0x18) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar1;
}


