/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::~NetClient
 * Entry: 00276128
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::~NetClient() */

void __thiscall dice::ref2::io::NetClient::~NetClient(NetClient *this)

{
  *(undefined ***)this = &PTR_addRef_0091a040;
  (**(code **)(*(int *)this + 0x14))();
  std::string::~string((string *)(this + 0x110));
  return;
}


