/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::init
 * Entry: 00281a20
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::init(int) */

undefined8 __thiscall
dice::ref2::io::GameControllerDevice::init(GameControllerDevice *this,int param_1)

{
  int iVar1;
  char cVar3;
  undefined4 *puVar2;
  int *local_1a0;
  int *local_19c;
  int local_198;
  undefined4 local_194;
  int *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (inputDeviceManager != 0) {
    iVar1 = initAPISpecifics(this);
    if (iVar1 == 0) {
      std::string::string(asStack_178,"");
      std::string::string(asStack_184,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_178,0,asStack_184);
      formatString((char *)asStack_16c,"init failed");
      std::operator<<(auStack_120,asStack_16c);
      std::string::~string(asStack_16c);
      Debug::~Debug(aDStack_140);
      std::string::~string(asStack_184);
      std::string::~string(asStack_178);
      return 0;
    }
    local_19c = *(int **)(this + 0xac);
    if (local_19c == (int *)0x0) {
      return 0;
    }
    local_194 = 0;
    local_1a0 = (int *)0x0;
    local_198 = param_1;
    iVar1 = (**(code **)(*local_19c + 0x10))(local_19c,4,EnumGameControllerCallback,&local_1a0,1);
    if (iVar1 < 0) {
      return 0;
    }
    *(int **)(this + 0x3c) = local_1a0;
    if (local_1a0 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*local_1a0 + 0x2c))(local_1a0,&_c_dfDIJoystick2);
    if (iVar1 < 0) {
      return 0;
    }
    local_14c = 0;
    local_154 = 0x14;
    local_150 = 0x10;
    local_148 = 0;
    local_144 = 10;
    iVar1 = (**(code **)(**(int **)(this + 0x3c) + 0x18))(*(int **)(this + 0x3c),1,&local_154);
    if (iVar1 < 0) {
      std::string::string(asStack_160,"");
      std::string::string(asStack_184,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_160,0,asStack_184);
      std::operator<<(aoStack_88,"Failed to init buffered mode");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_184);
      std::string::~string(asStack_160);
    }
    cVar3 = (**(code **)(*(int *)this + 0x10))(this,0);
    if (cVar3 == '\0') {
      return 0;
    }
    puVar2 = operator_new(0x2c);
    *(undefined4 **)(this + 0x40) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    *puVar2 = 0x2c;
    iVar1 = (**(code **)(**(int **)(this + 0x3c) + 0xc))
                      (*(int **)(this + 0x3c),*(undefined4 *)(this + 0x40));
    if (iVar1 < 0) {
      return 0;
    }
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(*(int *)(this + 0x40) + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(*(int *)(this + 0x40) + 0x10);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(*(int *)(this + 0x40) + 0x14);
    local_190 = *(int **)(this + 0x3c);
    local_18c = 0;
    local_188 = 0;
    iVar1 = (**(code **)(*local_190 + 0x10))(local_190,EnumAxesCallback,&local_190,3);
    if (iVar1 < 0) {
      return 0;
    }
    *(undefined4 *)(this + 0xa4) = local_188;
    *(undefined4 *)(this + 0xa0) = local_18c;
  }
  return 1;
}


