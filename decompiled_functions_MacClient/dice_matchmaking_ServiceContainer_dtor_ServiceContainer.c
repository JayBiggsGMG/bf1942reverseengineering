/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServiceContainer::~ServiceContainer
 * Entry: 00268284
 * Naming: semantic
 */


/* dice::matchmaking::ServiceContainer::~ServiceContainer() */

void __thiscall dice::matchmaking::ServiceContainer::~ServiceContainer(ServiceContainer *this)

{
  operator_delete(*(void **)(this + 0x14));
  std::string::~string((string *)(this + 4));
  return;
}


