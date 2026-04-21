// Original: equalAddressAndPort
// Cleaned: equalAddressAndPort
// Address: 0x084465F0


/* dice::network::UDPSocket::equalAddressAndPort(dice::network::ISocket::Address const*,
   dice::network::ISocket::Address const*) const */

undefined4 __thiscall
dice::network::UDPSocket::equalAddressAndPort(UDPSocket *this,Address *param_1,Address *param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) &&
     (*(short *)(param_1 + 2) == *(short *)(param_2 + 2))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

