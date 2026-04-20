/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplVehicleModule::init
 * Entry: 00042d3c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplVehicleModule::init() */

undefined8 dice::ref2::world::ObjTemplVehicleModule::init(void)

{
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00981520);
  std::string::string(asStack_a0,"c_ETPlane");
  addConstantHelper(asStack_a0,1);
  std::string::~string(asStack_a0);
  std::string::string(asStack_94,"c_ETCar");
  addConstantHelper(asStack_94,2);
  std::string::~string(asStack_94);
  std::string::string(asStack_88,"c_ETTank");
  addConstantHelper(asStack_88,6);
  std::string::~string(asStack_88);
  std::string::string(asStack_7c,"c_ETShip");
  addConstantHelper(asStack_7c,9);
  std::string::~string(asStack_7c);
  std::string::string(asStack_70,"c_ETRocket");
  addConstantHelper(asStack_70,0x11);
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"c_ETTorpedo");
  addConstantHelper(asStack_64,0x19);
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"Bundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9471,asStack_58);
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"Engine");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9476,asStack_4c);
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"FloatingBundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9478,asStack_40);
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"Spring");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9481,asStack_34);
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"Wing");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9483,asStack_28);
  std::string::~string(asStack_28);
  std::string::string(asStack_1c,"LandingGear");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94ae,asStack_1c);
  std::string::~string(asStack_1c);
  return 1;
}


