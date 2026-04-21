/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::disconnect
 * Entry: 00408100
 * Naming: semantic
 */


/* dice::bf::GameClient::disconnect(int) */

void __thiscall dice::bf::GameClient::disconnect(GameClient *this,int param_1)

{
  int *piVar1;
  ClientConnection *this_00;
  longlong lVar2;
  longlong lVar3;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  lVar3 = (longlong)param_1;
  lVar2 = (longlong)(int)this;
  if (*(int *)(this + 0x148) != 0) {
    this[0x188] = (GameClient)0x0;
    (**(code **)(**(int **)(this + 0x148) + 0x6c))(asStack_40);
    std::string::assign((string *)(this + 0x234),asStack_40);
    std::string::~string(asStack_40);
    piVar1 = *(int **)(this + 0x148);
    if (piVar1 == (int *)0x0) {
      if ((lVar3 - 0xbU & 0xffffffff) < 2) {
        std::string::string(asStack_34,"");
        menu::BfLoadMenu::cancelMultiplayer
                  (*(BfLoadMenu **)(menu::menuManager + 0x38),lVar3,asStack_34);
        std::string::~string(asStack_34);
      }
    }
    else {
      (**(code **)(*piVar1 + 0x18))(piVar1,0xd);
      (**(code **)(**(int **)(this + 0x148) + 0x14))();
      operator_delete(*(void **)(this + 0x148));
      *(undefined4 *)(this + 0x148) = 0;
      if (this[0x1c4] == (GameClient)0x0) {
        if (param_1 == 0) {
          std::string::string(asStack_34,"");
          menu::BfLoadMenu::cancelMultiplayer
                    (*(BfLoadMenu **)(menu::menuManager + 0x38),1,asStack_34);
          std::string::~string(asStack_34);
        }
        else {
          menu::BfLoadMenu::cancelMultiplayer
                    (*(BfLoadMenu **)(menu::menuManager + 0x38),lVar3,lVar2 + 0x234);
        }
      }
    }
    this_00 = *(ClientConnection **)(this + 0x124);
    if (this_00 != (ClientConnection *)0x0) {
      ClientConnection::~ClientConnection(this_00);
      operator_delete(this_00);
      *(undefined4 *)(this + 0x124) = 0;
    }
    *(undefined4 *)(this + 0x118) = 4;
    std::string::string(asStack_28,"Disconnected");
    InfoBuffer::insertString(lVar2 + 0x15c,asStack_28,1);
    std::string::~string(asStack_28);
    this[0x188] = (GameClient)0x0;
    *(undefined4 *)(this + 0x180) = 0xffffffff;
    *(undefined4 *)(this + 0x184) = 0xffffffff;
    *(float *)(this + 0x178) = 2.0;
    std::string::assign((string *)(this + 0x18c),"");
    *(undefined4 *)(this + 0x11c) = 4;
    *(undefined4 *)(this + 0x118) = 4;
    *(undefined4 *)(this + 0x120) = 0;
    (**(code **)(*(int *)this + 0x78))(lVar2,6);
  }
  return;
}


