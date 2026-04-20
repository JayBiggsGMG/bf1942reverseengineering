/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::loadAdminSettings
 * Entry: 005da1cc
 * Naming: semantic
 */


/* dice::bf::Setup::loadAdminSettings() */

void __thiscall dice::bf::Setup::loadAdminSettings(Setup *this)

{
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  initAdminSettings(this);
  std::string::string(asStack_90,"Settings/AdminSettings.con");
  getValidLoadSettingsDir(asStack_84,this,asStack_90);
  std::string::string(asStack_78,"");
  std::string::string(asStack_6c,"");
  std::string::string(asStack_60,"");
  std::string::string(asStack_54,"");
  std::string::string(asStack_48,"");
  std::string::string(asStack_3c,"");
  std::string::string(asStack_30,"");
  std::string::string(asStack_24,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_84,asStack_78,asStack_6c,asStack_60,asStack_54,asStack_48
             ,asStack_3c);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_48);
  std::string::~string(asStack_54);
  std::string::~string(asStack_60);
  std::string::~string(asStack_6c);
  std::string::~string(asStack_78);
  std::string::~string(asStack_84);
  std::string::~string(asStack_90);
  return;
}


