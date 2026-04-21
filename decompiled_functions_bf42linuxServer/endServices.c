// Original: endServices
// Cleaned: endServices
// Address: 0x080C5250


/* dice::bf::Setup::endServices() */

undefined4 __thiscall dice::bf::Setup::endServices(Setup *this)

{
  Server *this_00;
  
  this_00 = *(Server **)(this + 0x1c8);
  this[0x3be] = (Setup)0x0;
  if (this_00 != (Server *)0x0) {
    ref2::io::Server::~Server(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x1c8) = 0;
  }
  return 1;
}

