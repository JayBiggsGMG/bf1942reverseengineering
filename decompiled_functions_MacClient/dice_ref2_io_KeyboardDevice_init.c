/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::init
 * Entry: 00283294
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::init() */

undefined8 __thiscall dice::ref2::io::KeyboardDevice::init(KeyboardDevice *this)

{
  int iVar2;
  undefined8 uVar1;
  char cVar3;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  Debug aDStack_148 [32];
  undefined1 auStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (inputDeviceManager == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = initAPISpecifics(this);
    if (iVar2 == 0) {
      std::string::string(asStack_184,"");
      std::string::string(asStack_190,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_184,0,asStack_190);
      formatString((char *)asStack_178,"init failed");
      std::operator<<(auStack_128,asStack_178);
      std::string::~string(asStack_178);
      Debug::~Debug(aDStack_148);
      std::string::~string(asStack_190);
      std::string::~string(asStack_184);
      uVar1 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x210) + 0xc))
                        (*(int **)(this + 0x210),&_GUID_SysKeyboard,(longlong)(int)this + 0x20c,0);
      if (iVar2 < 0) {
        uVar1 = 0;
      }
      else {
        iVar2 = (**(code **)(**(int **)(this + 0x20c) + 0x2c))
                          (*(int **)(this + 0x20c),&_c_dfDIKeyboard);
        if (iVar2 < 0) {
          uVar1 = 0;
        }
        else {
          local_158 = 0;
          local_160 = 0x14;
          local_15c = 0x10;
          local_154 = 0;
          local_150 = 10;
          iVar2 = (**(code **)(**(int **)(this + 0x20c) + 0x18))
                            (*(int **)(this + 0x20c),1,&local_160);
          if (iVar2 < 0) {
            std::string::string(asStack_16c,"");
            std::string::string(asStack_190,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_16c,0,asStack_190);
            std::operator<<(aoStack_90,"Failed to init buffered mode");
            Debug::~Debug(aDStack_b0);
            std::string::~string(asStack_190);
            std::string::~string(asStack_16c);
          }
          cVar3 = (**(code **)(*(int *)this + 0x10))((longlong)(int)this,1);
          if (cVar3 == '\0') {
            uVar1 = 0;
          }
          else {
            _memset(this + 0xc,0,0x100);
            uVar1 = 1;
          }
        }
      }
    }
  }
  return uVar1;
}


