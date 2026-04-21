/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getPacketDeliveryStatus
 * Entry: 00277890
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getPacketDeliveryStatus(__bool8&) */

undefined8 __thiscall
dice::ref2::io::NetClient::getPacketDeliveryStatus(NetClient *this,__bool8 *param_1)

{
  undefined8 uVar1;
  
  if (this[0xf9] != (NetClient)0x0) {
    _WaitForSingleObject(*(undefined4 *)(this + 0xfc),0xffffffffffffffff);
  }
  uVar1 = SWConnection::getPacketDeliveryStatus(*(SWConnection **)(this + 0xbc),param_1);
  if (this[0xf9] != (NetClient)0x0) {
    _ReleaseMutex(*(undefined4 *)(this + 0xfc));
  }
  return uVar1;
}


