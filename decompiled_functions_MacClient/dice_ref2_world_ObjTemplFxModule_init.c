/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplFxModule::init
 * Entry: 0008ef1c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplFxModule::init() */

undefined8 dice::ref2::world::ObjTemplFxModule::init(void)

{
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  Particle::initMemory();
  Emitter::initMemory();
  EffectBundle::initMemory();
  SpriteParticleNew::initMemory();
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_0098c470);
  std::string::string(asStack_60,"EffectBundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9474,asStack_60);
  std::string::~string(asStack_60);
  std::string::string(asStack_54,"Emitter");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9475,asStack_54);
  std::string::~string(asStack_54);
  std::string::string(asStack_48,"LensFlare");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9479,asStack_48);
  std::string::~string(asStack_48);
  std::string::string(asStack_3c,"Light");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x947a,asStack_3c);
  std::string::~string(asStack_3c);
  std::string::string(asStack_30,"Particle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x947b,asStack_30);
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"SpriteParticle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a0,asStack_24);
  std::string::~string(asStack_24);
  return 1;
}


