/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::endServices
 * Entry: 005d5ed4
 * Naming: semantic
 */


/* dice::bf::Setup::endServices() */

undefined8 __thiscall dice::bf::Setup::endServices(Setup *this)

{
  Server *this_00;
  
  this[0x57a] = (Setup)0x0;
  this_00 = *(Server **)(this + 0x244);
  if (this_00 != (Server *)0x0) {
    ref2::io::Server::~Server(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x244) = 0;
  }
  return 1;
}


