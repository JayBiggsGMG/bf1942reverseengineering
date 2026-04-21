/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getConnectionStatus
 * Entry: 0027ab94
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getConnectionStatus(int, dice::ref2::io::ConnectionStatus&) */

undefined8 __thiscall
dice::ref2::io::NetServer::getConnectionStatus
          (NetServer *this,int param_1,ConnectionStatus *param_2)

{
  SWConnection *this_00;
  undefined8 uVar1;
  char cVar2;
  NetServer *local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)&local_3c);
  if (local_3c == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_3c + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar1 = 0;
  }
  else {
    cVar2 = SWConnection::getConnectionStats(this_00,(CONNSTATSENTRY *)&local_38);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
      *(float *)(param_2 + 4) = local_34;
      *(float *)(param_2 + 0xc) = local_2c;
      *(float *)param_2 = local_38;
      *(float *)(param_2 + 8) = local_30;
      *(float *)(param_2 + 0x10) = local_24;
      *(float *)(param_2 + 0x14) = local_28;
      *(undefined4 *)(param_2 + 0x18) = local_18;
    }
  }
  return uVar1;
}


