// Original: init
// Cleaned: init
// Address: 0x0837E160


/* dice::ref2::geom::Module::init() */

int dice::ref2::geom::Module::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::myList);
  return 1;
}

