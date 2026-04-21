/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::equalAddressAndPort
 * Entry: 00274804
 * Naming: semantic
 */


/* dice::network::UDPSocket::equalAddressAndPort(dice::network::ISocket::Address const*,
   dice::network::ISocket::Address const*) const */

undefined8 __thiscall
dice::network::UDPSocket::equalAddressAndPort(UDPSocket *this,Address *param_1,Address *param_2)

{
  if ((*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) &&
     (*(short *)(param_1 + 2) == *(short *)(param_2 + 2))) {
    return 1;
  }
  return 0;
}


