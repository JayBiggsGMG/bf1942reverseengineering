// Original: init
// Cleaned: init
// Address: 0x08462BB0


/* dice::bf::menu::MenuModule::init() */

int dice::bf::menu::MenuModule::init(EVP_PKEY_CTX *ctx)

{
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)ref2::mainConsoleObjects,(list *)&(anonymous_namespace)::myList);
  return 1;
}

