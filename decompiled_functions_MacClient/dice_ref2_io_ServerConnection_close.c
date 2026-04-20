/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ServerConnection::close
 * Entry: 002bcdb4
 * Naming: semantic
 */


/* dice::ref2::io::ServerConnection::close() */

undefined8 __thiscall dice::ref2::io::ServerConnection::close(ServerConnection *this)

{
  _closesocket(*(undefined4 *)(this + 0xc));
  this[4] = (ServerConnection)0x1;
  return 0;
}


