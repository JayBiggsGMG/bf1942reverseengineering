/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getIsConnected
 * Entry: 00277948
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getIsConnected() const */

ulonglong __thiscall dice::ref2::io::NetClient::getIsConnected(NetClient *this)

{
  if (*(int *)(this + 0xbc) != 0) {
    return (ulonglong)(LZCOUNT(2 - *(int *)(*(int *)(this + 0xbc) + 0xb4)) << 0x20) >> 0x25;
  }
  return 0;
}


