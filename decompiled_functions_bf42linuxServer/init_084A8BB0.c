// Original: init
// Cleaned: init
// Address: 0x084A8BB0


/* dice::bf::ai::Module::init() */

int dice::bf::ai::Module::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [5];
  
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)ref2::mainConsoleObjects,(list *)&(anonymous_namespace)::aiList);
  std::string::string((string *)local_1c,"DummyObject",local_2c);
  (**(code **)(*ref2::world::objectTemplateManager + 0xc))
            (ref2::world::objectTemplateManager,0x986f73,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return 1;
}

