/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getClient
 * Entry: 003e78c8
 * Naming: semantic
 */


/* dice::bf::GameServer::getClient(int) const */

undefined4 dice::bf::GameServer::getClient(int param_1)

{
  undefined4 uVar1;
  int local_1c [7];
  
  std::
  __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
  ::find<unsigned_char>((uchar *)local_1c);
  if (local_1c[0] == param_1 + 0x11c) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_1c[0] + 0x10);
  }
  return uVar1;
}


