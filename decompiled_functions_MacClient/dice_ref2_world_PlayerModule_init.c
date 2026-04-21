/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerModule::init
 * Entry: 000317f8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerModule::init() */

undefined8 dice::ref2::world::PlayerModule::init(void)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,"Player");
  (**(code **)(*playerManager + 0x38))(playerManager,&DAT_0000c3e7,asStack_20);
  std::string::~string(asStack_20);
  return 1;
}


