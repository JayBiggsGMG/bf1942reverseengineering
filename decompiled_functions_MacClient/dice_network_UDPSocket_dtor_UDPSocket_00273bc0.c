/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::~UDPSocket
 * Entry: 00273bc0
 * Naming: semantic
 */


/* dice::network::UDPSocket::~UDPSocket() */

void __thiscall dice::network::UDPSocket::~UDPSocket(UDPSocket *this)

{
  *(undefined ***)this = &PTR_close_00919ef8;
  (*(code *)**(undefined4 **)this)();
  operator_delete(this);
  return;
}


