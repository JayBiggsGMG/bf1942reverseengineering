/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::setPeerAddress
 * Entry: 0027d5bc
 * Naming: semantic
 */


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
  for (iVar2 = 0; iVar2 < (int)(uint)(byte)this[0xcc]; iVar2 = iVar2 + 1) {
    SVar1 = *(SWConnection *)param_1;
    param_1 = param_1 + 1;
    this[iVar2 + 0xbc] = SVar1;
  }
  return;
}


