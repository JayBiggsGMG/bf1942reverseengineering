/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::receive
 * Entry: 0027758c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::receive(unsigned char*, unsigned int*) */

undefined8 __thiscall
dice::ref2::io::NetClient::receive(NetClient *this,uchar *param_1,uint *param_2)

{
  undefined8 uVar1;
  
  if (this[0xf9] != (NetClient)0x0) {
    _WaitForSingleObject(*(undefined4 *)(this + 0xfc),0xffffffffffffffff);
  }
  uVar1 = SWConnection::getPacketFromRecvQueue(*(SWConnection **)(this + 0xbc),param_1,param_2);
  if (this[0xf9] != (NetClient)0x0) {
    _ReleaseMutex(*(undefined4 *)(this + 0xfc));
  }
  return uVar1;
}


