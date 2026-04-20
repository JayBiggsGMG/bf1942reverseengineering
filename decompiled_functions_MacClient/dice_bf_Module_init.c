/*
 * Program: Battlefield 1942
 * Function: dice::bf::Module::init
 * Entry: 0055db80
 * Naming: semantic
 */


/* dice::bf::Module::init() */

undefined8 dice::bf::Module::init(void)

{
  string asStack_20 [32];
  
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&ref2::mainConsoleObjects,(list *)&DAT_00a8fdf0);
  std::string::string(asStack_20,"BFPlayer");
  (**(code **)(*ref2::world::playerManager + 0x38))
            (ref2::world::playerManager,&DAT_0000c3ea,asStack_20);
  std::string::~string(asStack_20);
  return 1;
}


