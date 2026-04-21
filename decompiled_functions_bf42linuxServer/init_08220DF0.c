// Original: init
// Cleaned: init
// Address: 0x08220DF0


/* dice::ref2::world::ObjTemplLodModule::init() */

int dice::ref2::world::ObjTemplLodModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  uint in_stack_ffffffc4;
  allocator local_2c [16];
  int local_1c [5];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::objTemplLodList);
  std::string::string((string *)local_1c,"LodObject",local_2c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_LodObjectTemplate,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  PathLodSelector::mMemoryPool = createMemoryPool((ref2 *)0x64,0x19000,0,false,in_stack_ffffffc4);
  return 1;
}

