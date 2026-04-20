// Original: init
// Cleaned: init
// Address: 0x0844AA50


/* dice::ref2::rend::Module::init() */

int dice::ref2::rend::Module::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::myList);
  return 1;
}

