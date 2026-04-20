/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf5Setup12initServicesERKSsS4_i
 * Entry: 005d5f38
 * Naming: semantic
 */


undefined8
__ZN4dice2bf5Setup12initServicesERKSsS4_i
          (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int *piVar2;
  Server *this;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [52];
  
  if (DAT_00a910f0 == '\0') {
    uVar1 = 0;
  }
  else if (*(char *)(param_1 + 0x57a) == '\0') {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if ((dice::bf::game != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c1),
       piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0xf0))(asStack_34,piVar2);
      std::string::assign((string *)&local_40,asStack_34);
      std::string::~string(asStack_34);
      this = operator_new(0x48);
      if (this != (Server *)0x0) {
        __ZN4dice4ref22io6ServerC1ERKSsiS5_S5_(this,&local_40,param_4,param_2,param_3);
      }
      *(Server **)(param_1 + 0x244) = this;
      if (this == (Server *)0x0) {
        std::string::~string((string *)&local_40);
        return 0;
      }
      dice::ref2::io::Server::addService(this,(ServerService *)(param_1 + 0x248));
      dice::ref2::io::Server::addService
                (*(Server **)(param_1 + 0x244),(ServerService *)(param_1 + 0x260));
      dice::ref2::io::Server::addService
                (*(Server **)(param_1 + 0x244),(ServerService *)(param_1 + 0x278));
      dice::ref2::io::Server::addService
                (*(Server **)(param_1 + 0x244),(ServerService *)&dice::bf::logService);
      dice::ref2::io::Server::run(*(Server **)(param_1 + 0x244));
      *(undefined1 *)(param_1 + 0x57a) = 1;
      std::string::~string((string *)&local_40);
      return 1;
    }
    std::string::~string((string *)&local_40);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


