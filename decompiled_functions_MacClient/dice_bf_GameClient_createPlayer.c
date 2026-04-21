/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::createPlayer
 * Entry: 004083a4
 * Naming: semantic
 */


/* dice::bf::GameClient::createPlayer(std::string const&, int, dice::ref2::rend::IRenderView*,
   dice::ref2::rend::Pos3 const&, __bool8) */

undefined8 __thiscall
dice::bf::GameClient::createPlayer
          (GameClient *this,string *param_1,undefined8 param_3_00,undefined4 param_3,
          undefined4 *param_4,char param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double dVar3;
  string asStack_60 [12];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (((param_6 == '\0') && (*(int *)(this + 0x148) != 0)) &&
     (*(int *)(this + 0x14) < *(int *)(this + 0x1c))) {
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    uVar1 = *(undefined4 *)(this + 0x28);
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    std::string::assign((string *)&local_54,param_1);
    local_48 = *param_4;
    local_44 = param_4[1];
    local_40 = param_4[2];
    local_3c = param_3;
    local_38 = uVar1;
    std::
    __deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
    ::push_back((__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
                 *)(this + 0x128),(PlayerQueueItem *)&local_54);
    std::string::~string((string *)&local_54);
    std::string::string(asStack_60,param_1);
    GameEventManager::createPlayerRequest
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),asStack_60,param_3_00);
    std::string::~string(asStack_60);
    dVar3 = 1.0;
    while ((*(int *)(this + 0x148) != 0 && (*(int *)(this + 0x140) == 0))) {
      (**(code **)(*(int *)this + 0x28))((double)(float)(dVar3 / (double)_g_simulationFps),this,0);
      ref2::io::System::sleep(10);
    }
    if ((*(int *)(this + 0x148) != 0) && (*(int **)(this + 0x140) != (int *)0x0)) {
      uVar2 = (**(code **)(**(int **)(this + 0x140) + 0x48))();
      return uVar2;
    }
  }
  return 0xffffffffffffffff;
}


