/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::init
 * Entry: 00283e18
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::init() */

undefined8 __thiscall dice::ref2::io::MouseDevice::init(MouseDevice *this)

{
  int iVar2;
  undefined8 uVar1;
  char cVar3;
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c [3];
  undefined4 local_160;
  undefined4 local_15c;
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (inputDeviceManager == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = initAPISpecifics(this);
    if (iVar2 == 0) {
      std::string::string(asStack_1a4,"");
      std::string::string(asStack_1b0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_1a4,0,asStack_1b0);
      formatString((char *)asStack_198,"init failed");
      std::operator<<(auStack_120,asStack_198);
      std::string::~string(asStack_198);
      Debug::~Debug(aDStack_140);
      std::string::~string(asStack_1b0);
      std::string::~string(asStack_1a4);
      uVar1 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x58) + 0xc))
                        (*(int **)(this + 0x58),&_GUID_SysMouse,(longlong)(int)this + 0x54,0);
      if (iVar2 < 0) {
        uVar1 = 0;
      }
      else {
        local_16c[0] = 0x2c;
        (**(code **)(**(int **)(this + 0x54) + 0xc))(*(int **)(this + 0x54),local_16c);
        *(undefined4 *)(this + 0x38) = local_160;
        *(undefined4 *)(this + 0xc) = local_15c;
        iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x2c))(*(int **)(this + 0x54),&_c_dfDIMouse2)
        ;
        if (iVar2 < 0) {
          uVar1 = 0;
        }
        else {
          local_178 = 0;
          local_180 = 0x14;
          local_17c = 0x10;
          local_174 = 0;
          local_170 = 100;
          iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x18))(*(int **)(this + 0x54),1,&local_180)
          ;
          if (iVar2 < 0) {
            std::string::string(asStack_18c,"");
            std::string::string(asStack_1b0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_18c,0,asStack_1b0);
            std::operator<<(aoStack_88,"Failed to init buffered mode");
            Debug::~Debug(aDStack_a8);
            std::string::~string(asStack_1b0);
            std::string::~string(asStack_18c);
          }
          cVar3 = (**(code **)(*(int *)this + 0x10))((longlong)(int)this,0);
          if (cVar3 == '\0') {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
        }
      }
    }
  }
  return uVar1;
}


