// Original: init
// Cleaned: init
// Address: 0x08233370


/* dice::ref2::world::ObjTemplNetworkModule::init() */

int dice::ref2::world::ObjTemplNetworkModule::init(EVP_PKEY_CTX *ctx)

{
  undefined1 *this;
  
  this = mainConsoleObjects;
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,
             (list *)&(anonymous_namespace)::objTemplNetworkList);
  NetworkableBase::initMemory((NetworkableBase *)this);
  return 1;
}

