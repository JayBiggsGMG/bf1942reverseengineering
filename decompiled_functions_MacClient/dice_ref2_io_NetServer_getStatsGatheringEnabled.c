/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getStatsGatheringEnabled
 * Entry: 0027ab28
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getStatsGatheringEnabled(int) */

undefined1 dice::ref2::io::NetServer::getStatsGatheringEnabled(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_1c);
  if (local_1c[0] == param_1 + 0xc) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(local_1c[0] + 0x10);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(iVar1 + 0x30);
  }
  return uVar2;
}


