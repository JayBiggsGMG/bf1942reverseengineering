/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getPacketDeliveryStatus
 * Entry: 00848524
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getPacketDeliveryStatus(int, __bool8&) */

undefined8 __thiscall
dice::ref2::io::NetServer::getPacketDeliveryStatus(NetServer *this,int param_1,__bool8 *param_2)

{
  undefined8 uVar1;
  SWConnection *this_00;
  NetServer *local_18 [6];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_18);
  if (local_18[0] == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_18[0] + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar1 = 0;
  }
  else {
    Mutex::lock((Mutex *)(this + 0x110));
    uVar1 = SWConnection::getPacketDeliveryStatus(this_00,param_2);
    Mutex::unlock((Mutex *)(this + 0x110));
  }
  return uVar1;
}


