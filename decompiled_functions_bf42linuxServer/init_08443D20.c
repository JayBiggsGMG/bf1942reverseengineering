// Original: init
// Cleaned: init
// Address: 0x08443D20


/* dice::ref2::io::ResourceModule::init() */

int dice::ref2::io::ResourceModule::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::myList2);
  return 1;
}

