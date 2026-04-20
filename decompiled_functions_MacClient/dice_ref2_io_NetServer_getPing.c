/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getPing
 * Entry: 008485d8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getPing(int, int*) const */

bool __thiscall dice::ref2::io::NetServer::getPing(NetServer *this,int param_1,int *param_2)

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
    *param_2 = *(int *)(iVar1 + 0x9c);
  }
  return iVar1 != 0;
}


