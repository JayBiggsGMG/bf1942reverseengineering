/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::startHostGame
 * Entry: 005dafa4
 * Naming: semantic
 */


/* dice::bf::Setup::startHostGame(std::string const&, int, int, int, float, float, float, float,
   float, float, int, int, std::string, __bool8) */

void dice::bf::Setup::startHostGame
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,longlong param_11)

{
  Setup *this;
  char cVar5;
  int *piVar2;
  __CFString *p_Var3;
  undefined8 uVar1;
  int iVar4;
  undefined8 extraout_f1;
  undefined4 in_stack_00000044;
  uint in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined1 in_stack_00000053;
  double local_3a0;
  string asStack_398 [12];
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  string asStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  Debug aDStack_248 [32];
  ostream aoStack_228 [120];
  Debug aDStack_1b0 [32];
  ostream aoStack_190 [120];
  Debug aDStack_118 [32];
  ostream aoStack_f8 [120];
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  
  this = (Setup *)FUN_007a44c8();
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  if (this[0xd8] != (Setup)0x0) goto LAB_005dbd44;
  uVar1 = extraout_f1;
  RenderSetup::enableLoadScreen(*(RenderSetup **)(this + 0x21c),1);
  if ((this[0x2c2] != (Setup)0x0) || (this[0x220] == (Setup)0x0)) {
    ref2::world::Emitter::mDebugNoParticles = 1;
    (**(code **)(*ref2::rend::textureManager + 0x90))(ref2::rend::textureManager,1);
  }
  std::string::string(asStack_398,"");
  loadWorld(this,asStack_398);
  std::string::~string(asStack_398);
  *(undefined4 *)(this + 0x1a0) = 2;
  setGame((uint)1.6956e-40);
  cVar5 = (**(code **)(*game + 0xc))();
  if (cVar5 == '\0') goto LAB_005dbd44;
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar2 == (int *)0x0) {
    std::string::string(asStack_254,"");
    std::string::string(asStack_2cc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_118,4,asStack_254,0,asStack_2cc);
    std::operator<<(aoStack_f8,"server not started");
    ref2::Debug::~Debug(aDStack_118);
    std::string::~string(asStack_2cc);
    std::string::~string(asStack_254);
  }
  else {
    (**(code **)(*piVar2 + 0x8c))(piVar2,param_11 * 0x3c,param_10,2,param_9);
    std::string::assign((string *)(this + 0x1c0),(string *)(this + 0x1c0));
    (**(code **)(*piVar2 + 0x80))(piVar2,this + 0x1c0);
    if (*(int *)(this + 0xc4) != 0) {
      BfMenu::setCurrentLevel();
    }
    (**(code **)(*piVar2 + 0x194))
              ((double)*(float *)(this + 0x300),(double)*(float *)(this + 0x304),piVar2);
    (**(code **)(*piVar2 + 0x1a0))(piVar2,in_stack_00000044);
    uStack_7c = in_stack_00000048 ^ 0x80000000;
    (**(code **)(*piVar2 + 0xc4))
              ((double)(float)((double)(CONCAT44(local_80,in_stack_00000048) ^ 0x80000000) -
                              4503601774854144.0),piVar2);
    uStack_74 = *(uint *)(this + 900) ^ 0x80000000;
    (**(code **)(*piVar2 + 0xdc))
              ((double)(float)((double)(CONCAT44(local_78,*(uint *)(this + 900)) ^ 0x80000000) -
                              4503601774854144.0),piVar2);
    (**(code **)(*piVar2 + 0x130))(param_3,piVar2);
    (**(code **)(*piVar2 + 0x138))(param_4,piVar2);
    (**(code **)(*piVar2 + 0x108))(uVar1,piVar2);
    (**(code **)(*piVar2 + 0xa8))(param_5,piVar2);
    (**(code **)(*piVar2 + 0xb0))(param_6,piVar2);
    (**(code **)(*game + 0x11c))(game,this + 0x580);
    (**(code **)(*piVar2 + 0x2f4))(piVar2,*(undefined4 *)(this + 0x58c));
    uStack_7c = *(uint *)(this + 0x3a4) ^ 0x80000000;
    uStack_74 = *(uint *)(this + 0x3a0) ^ 0x80000000;
    (**(code **)(*piVar2 + 0x100))
              ((double)(float)((double)(CONCAT44(local_80,*(uint *)(this + 0x3a4)) ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)(CONCAT44(local_78,*(uint *)(this + 0x3a0)) ^ 0x80000000) -
                              4503601774854144.0),piVar2);
    iVar4 = *(int *)(this + 0x2a0);
    ref2::world::FreeCamera::m_enableFreeCamera = in_stack_00000053;
    if (iVar4 == 3) {
      std::string::string(asStack_374,"tdm.con");
      (**(code **)(*piVar2 + 0x88))(piVar2,asStack_374);
      std::string::~string(asStack_374);
      (**(code **)(*game + 0x80))(game,3);
    }
    else if (iVar4 < 3) {
      if (iVar4 == 1) {
        std::string::string(asStack_38c,"ctf.con");
        (**(code **)(*piVar2 + 0x88))(piVar2,asStack_38c);
        std::string::~string(asStack_38c);
        (**(code **)(*game + 0x80))(game,1);
      }
      else if (iVar4 < 1) {
LAB_005db710:
        std::string::string(asStack_2d8,"");
        std::string::string(asStack_2cc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_248,4,asStack_2d8,0,asStack_2cc);
        std::operator<<(aoStack_228,"The game type is not defined and is not default (GPM_CQ).");
        ref2::Debug::~Debug(aDStack_248);
        std::string::~string(asStack_2cc);
        std::string::~string(asStack_2d8);
      }
      else {
        std::string::string(asStack_380,"conquest.con");
        (**(code **)(*piVar2 + 0x88))(piVar2,asStack_380);
        std::string::~string(asStack_380);
        (**(code **)(*game + 0x80))(game,2);
      }
    }
    else if (iVar4 == 5) {
      std::string::string(asStack_2e4,"ObjectiveMode.con");
      (**(code **)(*piVar2 + 0x88))(piVar2,asStack_2e4);
      std::string::~string(asStack_2e4);
      (**(code **)(*game + 0x80))(game,5);
    }
    else {
      if (4 < iVar4) goto LAB_005db710;
      std::string::string(asStack_368,"Bf1942/Game/AIDefault.con");
      std::string::string(asStack_35c,"");
      std::string::string(asStack_350,"");
      std::string::string(asStack_344,"");
      std::string::string(asStack_338,"");
      std::string::string(asStack_32c,"");
      std::string::string(asStack_320,"");
      std::string::string(asStack_314,"");
      std::string::string(asStack_308,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_368,asStack_35c,asStack_350,asStack_344,asStack_338,
                 asStack_32c,asStack_320);
      std::string::~string(asStack_308);
      std::string::~string(asStack_314);
      std::string::~string(asStack_320);
      std::string::~string(asStack_32c);
      std::string::~string(asStack_338);
      std::string::~string(asStack_344);
      std::string::~string(asStack_350);
      std::string::~string(asStack_35c);
      std::string::~string(asStack_368);
      std::string::string(asStack_2fc,"Bf1942/Game/AIBehaviours.con");
      std::string::string(asStack_35c,"");
      std::string::string(asStack_350,"");
      std::string::string(asStack_344,"");
      std::string::string(asStack_338,"");
      std::string::string(asStack_32c,"");
      std::string::string(asStack_320,"");
      std::string::string(asStack_314,"");
      std::string::string(asStack_308,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_2fc,asStack_35c,asStack_350,asStack_344,asStack_338,
                 asStack_32c,asStack_320);
      std::string::~string(asStack_308);
      std::string::~string(asStack_314);
      std::string::~string(asStack_320);
      std::string::~string(asStack_32c);
      std::string::~string(asStack_338);
      std::string::~string(asStack_344);
      std::string::~string(asStack_350);
      std::string::~string(asStack_35c);
      std::string::~string(asStack_2fc);
      std::string::string(asStack_2f0,"coop.con");
      (**(code **)(*piVar2 + 0x88))(piVar2,asStack_2f0);
      std::string::~string(asStack_2f0);
      (**(code **)(*game + 0x80))(game,4);
      if (ai::IAIMain::instance != (int *)0x0) {
        uStack_7c = *(uint *)(this + 0x3ac) ^ 0x80000000;
        local_3a0 = (double)(CONCAT44(local_80,*(uint *)(this + 0x3ac)) ^ 0x80000000) -
                    4503601774854144.0;
        (**(code **)(*ai::IAIMain::instance + 0x58))(ai::IAIMain::instance,&local_3a0);
      }
    }
    readContentCrc32File(this);
    getServerIP();
    std::string::string(asStack_2b4,"");
    cVar5 = (**(code **)(*piVar2 + 0x78))
                      (piVar2,asStack_2c0,*(undefined4 *)(this + 0x47c),asStack_2b4,0);
    std::string::~string(asStack_2b4);
    std::string::~string(asStack_2c0);
    if (cVar5 == '\0') {
      p_Var3 = (__CFString *)___CFStringMakeConstantString("kErrHostGameFailed");
      ASL::ErrorDie(p_Var3);
    }
    (**(code **)(*piVar2 + 0x280))(piVar2,in_stack_0000004c);
    if (0 < *(int *)(this + 0x3c8)) {
      (**(code **)(*piVar2 + 0x288))(piVar2,this + 0x3bc);
    }
    if (*(int *)(this + 0xc4) != 0) {
      (**(code **)(*piVar2 + 0xf0))(asStack_2a8,piVar2);
      menu::CreateGameMenu::startHost
                (*(CreateGameMenu **)(menu::menuManager + 0x1c),asStack_2a8,
                 *(undefined4 *)(this + 0x47c),this[0x39c]);
      std::string::~string(asStack_2a8);
    }
    (**(code **)(*piVar2 + 0x278))(piVar2,*(undefined4 *)(this + 0x3d8));
    uVar1 = getServerMaxAllowedConnectionType(this);
    (**(code **)(*piVar2 + 0x2ec))(piVar2,uVar1);
    (**(code **)(*piVar2 + 0x200))(piVar2,this[0x3e0]);
    (**(code **)(*piVar2 + 0x208))(piVar2,this[0x3e2]);
    uStack_74 = *(uint *)(this + 0x3d0) ^ 0x80000000;
    uStack_7c = *(uint *)(this + 0x3d4) ^ 0x80000000;
    (**(code **)(*piVar2 + 0x194))
              ((double)(float)((double)(CONCAT44(local_78,*(uint *)(this + 0x3d0)) ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)(CONCAT44(local_80,*(uint *)(this + 0x3d4)) ^ 0x80000000) -
                              4503601774854144.0),piVar2);
    (**(code **)(*piVar2 + 0x120))(piVar2,this[0x3cc]);
    (**(code **)(*piVar2 + 0x150))((double)*(float *)(this + 0x3e4),piVar2);
    (**(code **)(*piVar2 + 0x158))((double)*(float *)(this + 1000),piVar2);
    uStack_74 = *(uint *)(this + 0x3ec) ^ 0x80000000;
    (**(code **)(*piVar2 + 0x140))
              ((double)((float)((double)(CONCAT44(local_78,*(uint *)(this + 0x3ec)) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),piVar2);
    uStack_7c = *(uint *)(this + 0x3f0) ^ 0x80000000;
    (**(code **)(*piVar2 + 0x148))
              ((double)((float)((double)(CONCAT44(local_80,*(uint *)(this + 0x3f0)) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),piVar2);
    (**(code **)(*piVar2 + 0x310))(piVar2,this[0x481]);
    (**(code **)(*piVar2 + 0x210))(piVar2,this[0x482]);
    (**(code **)(*piVar2 + 0x2d8))(piVar2);
    std::string::string(asStack_29c,"Settings/banlist.con");
    getValidLoadSettingsDir(asStack_290,this,asStack_29c);
    std::string::string(asStack_35c,"");
    std::string::string(asStack_350,"");
    std::string::string(asStack_344,"");
    std::string::string(asStack_338,"");
    std::string::string(asStack_32c,"");
    std::string::string(asStack_320,"");
    std::string::string(asStack_314,"");
    std::string::string(asStack_308,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,asStack_290,asStack_35c,asStack_350,asStack_344,asStack_338,
               asStack_32c,asStack_320);
    std::string::~string(asStack_308);
    std::string::~string(asStack_314);
    std::string::~string(asStack_320);
    std::string::~string(asStack_32c);
    std::string::~string(asStack_338);
    std::string::~string(asStack_344);
    std::string::~string(asStack_350);
    std::string::~string(asStack_35c);
    std::string::~string(asStack_290);
    std::string::~string(asStack_29c);
    if (this[0x2c2] == (Setup)0x0) {
      std::string::string(asStack_284,(string *)(*(int *)(menu::menuManager + 0xc) + 8));
      std::string::string(asStack_278,"defaultPlayerInputControlMap");
      createLocalPlayer(this,asStack_284,*(undefined4 *)(*(int *)(menu::menuManager + 0x2c) + 0x10),
                        asStack_278);
      std::string::~string(asStack_278);
      std::string::~string(asStack_284);
    }
    else {
      this[0x224] = (Setup)0x1;
    }
    this[200] = (Setup)0x0;
    menu::SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(menu::hudManager + 0x30),1);
    iVar4 = (**(code **)(*ref2::world::playerManager + 0x20))();
    if (iVar4 != 0) {
      *(Setup *)(*(int *)(menu::hudManager + 0x1c) + 0x55) = this[0x482];
      (**(code **)(*piVar2 + 0x2c8))(asStack_26c,piVar2);
      std::string::assign((string *)(*(int *)(menu::menuManager + 0x1c) + 0x94),asStack_26c);
      std::string::~string(asStack_26c);
    }
    DAT_00a910f0 = 1;
    if ((this[0x4ac] != (Setup)0x0) &&
       (cVar5 = __ZN4dice2bf5Setup12initServicesERKSsS4_i
                          (this,this + 0x4b0,this + 0x4bc,*(undefined4 *)(this + 0x4c8)),
       cVar5 == '\0')) {
      std::string::string(asStack_260,"");
      std::string::string(asStack_2cc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1b0,4,asStack_260,0,asStack_2cc);
      std::operator<<(aoStack_190,"Couldn\'t initialize remote console services");
      ref2::Debug::~Debug(aDStack_1b0);
      std::string::~string(asStack_2cc);
      std::string::~string(asStack_260);
    }
  }
  (**(code **)(*ref2::world::objectManager + 100))();
LAB_005dbd44:
  FUN_007a4514();
  return;
}


