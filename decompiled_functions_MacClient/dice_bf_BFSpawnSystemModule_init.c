/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnSystemModule::init
 * Entry: 003c1d8c
 * Naming: semantic
 */


/* dice::bf::BFSpawnSystemModule::init() */

undefined8 dice::bf::BFSpawnSystemModule::init(void)

{
  string asStack_20 [32];
  
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&ref2::mainConsoleObjects,(list *)&DAT_00a61aa0);
  std::string::string(asStack_20,"SpawnPoint");
  (**(code **)(*ref2::world::objectTemplateManager + 0xc))
            (ref2::world::objectTemplateManager,0x949d,asStack_20);
  std::string::~string(asStack_20);
  return 1;
}


