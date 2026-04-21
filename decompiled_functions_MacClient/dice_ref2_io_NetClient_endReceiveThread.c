/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::endReceiveThread
 * Entry: 00278348
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::endReceiveThread() */

void __thiscall dice::ref2::io::NetClient::endReceiveThread(NetClient *this)

{
  this[0x104] = (NetClient)0x1;
  if (this[0xf9] != (NetClient)0x0) {
    _WaitForSingleObject(*(undefined4 *)(this + 0x100),0xffffffffffffffff);
  }
  _CloseHandle(*(undefined4 *)(this + 0xfc));
  return;
}


