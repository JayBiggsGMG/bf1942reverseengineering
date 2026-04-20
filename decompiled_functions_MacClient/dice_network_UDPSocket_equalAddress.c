/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::equalAddress
 * Entry: 00274834
 * Naming: semantic
 */


/* dice::network::UDPSocket::equalAddress(dice::network::ISocket::Address const*,
   dice::network::ISocket::Address const*) const */

ulonglong __thiscall
dice::network::UDPSocket::equalAddress(UDPSocket *this,Address *param_1,Address *param_2)

{
  return (ulonglong)(LZCOUNT(*(int *)(param_2 + 4) - *(int *)(param_1 + 4)) << 0x20) >> 0x25;
}


