/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setMaxNumberOfConnections
 * Entry: 00279e94
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setMaxNumberOfConnections(unsigned int) */

void __thiscall dice::ref2::io::NetServer::setMaxNumberOfConnections(NetServer *this,uint param_1)

{
  if (0x100 < param_1) {
    return;
  }
  *(uint *)(this + 0x4c) = param_1;
  return;
}


