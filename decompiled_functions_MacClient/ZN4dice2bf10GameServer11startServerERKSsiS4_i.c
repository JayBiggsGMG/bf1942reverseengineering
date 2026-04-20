/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10GameServer11startServerERKSsiS4_i
 * Entry: 003e6c08
 * Naming: semantic
 */


undefined8
__ZN4dice2bf10GameServer11startServerERKSsiS4_i
          (GameServer *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  int *piVar1;
  undefined8 uVar2;
  NetServer *this;
  ulong uVar3;
  void *pvVar4;
  GameServer GVar7;
  int iVar5;
  undefined4 uVar6;
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [160];
  
  if (*(int *)(param_1 + 0x1a4) == 0) {
    this = operator_new(0x144);
    if (this != (NetServer *)0x0) {
      dice::ref2::io::NetServer::NetServer(this);
    }
    *(NetServer **)(param_1 + 0x1a4) = this;
    if (this == (NetServer *)0x0) {
      std::string::string(asStack_154,"");
      std::string::string(asStack_160,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_154,0,asStack_160);
      dice::ref2::formatString((char *)asStack_148,"Failed to create server instance");
      std::operator<<(auStack_a0,asStack_148);
      std::string::~string(asStack_148);
      dice::ref2::Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_160);
      std::string::~string(asStack_154);
      uVar2 = 0;
    }
    else {
      (**(code **)(*(int *)this + 0x34))(this,0x640);
      (**(code **)(**(int **)(param_1 + 0x1a4) + 0x3c))(*(int **)(param_1 + 0x1a4),param_4);
      uVar2 = (**(code **)(*(int *)param_1 + 0x10c))(param_1);
      (**(code **)(**(int **)(param_1 + 0x1a4) + 0x4c))(*(int **)(param_1 + 0x1a4),uVar2);
      (**(code **)(**(int **)(param_1 + 0x1a4) + 0x40))
                (*(int **)(param_1 + 0x1a4),param_1 + 0xf4,*(undefined4 *)(param_1 + 0x524));
      uVar3 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x74))();
      pvVar4 = operator_new__(uVar3);
      *(void **)(param_1 + 0x1ac) = pvVar4;
      if (pvVar4 == (void *)0x0) {
        uVar2 = 0;
      }
      else {
        (**(code **)(*(int *)param_1 + 0x10))(param_1);
        dice::bf::GameServer::calculateServerCheckSums(param_1);
        dice::bf::GameServer::findNetworkableObjects();
        GVar7 = (GameServer)dice::bf::Game::checkAllConFiles();
        param_1[0x350] = GVar7;
        piVar1 = *(int **)(param_1 + 0x1a4);
        if ((piVar1 == (int *)0x0) ||
           (iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3,1), iVar5 == 0)) {
          std::
          __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
          ::clear((__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
                   *)(param_1 + 0x118));
          *(int *)(param_1 + 0x1a8) = (int)param_3;
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            uVar6 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x70))();
            *(undefined4 *)(param_1 + 0x1dc) = uVar6;
          }
          dice::bf::GameServer::loadBots(param_1,param_5);
          if (*(int *)(dice::bf::setup + 0x1a0) != 0) {
            std::string::string(asStack_13c,"Settings/ServerAutoexec.con");
            dice::bf::Setup::getValidLoadSettingsDir(asStack_130,dice::bf::setup,asStack_13c);
            std::string::string(asStack_124,"");
            std::string::string(asStack_118,"");
            std::string::string(asStack_10c,"");
            std::string::string(asStack_100,"");
            std::string::string(asStack_f4,"");
            std::string::string(asStack_e8,"");
            std::string::string(asStack_dc,"");
            std::string::string(asStack_d0,"");
            (**(code **)(*dice::ref2::io::mainConsole + 0x24))
                      (dice::ref2::io::mainConsole,asStack_130,asStack_124,asStack_118,asStack_10c,
                       asStack_100,asStack_f4,asStack_e8);
            std::string::~string(asStack_d0);
            std::string::~string(asStack_dc);
            std::string::~string(asStack_e8);
            std::string::~string(asStack_f4);
            std::string::~string(asStack_100);
            std::string::~string(asStack_10c);
            std::string::~string(asStack_118);
            std::string::~string(asStack_124);
            std::string::~string(asStack_130);
            std::string::~string(asStack_13c);
          }
          dice::bf::Setup::updateBloodStatus();
          uVar2 = 1;
        }
        else {
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x1a4) + 0xa0))();
          }
          *(undefined4 *)(param_1 + 0x1a4) = 0;
          uVar2 = 0;
        }
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


