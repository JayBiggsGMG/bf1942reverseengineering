// Original: init
// Cleaned: init
// Address: 0x08165630


/* dice::ref2::world::ScoreSystemModule::init() */

int dice::ref2::world::ScoreSystemModule::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::ScoreSystemList);
  return 1;
}

