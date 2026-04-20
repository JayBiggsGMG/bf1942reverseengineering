// Original: init
// Cleaned: init
// Address: 0x0844F760


/* dice::ref2::tool::ObjectModule::init() */

int dice::ref2::tool::ObjectModule::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::myList);
  return 1;
}

