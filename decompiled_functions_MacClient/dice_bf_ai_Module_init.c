/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::init
 * Entry: 00739e48
 * Naming: semantic
 */


/* dice::bf::ai::Module::init() */

undefined8 dice::bf::ai::Module::init(void)

{
  string asStack_20 [32];
  
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&ref2::mainConsoleObjects,(list *)&DAT_00aa9cd8);
  std::string::string(asStack_20,"DummyObject");
  (**(code **)(*ref2::world::objectTemplateManager + 0xc))
            (ref2::world::objectTemplateManager,&DAT_00986f73,asStack_20);
  std::string::~string(asStack_20);
  return 1;
}


