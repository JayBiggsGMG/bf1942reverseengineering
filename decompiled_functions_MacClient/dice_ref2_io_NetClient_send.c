/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::send
 * Entry: 00277740
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::send() */

undefined8 __thiscall dice::ref2::io::NetClient::send(NetClient *this)

{
  undefined8 uVar1;
  
  if ((this[0xf8] == (NetClient)0x0) || (*(int *)(this + 0xd8) == 0)) {
    uVar1 = 9;
  }
  else {
    if (this[0xf9] != (NetClient)0x0) {
      _WaitForSingleObject(*(undefined4 *)(this + 0xfc),0xffffffffffffffff);
    }
    uVar1 = SWConnection::send(*(SWConnection **)(this + 0xbc),*(ISocket **)(this + 0xd8));
    if (this[0xf9] != (NetClient)0x0) {
      _ReleaseMutex(*(undefined4 *)(this + 0xfc));
    }
  }
  return uVar1;
}


