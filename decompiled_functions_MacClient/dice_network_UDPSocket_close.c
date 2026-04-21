/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::close
 * Entry: 00273c18
 * Naming: semantic
 */


/* dice::network::UDPSocket::close() */

void __thiscall dice::network::UDPSocket::close(UDPSocket *this)

{
  if (*(int *)(this + 4) != -1) {
    _closesocket();
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  return;
}


