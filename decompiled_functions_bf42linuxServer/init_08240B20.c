// Original: init
// Cleaned: init
// Address: 0x08240B20


/* dice::ref2::world::ObjTemplPortalModule::init() */

int dice::ref2::world::ObjTemplPortalModule::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::objTemplPortalList
            );
  return 1;
}

