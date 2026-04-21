/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ServerService::~ServerService
 * Entry: 002bc120
 * Naming: semantic
 */


/* dice::ref2::io::ServerService::~ServerService() */

void __thiscall dice::ref2::io::ServerService::~ServerService(ServerService *this)

{
  *(undefined ***)this = &PTR__ServerService_0091c5e4;
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}


