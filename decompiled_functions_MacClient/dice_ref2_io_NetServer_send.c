/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::send
 * Entry: 00279b74
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::send(int) */

undefined8 dice::ref2::io::NetServer::send(int param_1)

{
  undefined8 uVar1;
  SWConnection *this;
  int local_18 [6];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_18);
  if (local_18[0] == param_1 + 0xc) {
    this = (SWConnection *)0x0;
  }
  else {
    this = *(SWConnection **)(local_18[0] + 0x10);
  }
  if (this == (SWConnection *)0x0) {
    uVar1 = 9;
  }
  else {
    Mutex::lock((Mutex *)(param_1 + 0x110));
    SWConnection::send(this,*(ISocket **)(param_1 + 0x6c));
    Mutex::unlock((Mutex *)(param_1 + 0x110));
    uVar1 = 0;
  }
  return uVar1;
}


