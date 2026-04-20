// Original: setPeerAddress
// Cleaned: setPeerAddress
// Address: 0x08442A50


/* dice::ref2::io::SWConnection::setPeerAddress(dice::network::ISocket::Address const&) */

void __thiscall dice::ref2::io::SWConnection::setPeerAddress(SWConnection *this,Address *param_1)

{
  SWConnection SVar1;
  int iVar2;
  
  SVar1 = *(SWConnection *)(param_1 + 0x10);
  this[0xcc] = SVar1;
  if (0x10 < (byte)SVar1) {
    this[0xcc] = (SWConnection)0x10;
  }
  iVar2 = 0;
  SVar1 = this[0xcc];
  if (SVar1 != (SWConnection)0x0) {
    do {
      this[iVar2 + 0xbc] = *(SWConnection *)(param_1 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)(byte)SVar1);
  }
  return;
}

