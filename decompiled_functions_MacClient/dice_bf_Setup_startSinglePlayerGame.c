/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::startSinglePlayerGame
 * Entry: 005da8cc
 * Naming: semantic
 */


/* dice::bf::Setup::startSinglePlayerGame(int, dice::bf::BFSinglePlayerMode, int, int, int, float)
    */

void dice::bf::Setup::startSinglePlayerGame
               (Setup *param_1,ulonglong param_2,undefined8 param_3,uint param_4,uint param_5,
               undefined8 param_6)

{
  char cVar2;
  int *piVar1;
  undefined8 local_340;
  undefined1 auStack_338 [16];
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [16];
  Debug aDStack_240 [32];
  ostream aoStack_220 [120];
  ServerSettings aSStack_1a8 [84];
  string asStack_154 [12];
  string asStack_148 [56];
  undefined1 auStack_110 [124];
  string asStack_94 [28];
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_78 [32];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  if (param_1[0xd8] == (Setup)0x0) {
    param_1[0x2c2] = (Setup)0x0;
    if ((int)param_2 == 0) {
      param_2 = (ulonglong)*(uint *)(param_1 + 0xf8);
    }
    (**(code **)(*ai::IAISettingsModifier::instance + 0x44))();
    RenderSetup::enableLoadScreen(*(RenderSetup **)(param_1 + 0x21c),1);
    std::string::string(asStack_328,"");
    loadWorld(param_1,asStack_328);
    std::string::~string(asStack_328);
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    setGame((uint)1.6956e-40);
    cVar2 = (**(code **)(*game + 0xc))();
    if (cVar2 != '\0') {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
      if (piVar1 == (int *)0x0) {
        std::string::string(asStack_268,"");
        std::string::string(asStack_28c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_240,4,asStack_268,0,asStack_28c);
        std::operator<<(aoStack_220,"server not started");
        ref2::Debug::~Debug(aDStack_240);
        std::string::~string(asStack_28c);
        std::string::~string(asStack_268);
      }
      else {
        _GetLocalTime(auStack_338);
        std::string::string(asStack_31c,"Bf1942/Game/AIDefault.con");
        std::string::string(asStack_310,"");
        std::string::string(asStack_304,"");
        std::string::string(asStack_2f8,"");
        std::string::string(asStack_2ec,"");
        std::string::string(asStack_2e0,"");
        std::string::string(asStack_2d4,"");
        std::string::string(asStack_2c8,"");
        std::string::string(asStack_2bc,"");
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,asStack_31c,asStack_310,asStack_304,asStack_2f8,asStack_2ec
                   ,asStack_2e0,asStack_2d4);
        std::string::~string(asStack_2bc);
        std::string::~string(asStack_2c8);
        std::string::~string(asStack_2d4);
        std::string::~string(asStack_2e0);
        std::string::~string(asStack_2ec);
        std::string::~string(asStack_2f8);
        std::string::~string(asStack_304);
        std::string::~string(asStack_310);
        std::string::~string(asStack_31c);
        std::string::string(asStack_2b0,"Bf1942/Game/AIBehaviours.con");
        std::string::string(asStack_310,"");
        std::string::string(asStack_304,"");
        std::string::string(asStack_2f8,"");
        std::string::string(asStack_2ec,"");
        std::string::string(asStack_2e0,"");
        std::string::string(asStack_2d4,"");
        std::string::string(asStack_2c8,"");
        std::string::string(asStack_2bc,"");
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,asStack_2b0,asStack_310,asStack_304,asStack_2f8,asStack_2ec
                   ,asStack_2e0,asStack_2d4);
        std::string::~string(asStack_2bc);
        std::string::~string(asStack_2c8);
        std::string::~string(asStack_2d4);
        std::string::~string(asStack_2e0);
        std::string::~string(asStack_2ec);
        std::string::~string(asStack_2f8);
        std::string::~string(asStack_304);
        std::string::~string(asStack_310);
        std::string::~string(asStack_2b0);
        (**(code **)(*piVar1 + 0x80))(piVar1,param_1 + 0x1c0);
        (**(code **)(*game + 0x80))(game,2);
        if ((int)param_2 == 1) {
          std::string::string(asStack_2a4,"SinglePlayerAxis.con");
          (**(code **)(*piVar1 + 0x88))(piVar1,asStack_2a4);
          std::string::~string(asStack_2a4);
        }
        else {
          param_2 = 2;
          std::string::string(asStack_298,"SinglePlayerAllied.con");
          (**(code **)(*piVar1 + 0x88))(piVar1,asStack_298);
          std::string::~string(asStack_298);
        }
        initServerSettings(aSStack_1a8);
        std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
        ~__tree_deleter(a_Stack_78);
        std::string::~string(asStack_94);
        ___cxa_vec_cleanup(auStack_110,10,0xc,std::string::~string);
        std::string::~string(asStack_148);
        std::string::~string(asStack_154);
        std::string::~string((string *)aSStack_1a8);
        (**(code **)(*piVar1 + 0xb8))(piVar1,param_6);
        (**(code **)(*piVar1 + 0xa8))(0x3ff0000000000000,piVar1);
        uStack_54 = param_4 ^ 0x80000000;
        local_58 = 0x43300000;
        uStack_4c = param_5 ^ 0x80000000;
        local_50 = 0x43300000;
        (**(code **)(*piVar1 + 0x100))
                  ((double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0),
                   piVar1);
        (**(code **)(*piVar1 + 0x130))(0x3ff0000000000000,piVar1);
        (**(code **)(*piVar1 + 0x138))(0x3ff0000000000000,piVar1);
        (**(code **)(*piVar1 + 0x140))(0x3ff0000000000000,piVar1);
        (**(code **)(*piVar1 + 0x148))(0x3ff0000000000000,piVar1);
        menu::GeneralOptions::getPercentageOfBots(*(GeneralOptions **)(menu::menuManager + 0xc));
        (**(code **)(*piVar1 + 0x104))(piVar1);
        std::string::string(asStack_280,"");
        std::string::string(asStack_274,"");
        (**(code **)(*piVar1 + 0x78))(piVar1,asStack_280,&DAT_000038e7,asStack_274,param_3);
        std::string::~string(asStack_274);
        std::string::~string(asStack_280);
        (**(code **)(*piVar1 + 0x24))(piVar1,0);
        if (ai::IAIMain::instance != (int *)0x0) {
          local_340 = menu::GeneralOptions::getPercentageOfCpu
                                (*(GeneralOptions **)(menu::menuManager + 0xc));
          (**(code **)(*ai::IAIMain::instance + 0x58))(ai::IAIMain::instance,&local_340);
        }
      }
      std::string::string(asStack_25c,(string *)(*(int *)(menu::menuManager + 0xc) + 8));
      std::string::string(asStack_250,"defaultPlayerInputControlMap");
      createLocalPlayer(param_1,asStack_25c,param_2,asStack_250);
      std::string::~string(asStack_250);
      std::string::~string(asStack_25c);
      (**(code **)(*ref2::world::objectManager + 100))();
    }
  }
  return;
}


