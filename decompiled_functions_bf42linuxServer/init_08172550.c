// Original: init
// Cleaned: init
// Address: 0x08172550


/* dice::bf::BFSpawnSystemModule::init() */

int dice::bf::BFSpawnSystemModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [5];
  
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)ref2::mainConsoleObjects,
             (list *)&(anonymous_namespace)::BFSpawnSystemList);
  std::string::string((string *)local_1c,"SpawnPoint",local_2c);
  (**(code **)(*ref2::world::objectTemplateManager + 0xc))
            (ref2::world::objectTemplateManager,ref2::world::CID_BFSpawnPointTemplate,
             (string *)local_1c);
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

