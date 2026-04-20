/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::resetVideoOptions
 * Entry: 004a34b0
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::resetVideoOptions() */

undefined8 dice::bf::menu::VideoOptions::resetVideoOptions(void)

{
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  std::string::string(asStack_b0,"Settings/Video.con");
  Setup::getValidLoadSettingsDir(asStack_a4,setup,asStack_b0);
  std::string::string(asStack_98,"");
  std::string::string(asStack_8c,"");
  std::string::string(asStack_80,"");
  std::string::string(asStack_74,"");
  std::string::string(asStack_68,"");
  std::string::string(asStack_5c,"");
  std::string::string(asStack_50,"");
  std::string::string(asStack_44,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_a4,asStack_98,asStack_8c,asStack_80,asStack_74,asStack_68
             ,asStack_5c);
  std::string::~string(asStack_44);
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  std::string::~string(asStack_68);
  std::string::~string(asStack_74);
  std::string::~string(asStack_80);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_98);
  std::string::~string(asStack_a4);
  std::string::~string(asStack_b0);
  return 1;
}


