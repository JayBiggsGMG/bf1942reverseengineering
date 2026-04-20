/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplLodModule::init
 * Entry: 0007f940
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplLodModule::init() */

undefined8 dice::ref2::world::ObjTemplLodModule::init(void)

{
  string asStack_20 [32];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00985088);
  std::string::string(asStack_20,"LodObject");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a7,asStack_20);
  std::string::~string(asStack_20);
  PathLodSelector::mMemoryPool = createMemoryPool(100,0x19000,0,0);
  return 1;
}


