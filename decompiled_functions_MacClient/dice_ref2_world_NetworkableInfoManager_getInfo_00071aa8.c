/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::getInfo
 * Entry: 00071aa8
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::getInfo(int) const */

int __thiscall
dice::ref2::world::NetworkableInfoManager::getInfo(NetworkableInfoManager *this,int param_1)

{
  int iVar1;
  int iStack0000001c;
  NetworkableInfoManager *local_20 [8];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_20);
  if (local_20[0] == this + 0xc) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(local_20[0] + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 4) = 1;
    }
  }
  return iVar1;
}


