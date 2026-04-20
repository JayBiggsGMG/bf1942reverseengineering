// Original: setConnectionType
// Cleaned: setConnectionType
// Address: 0x0811D220


/* dice::bf::ClientConnection::setConnectionType(dice::bf::ConnectionType) */

void __thiscall dice::bf::ClientConnection::setConnectionType(ClientConnection *this,int param_2)

{
  *(int *)(this + 300) = param_2;
  param_2 = param_2 * 0x18;
  *(undefined4 *)(this + 0x130) = *(undefined4 *)(g_connectionTypes + param_2);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)(g_connectionTypes + param_2 + 4);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(g_connectionTypes + param_2 + 8);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(g_connectionTypes + param_2 + 0xc);
  *(undefined4 *)(this + 0x140) = *(undefined4 *)(g_connectionTypes + param_2 + 0x10);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(g_connectionTypes + param_2 + 0x14);
  return;
}

