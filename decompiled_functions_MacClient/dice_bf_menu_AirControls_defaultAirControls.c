/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::AirControls::defaultAirControls
 * Entry: 004719a0
 * Naming: semantic
 */


/* dice::bf::menu::AirControls::defaultAirControls() */

undefined8 __thiscall dice::bf::menu::AirControls::defaultAirControls(AirControls *this)

{
  char cVar2;
  string *psVar1;
  File aFStack_90 [4];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  *(float *)(this + 0x10) = -1.0;
  ref2::io::File::File(aFStack_90);
  std::string::string(asStack_80,"Settings/Controls.con");
  Setup::getValidSaveSettingsDir(asStack_74,setup,asStack_80);
  cVar2 = ref2::io::File::open(aFStack_90,asStack_74,0,2,0);
  std::string::~string(asStack_74);
  std::string::~string(asStack_80);
  if (cVar2 == '\0') {
    ref2::io::File::~File(aFStack_90);
  }
  else {
    ref2::formatString((char *)asStack_68,"rem ** %s **\n","Default");
    ref2::io::File::write(aFStack_90,asStack_68);
    std::string::~string(asStack_68);
    ref2::formatString((char *)asStack_5c,"run Profiles/%s/%s\n","Default","Controls/Air.con");
    ref2::io::File::write(aFStack_90,asStack_5c);
    std::string::~string(asStack_5c);
    ref2::io::File::close(aFStack_90);
    psVar1 = (string *)MenuManager::getProfile(menuManager);
    std::string::string(asStack_8c,psVar1);
    std::string::string(asStack_50,"Default");
    MenuManager::setProfile(menuManager,asStack_50);
    std::string::~string(asStack_50);
    loadAirControls(this);
    std::string::string(asStack_44,asStack_8c);
    MenuManager::setProfile(menuManager,asStack_44);
    std::string::~string(asStack_44);
    saveAirControls(this);
    std::string::~string(asStack_8c);
    ref2::io::File::~File(aFStack_90);
  }
  return 1;
}


