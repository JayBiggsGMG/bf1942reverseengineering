// Original: init
// Cleaned: init
// Address: 0x0844D6D0


/* dice::ref2::tool::Module::init() */

int dice::ref2::tool::Module::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::toolBenchmarkList)
  ;
  return 1;
}

