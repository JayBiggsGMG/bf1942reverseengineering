/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::setPacketDropRatio
 * Entry: 00274988
 * Naming: semantic
 */


/* dice::network::UDPSocket::setPacketDropRatio(float) */

void __thiscall dice::network::UDPSocket::setPacketDropRatio(UDPSocket *this,float param_1)

{
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  *(float *)(this + 0x2c) = (1.0 - param_1) * 100.0;
  return;
}


