/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::queryInterface
 * Entry: 00847a44
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::queryInterface(unsigned int) const */

NetServer * __thiscall dice::ref2::io::NetServer::queryInterface(NetServer *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x2b9243ff)) {
    this = (NetServer *)0x0;
  }
  return this;
}


