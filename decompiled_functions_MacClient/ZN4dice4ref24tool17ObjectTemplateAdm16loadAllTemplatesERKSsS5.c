/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17ObjectTemplateAdm16loadAllTemplatesERKSsS5_
 * Entry: 00215b00
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24tool17ObjectTemplateAdm16loadAllTemplatesERKSsS5_
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  dice::ref2::tool::ObjectTemplateAdm::deleteAllTemplates();
  std::operator+(asStack_80,param_3,param_2);
  std::string::string(asStack_74,"");
  std::string::string(asStack_68,"");
  std::string::string(asStack_5c,"");
  std::string::string(asStack_50,"");
  std::string::string(asStack_44,"");
  std::string::string(asStack_38,"");
  std::string::string(asStack_2c,"");
  std::string::string(asStack_20,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_80,asStack_74,asStack_68,asStack_5c,asStack_50,
             asStack_44,asStack_38);
  std::string::~string(asStack_20);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_38);
  std::string::~string(asStack_44);
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  std::string::~string(asStack_68);
  std::string::~string(asStack_74);
  std::string::~string(asStack_80);
  (**(code **)(*dice::ref2::world::objectTemplateManager + 0x44))
            (dice::ref2::world::objectTemplateManager,0);
  return 1;
}


