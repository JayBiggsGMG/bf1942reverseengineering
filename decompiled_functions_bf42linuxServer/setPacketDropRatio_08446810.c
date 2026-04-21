// Original: setPacketDropRatio
// Cleaned: setPacketDropRatio
// Address: 0x08446810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::network::UDPSocket::setPacketDropRatio(float) */

void __thiscall dice::network::UDPSocket::setPacketDropRatio(UDPSocket *this,float param_1)

{
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  *(float *)(this + 0x2c) = (1.0 - param_1) * _DAT_086644ac;
  return;
}

