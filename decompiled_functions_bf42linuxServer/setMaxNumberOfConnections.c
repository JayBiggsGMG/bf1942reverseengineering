// Original: setMaxNumberOfConnections
// Cleaned: setMaxNumberOfConnections
// Address: 0x0843B960


/* dice::ref2::io::NetServer::setMaxNumberOfConnections(unsigned int) */

void __thiscall dice::ref2::io::NetServer::setMaxNumberOfConnections(NetServer *this,uint param_1)

{
  if (param_1 < 0x101) {
    *(uint *)(this + 0x4c) = param_1;
  }
  return;
}

