/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::setPeerAddress
 * Entry: 002748c8
 * Naming: semantic
 */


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
  for (iVar2 = 0; iVar2 < (int)(uint)(byte)this[0x2a]; iVar2 = iVar2 + 1) {
    UVar1 = *(UDPSocket *)param_1;
    param_1 = param_1 + 1;
    this[iVar2 + 0x1a] = UVar1;
  }
  this[0x19] = (UDPSocket)0x0;
  return;
}


