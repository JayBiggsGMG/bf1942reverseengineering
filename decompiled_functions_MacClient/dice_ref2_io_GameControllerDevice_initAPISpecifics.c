/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::initAPISpecifics
 * Entry: 002814e8
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::initAPISpecifics() */

undefined8 __thiscall
dice::ref2::io::GameControllerDevice::initAPISpecifics(GameControllerDevice *this)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  string asStack_390 [12];
  string asStack_384 [12];
  string asStack_378 [12];
  string asStack_36c [12];
  string asStack_360 [12];
  string asStack_354 [12];
  string asStack_348 [12];
  string asStack_33c [12];
  string asStack_330 [12];
  string asStack_324 [12];
  string asStack_318 [16];
  Debug aDStack_308 [32];
  undefined1 auStack_2e8 [120];
  Debug aDStack_270 [32];
  undefined1 auStack_250 [120];
  Debug aDStack_1d8 [32];
  undefined1 auStack_1b8 [120];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  uVar1 = _GetModuleHandleA(0);
  lVar2 = _DirectInput8Create(uVar1,0x800,&_IID_IDirectInput8A,(longlong)(int)this + 0xac,0);
  if (-1 < lVar2) {
    return 1;
  }
  iVar3 = (int)lVar2;
  if (iVar3 == -0x7ff8fb82) {
    std::string::string(asStack_354,"");
    std::string::string(asStack_390,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_354,0,asStack_390);
    formatString((char *)asStack_348,"InputDeviceBase error oldversion");
    std::operator<<(auStack_1b8,asStack_348);
    std::string::~string(asStack_348);
    Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_390);
    std::string::~string(asStack_354);
    return 0;
  }
  if (iVar3 < -0x7ff8fb82) {
    if (iVar3 == -0x7ff8ffa9) {
      std::string::string(asStack_36c,"");
      std::string::string(asStack_390,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_270,4,asStack_36c,0,asStack_390);
      formatString((char *)asStack_360,"InputDeviceBase error invalid param");
      std::operator<<(auStack_250,asStack_360);
      std::string::~string(asStack_360);
      Debug::~Debug(aDStack_270);
      std::string::~string(asStack_390);
      std::string::~string(asStack_36c);
      return 0;
    }
    if ((iVar3 < -0x7ff8ffa9) && (iVar3 == -0x7ff8fff2)) {
      std::string::string(asStack_33c,"");
      std::string::string(asStack_390,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_33c,0,asStack_390);
      formatString((char *)asStack_330,"InputDeviceBase error out of memory");
      std::operator<<(auStack_120,asStack_330);
      std::string::~string(asStack_330);
      Debug::~Debug(aDStack_140);
      std::string::~string(asStack_390);
      std::string::~string(asStack_33c);
      return 0;
    }
  }
  else if (iVar3 == -0x7ff8fb7f) {
    std::string::string(asStack_384,"");
    std::string::string(asStack_390,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_308,4,asStack_384,0,asStack_390);
    formatString((char *)asStack_378,"InputDeviceBase error betaversion");
    std::operator<<(auStack_2e8,asStack_378);
    std::string::~string(asStack_378);
    Debug::~Debug(aDStack_308);
    std::string::~string(asStack_390);
    std::string::~string(asStack_384);
    return 0;
  }
  std::string::string(asStack_324,"");
  std::string::string(asStack_390,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_324,0,asStack_390);
  formatString((char *)asStack_318,"InputDeviceBase error other error %d",lVar2);
  std::operator<<(auStack_88,asStack_318);
  std::string::~string(asStack_318);
  Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_390);
  std::string::~string(asStack_324);
  return 0;
}


