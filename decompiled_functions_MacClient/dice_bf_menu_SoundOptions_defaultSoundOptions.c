/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::defaultSoundOptions
 * Entry: 0049fc44
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::defaultSoundOptions() */

undefined8 __thiscall dice::bf::menu::SoundOptions::defaultSoundOptions(SoundOptions *this)

{
  char cVar1;
  File aFStack_170 [4];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [16];
  char acStack_138 [312];
  
  ref2::io::File::File(aFStack_170);
  std::string::string(asStack_16c,"Settings/Sound.con");
  Setup::getValidSaveSettingsDir(asStack_160,setup,asStack_16c);
  cVar1 = ref2::io::File::open(aFStack_170,asStack_160,0,2,0);
  std::string::~string(asStack_160);
  std::string::~string(asStack_16c);
  if (cVar1 == '\0') {
    ref2::io::File::~File(aFStack_170);
  }
  else {
    _sprintf(acStack_138,"Profiles/%s/%s","Default","Sound.con");
    ref2::formatString((char *)asStack_154,"rem ** %s **\n","Default");
    ref2::io::File::write(aFStack_170,asStack_154);
    std::string::~string(asStack_154);
    ref2::formatString((char *)asStack_148,"run %s\n",acStack_138);
    ref2::io::File::write(aFStack_170,asStack_148);
    std::string::~string(asStack_148);
    ref2::io::File::close(aFStack_170);
    loadSoundOptions(this);
    saveSoundOptions(this);
    ref2::io::File::~File(aFStack_170);
  }
  return 1;
}


