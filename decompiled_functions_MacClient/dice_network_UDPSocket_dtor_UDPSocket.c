/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::~UDPSocket
 * Entry: 00273b80
 * Naming: semantic
 */


/* dice::network::UDPSocket::~UDPSocket() */

void __thiscall dice::network::UDPSocket::~UDPSocket(UDPSocket *this)

{
  *(undefined ***)this = &PTR_close_00919ef8;
  (*(code *)PTR_close_00919ef8)();
  return;
}


