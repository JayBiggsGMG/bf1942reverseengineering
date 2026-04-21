/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsModule::init
 * Entry: 000342dc
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsModule::init() */

undefined8 dice::ref2::world::PhysicsModule::init(void)

{
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  PointPhysicsNode::initMemory();
  PointResponsePhysics::initMemory();
  PhysicsNode::initMemory();
  ResponsePhysics::initMemory();
  StaticPhysicsNode::initMemory();
  StaticResponsePhysics::initMemory();
  std::string::string(asStack_70,"c_PGFNoGrip");
  addConstantHelper(asStack_70,0);
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"c_PGFContactGrip");
  addConstantHelper(asStack_64,1);
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"c_PGFRollGrip");
  addConstantHelper(asStack_58,2);
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"c_PGFEngineGrip");
  addConstantHelper(asStack_4c,4);
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"c_PGFRollGripWhenOccupied");
  addConstantHelper(asStack_40,8);
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"c_PGFDummyGrip");
  addConstantHelper(asStack_34,0x20);
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"c_PGFEngineDummyGrip");
  addConstantHelper(asStack_28,0x24);
  std::string::~string(asStack_28);
  return 1;
}


