/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getExeCrc
 * Entry: 005e31dc
 * Naming: semantic
 */


/* dice::bf::Setup::getExeCrc() */

undefined8 __thiscall dice::bf::Setup::getExeCrc(Setup *this)

{
  char cVar2;
  undefined8 uVar1;
  uint local_190;
  string local_18c;
  undefined1 auStack_18b [7];
  undefined1 *local_184;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  cVar2 = initDebugCallBack();
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    _useNullDeviceRenderer = 1;
    cVar2 = initModules();
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      cVar2 = initFileSystem(this);
      if (cVar2 == '\0') {
        uVar1 = 0;
      }
      else {
        std::string::string(&local_18c,"mods/BF1942.exe");
        cVar2 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,&local_18c);
        if (cVar2 == '\0') {
          std::string::string(asStack_15c,"");
          std::string::string(asStack_174,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_15c,0,asStack_174);
          if (((ulonglong)(byte)local_18c << 0x20) >> 0x27 == 0) {
            local_184 = auStack_18b;
          }
          ref2::formatString((char *)asStack_150,"Couldn\'t find: %s",local_184);
          std::operator<<(auStack_88,asStack_150);
          std::string::~string(asStack_150);
          ref2::Debug::~Debug(aDStack_a8);
          std::string::~string(asStack_174);
          std::string::~string(asStack_15c);
          std::string::~string(&local_18c);
          uVar1 = 0;
        }
        else {
          ref2::io::Crc32::calcFileCheckSum(&local_18c,&local_190,0,0);
          std::string::string(asStack_180,"");
          std::string::string(asStack_174,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_180,0,asStack_174);
          ref2::formatString((char *)asStack_168,"BF1942  0x%x",(ulonglong)local_190);
          std::operator<<(auStack_120,asStack_168);
          std::string::~string(asStack_168);
          ref2::Debug::~Debug(aDStack_140);
          std::string::~string(asStack_174);
          std::string::~string(asStack_180);
          std::string::~string(&local_18c);
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}


