/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setStatsGatheringEnabled
 * Entry: 0027aab8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setStatsGatheringEnabled(int, __bool8) */

void __thiscall
dice::ref2::io::NetServer::setStatsGatheringEnabled
          (NetServer *this,undefined8 param_2,undefined1 param_3)

{
  int iVar1;
  NetServer *local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_1c);
  if (local_1c[0] == this + 0xc) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(local_1c[0] + 0x10);
  }
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x30) = param_3;
  }
  return;
}


