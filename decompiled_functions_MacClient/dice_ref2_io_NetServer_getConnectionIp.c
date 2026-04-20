/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getConnectionIp
 * Entry: 00278cc8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getConnectionIp(int, std::string&) */

undefined8 __thiscall
dice::ref2::io::NetServer::getConnectionIp(NetServer *this,int param_1,string *param_2)

{
  SWConnection *this_00;
  undefined8 uVar1;
  NetServer *local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_1c);
  if (local_1c[0] == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_1c[0] + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = SWConnection::getPeerAddress(this_00);
    uVar1 = (**(code **)(**(int **)(this + 0x6c) + 0x28))(*(int **)(this + 0x6c),uVar1,param_2);
  }
  return uVar1;
}


