/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::queryInterface
 * Entry: 00847b78
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::queryInterface(unsigned int) const */

NetClient * __thiscall dice::ref2::io::NetClient::queryInterface(NetClient *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x49bff6fe)) {
    this = (NetClient *)0x0;
  }
  return this;
}


