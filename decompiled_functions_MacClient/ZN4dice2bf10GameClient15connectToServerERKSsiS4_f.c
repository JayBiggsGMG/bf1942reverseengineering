/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10GameClient15connectToServerERKSsiS4_f
 * Entry: 00407d90
 * Naming: semantic
 */


undefined8
__ZN4dice2bf10GameClient15connectToServerERKSsiS4_f
          (double param_1,GameClient *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  ClientConnection *this;
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  undefined1 auStack_b0 [176];
  
  if (*(int *)(param_2 + 0x148) == 0) {
    std::string::assign((string *)(param_2 + 0x240),(string *)param_5);
    (**(code **)(*dice::ref2::world::objectManager + 0x60))();
    piVar2 = (int *)(**(code **)(*dice::ref2::classManager + 0x28))
                              (dice::ref2::classManager,0x4381bdfe,0x49bff6fe,0);
    *(int **)(param_2 + 0x148) = piVar2;
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      (**(code **)(*piVar2 + 0x40))(piVar2,0x640);
      (**(code **)(**(int **)(param_2 + 0x148) + 0xc))(*(int **)(param_2 + 0x148),1);
      std::string::string(asStack_124,"Connecting to server");
      dice::bf::InfoBuffer::insertString(param_2 + 0x15c,asStack_124,1);
      std::string::~string(asStack_124);
      *(undefined4 *)(param_2 + 0x118) = 3;
      dice::bf::GameClient::updateStateString(param_2);
      (**(code **)(*(int *)param_2 + 0x120))(asStack_118,param_2);
      uVar1 = FUN_007a4420((double)(float)(param_1 * 1000.0));
      uVar3 = (**(code **)(**(int **)(param_2 + 0x148) + 0x10))
                        (*(int **)(param_2 + 0x148),param_3,param_4,1,param_5,uVar1,asStack_118);
      std::string::~string(asStack_118);
      if ((longlong)((ulonglong)(-uVar3 | uVar3) << 0x20) < 0) {
        operator_delete(*(void **)(param_2 + 0x148));
        *(undefined4 *)(param_2 + 0x148) = 0;
        *(undefined4 *)(param_2 + 0x118) = 4;
        dice::bf::GameClient::updateStateString(param_2);
        if (uVar3 == 0x11) {
          uVar1 = 2;
        }
        else if (uVar3 == 0x1e) {
          uVar1 = 3;
        }
        else if (uVar3 == 0x18) {
          uVar1 = 5;
        }
        else if (uVar3 == 0x17) {
          uVar1 = 4;
        }
        else {
          uVar1 = 0;
          if (uVar3 == 2) {
            uVar1 = 6;
          }
        }
      }
      else {
        std::string::string(asStack_10c,"Connection ok");
        dice::bf::InfoBuffer::insertString(param_2 + 0x15c,asStack_10c,1);
        std::string::~string(asStack_10c);
        this = operator_new(0x16c);
        if (this != (ClientConnection *)0x0) {
          dice::bf::ClientConnection::ClientConnection(this);
        }
        *(ClientConnection **)(param_2 + 0x124) = this;
        if (this == (ClientConnection *)0x0) {
          std::string::string(asStack_100,"");
          std::string::string(asStack_130,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_100,0,asStack_130);
          dice::ref2::formatString((char *)asStack_f4,"Failed to create clientConnection");
          std::operator<<(auStack_b0,asStack_f4);
          std::string::~string(asStack_f4);
          dice::ref2::Debug::~Debug(aDStack_d0);
          std::string::~string(asStack_130);
          std::string::~string(asStack_100);
          uVar1 = 0;
        }
        else {
          dice::bf::ClientConnection::setConnectionId(this,0);
          (**(code **)(*(int *)param_2 + 0x18c))(param_2,*(undefined4 *)(param_2 + 0x120));
          param_2[0x188] = (GameClient)0x0;
          *(undefined4 *)(param_2 + 0x180) = 0xffffffff;
          *(int *)(param_2 + 0x14c) = (int)param_4;
          *(undefined4 *)(param_2 + 0x118) = 0;
          dice::bf::GameClient::updateStateString(param_2);
          dice::ref2::formatString((char *)asStack_e8,":%d",param_4);
          std::operator+(asStack_dc,param_3,asStack_e8);
          std::string::assign((string *)(param_2 + 0x1b8),asStack_dc);
          std::string::~string(asStack_dc);
          std::string::~string(asStack_e8);
          uVar1 = 1;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


