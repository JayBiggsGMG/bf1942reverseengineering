/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBaseModule::init
 * Entry: 0016bc4c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBaseModule::init() */

undefined8 dice::ref2::world::ObjTemplBaseModule::init(void)

{
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a2758);
  std::string::string(asStack_70,"Bundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9471,asStack_70);
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"Camera");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9472,asStack_64);
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"EntryPoint");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9477,asStack_58);
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"RotationalBundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x947d,asStack_4c);
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"SimpleObject");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x947e,asStack_40);
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"SpawnPoint");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x948a,asStack_34);
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"FreeCamera");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x948b,asStack_28);
  std::string::~string(asStack_28);
  Camera::initMemory();
  Camera::closeMemory();
  return 1;
}


