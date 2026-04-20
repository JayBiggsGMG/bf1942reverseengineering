// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0843F2F0


/* dice::ref2::io::NetServer::queryInterface(unsigned int) const */

NetServer * __thiscall dice::ref2::io::NetServer::queryInterface(NetServer *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NetServer *)((param_1 != IID_INetServer) - 1 & (uint)this);
  }
  return this;
}

