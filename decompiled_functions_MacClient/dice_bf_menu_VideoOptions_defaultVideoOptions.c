/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::defaultVideoOptions
 * Entry: 004a362c
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::defaultVideoOptions() */

undefined8 __thiscall dice::bf::menu::VideoOptions::defaultVideoOptions(VideoOptions *this)

{
  File aFStack_160 [4];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [16];
  char acStack_128 [296];
  
  ref2::io::File::File(aFStack_160);
  std::string::string(asStack_15c,"Settings/Video.con");
  Setup::getValidSaveSettingsDir(asStack_150,setup,asStack_15c);
  ref2::io::File::open(aFStack_160,asStack_150,0,2,0);
  std::string::~string(asStack_150);
  std::string::~string(asStack_15c);
  _sprintf(acStack_128,"Profiles/%s/%s","Default","Video.con");
  ref2::formatString((char *)asStack_144,"rem ** %s **\n","Default");
  ref2::io::File::write(aFStack_160,asStack_144);
  std::string::~string(asStack_144);
  ref2::formatString((char *)asStack_138,"run %s\n",acStack_128);
  ref2::io::File::write(aFStack_160,asStack_138);
  std::string::~string(asStack_138);
  ref2::io::File::close(aFStack_160);
  loadVideoOptions(this);
  applyVideoOptions(this);
  saveVideoOptions(this);
  ref2::io::File::~File(aFStack_160);
  return 1;
}


