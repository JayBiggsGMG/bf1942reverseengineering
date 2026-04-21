// Original: init
// Cleaned: init
// Address: 0x08368CB0


/* dice::ref2::Module::init() */

int dice::ref2::Module::init(EVP_PKEY_CTX *ctx)

{
  Profiler *this;
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::coreList);
  memoryChunksSz = 0;
  this = operator_new(0xd24);
  Profiler::Profiler(this,false);
  profiler = this;
  return 1;
}

