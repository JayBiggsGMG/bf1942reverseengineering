// Original: setPeerAddress
// Cleaned: setPeerAddress
// Address: 0x08446760


/* dice::network::UDPSocket::setPeerAddress(dice::network::ISocket::Address const&) */

void __thiscall dice::network::UDPSocket::setPeerAddress(UDPSocket *this,Address *param_1)

{
  UDPSocket UVar1;
  int iVar2;
  
  UVar1 = *(UDPSocket *)(param_1 + 0x10);
  this[0x2a] = UVar1;
  if (0x10 < (byte)UVar1) {
    this[0x2a] = (UDPSocket)0x10;
  }
  iVar2 = 0;
  UVar1 = this[0x2a];
  if (UVar1 != (UDPSocket)0x0) {
    do {
      this[iVar2 + 0x1a] = *(UDPSocket *)(param_1 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)(byte)UVar1);
  }
  this[0x19] = (UDPSocket)0x0;
  return;
}

