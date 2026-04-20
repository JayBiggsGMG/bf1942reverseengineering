/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf4Game4loadERKSsS4_S4_
 * Entry: 0054fc80
 * Naming: semantic
 */


undefined8
__ZN4dice2bf4Game4loadERKSsS4_S4_
          (Game *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  Profiler PVar1;
  BfMenu *this;
  ulonglong uVar2;
  ObjectiveManager *this_00;
  int *piVar4;
  char cVar7;
  ostream *poVar5;
  int iVar6;
  undefined8 uVar3;
  string *psVar8;
  double dVar9;
  __tree_node_base *local_260;
  BfMenu local_25c [4];
  uint local_258;
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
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
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  this_00 = dice::ref2::world::objectiveManager;
  if ((*(int *)(param_1 + 0x10) == 5) &&
     (this_00 = operator_new(0x2c), this_00 != (ObjectiveManager *)0x0)) {
    dice::ref2::world::ObjectiveManager::ObjectiveManager(this_00);
  }
  dice::ref2::world::objectiveManager = this_00;
  PVar1 = dice::ref2::profiler[0x14c8];
  dice::ref2::Profiler::setEnable(dice::ref2::profiler,1);
  dVar9 = (double)dice::ref2::io::System::getExactTime();
  *(float *)(param_1 + 0x24) = (float)dVar9;
  this = *(BfMenu **)(dice::bf::setup + 0xc4);
  psVar8 = (string *)param_2;
  if (this != (BfMenu *)0x0) {
    dice::bf::BfMenu::getCurrentMapId(local_25c);
    if (((ulonglong)(byte)local_25c[0] << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)(byte)local_25c[0] & 0x7f;
    }
    else {
      uVar2 = (ulonglong)local_258;
    }
    if (uVar2 == 0) {
      std::string::string(asStack_238,psVar8);
      dice::bf::BfMenu::getMapId(asStack_22c,this,asStack_238);
      std::string::assign((string *)local_25c,asStack_22c);
      std::string::~string(asStack_22c);
      std::string::~string(asStack_238);
    }
    std::string::string(asStack_220,(string *)local_25c);
    dice::bf::Setup::loadArchives(dice::bf::setup,asStack_220);
    std::string::~string(asStack_220);
    std::string::~string((string *)local_25c);
  }
  piVar4 = (int *)dice::bf::getBFSpawnPointManager();
  (**(code **)(*piVar4 + 0x14))();
  std::string::string(asStack_214,"bf1942/Game/GlobalSpawnGroups.con");
  std::string::string(asStack_208,"");
  std::string::string(asStack_1fc,"");
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  std::string::string(asStack_1d8,"");
  std::string::string(asStack_1cc,"");
  std::string::string(asStack_1c0,"");
  std::string::string(asStack_1b4,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_214,asStack_208,asStack_1fc,asStack_1f0,asStack_1e4
             ,asStack_1d8,asStack_1cc);
  std::string::~string(asStack_1b4);
  std::string::~string(asStack_1c0);
  std::string::~string(asStack_1cc);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  std::string::~string(asStack_214);
  dice::ref2::rend::TextureHandlerDDS::m_crc = 0;
  dice::ref2::rend::TextureHandlerDDS::m_crc32Active = 1;
  (**(code **)(*dice::ref2::io::mainConsole + 0x9c))(dice::ref2::io::mainConsole,1);
  (**(code **)(*dice::ref2::world::objectTemplateManager + 0x2c))();
  std::operator+(asStack_250,(char *)psVar8);
  cVar7 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                    (dice::ref2::io::fileManager,asStack_250);
  if (cVar7 == '\0') {
    std::string::string(asStack_1a8,"");
    std::string::string(asStack_19c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_1a8,0,asStack_19c);
    poVar5 = std::operator<<(aoStack_c8,"Level init.con file not found: ");
    poVar5 = std::operator<<(poVar5,asStack_250);
    poVar5 = std::operator<<(poVar5,"\n\nThis is usually caused by a missing map.");
    poVar5 = std::operator<<(poVar5,
                             "\n\nPlease make sure the level exists and is spelled correctly in maplist.con."
                            );
    std::operator<<(poVar5,"\nFor Linux servers also make sure all paths are lower-case.");
    dice::ref2::Debug::~Debug(aDStack_e8);
    std::string::~string(asStack_19c);
    std::string::~string(asStack_1a8);
  }
  std::string::string(asStack_190,psVar8);
  (**(code **)(*dice::ref2::io::fileManager + 0x68))(dice::ref2::io::fileManager,asStack_190);
  std::string::~string(asStack_190);
  std::operator+(asStack_244,(char *)psVar8);
  cVar7 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                    (dice::ref2::io::fileManager,asStack_244);
  if (cVar7 != '\0') {
    std::string::string(asStack_184,asStack_244);
    dice::ref2::Locale::loadLexicon((Locale *)&dice::ref2::locale,asStack_184,1,1);
    std::string::~string(asStack_184);
  }
  (**(code **)(*dice::ref2::rend::textureManager + 0x80))(dice::ref2::rend::textureManager,0);
  std::string::string(asStack_208,"");
  std::string::string(asStack_1fc,"");
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  std::string::string(asStack_1d8,"");
  std::string::string(asStack_1cc,"");
  std::string::string(asStack_1c0,"");
  std::string::string(asStack_1b4,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_250,asStack_208,asStack_1fc,asStack_1f0,asStack_1e4
             ,asStack_1d8,asStack_1cc);
  std::string::~string(asStack_1b4);
  std::string::~string(asStack_1c0);
  std::string::~string(asStack_1cc);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  (**(code **)(*dice::ref2::rend::textureManager + 0x80))(dice::ref2::rend::textureManager,1);
  std::string::string(asStack_178,"Animations/AnimationStates.con");
  std::string::string(asStack_208,"");
  std::string::string(asStack_1fc,"");
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  std::string::string(asStack_1d8,"");
  std::string::string(asStack_1cc,"");
  std::string::string(asStack_1c0,"");
  std::string::string(asStack_1b4,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_178,asStack_208,asStack_1fc,asStack_1f0,asStack_1e4
             ,asStack_1d8,asStack_1cc);
  std::string::~string(asStack_1b4);
  std::string::~string(asStack_1c0);
  std::string::~string(asStack_1cc);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  std::string::~string(asStack_178);
  std::string::string(asStack_16c,"objects/");
  dice::bf::Game::loadAllConFiles(asStack_16c);
  std::string::~string(asStack_16c);
  (**(code **)(*dice::ref2::world::objectTemplateManager + 0x5c))();
  std::string::string(asStack_160,"texture/flags_o");
  (**(code **)(*dice::ref2::rend::textureManager + 0xa8))
            (dice::ref2::rend::textureManager,asStack_160);
  std::string::~string(asStack_160);
  dice::ref2::rend::TextureHandlerDDS::m_crc32Active = 0;
  std::operator+(asStack_154,param_2,param_3);
  std::string::string(asStack_1fc,"");
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  std::string::string(asStack_1d8,"");
  std::string::string(asStack_1cc,"");
  std::string::string(asStack_1c0,"");
  std::string::string(asStack_1b4,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_154,param_4,asStack_1fc,asStack_1f0,asStack_1e4,
             asStack_1d8,asStack_1cc);
  std::string::~string(asStack_1b4);
  std::string::~string(asStack_1c0);
  std::string::~string(asStack_1cc);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_154);
  dice::ref2::rend::TextureHandlerDDS::m_crc32Active = 1;
  dice::bf::Game::preCacheLevelObjects(param_1);
  (**(code **)(*dice::ref2::world::objectManager + 0x60))();
  (**(code **)(*dice::ref2::io::networkManager + 8))();
  std::operator+(asStack_148,(char *)psVar8);
  std::string::string(asStack_208,"");
  std::string::string(asStack_1fc,"");
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  std::string::string(asStack_1d8,"");
  std::string::string(asStack_1cc,"");
  std::string::string(asStack_1c0,"");
  std::string::string(asStack_1b4,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_148,asStack_208,asStack_1fc,asStack_1f0,asStack_1e4
             ,asStack_1d8,asStack_1cc);
  std::string::~string(asStack_1b4);
  std::string::~string(asStack_1c0);
  std::string::~string(asStack_1cc);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  std::string::~string(asStack_148);
  std::string::string(asStack_13c,"Bf1942/Game/MaterialManagerSettings.con");
  std::string::string(asStack_208,"");
  std::string::string(asStack_1fc,"");
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  std::string::string(asStack_1d8,"");
  std::string::string(asStack_1cc,"");
  std::string::string(asStack_1c0,"");
  std::string::string(asStack_1b4,"");
  (**(code **)(*dice::ref2::io::mainConsole + 0x24))
            (dice::ref2::io::mainConsole,asStack_13c,asStack_208,asStack_1fc,asStack_1f0,asStack_1e4
             ,asStack_1d8,asStack_1cc);
  std::string::~string(asStack_1b4);
  std::string::~string(asStack_1c0);
  std::string::~string(asStack_1cc);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  std::string::~string(asStack_13c);
  if (*(int *)(param_1 + 0x10) == 3) {
    std::string::string(asStack_130,"Bf1942/Game/ScoreManagerSettingsTDM.con");
    std::string::string(asStack_208,"");
    std::string::string(asStack_1fc,"");
    std::string::string(asStack_1f0,"");
    std::string::string(asStack_1e4,"");
    std::string::string(asStack_1d8,"");
    std::string::string(asStack_1cc,"");
    std::string::string(asStack_1c0,"");
    std::string::string(asStack_1b4,"");
    cVar7 = (**(code **)(*dice::ref2::io::mainConsole + 0x24))
                      (dice::ref2::io::mainConsole,asStack_130,asStack_208,asStack_1fc,asStack_1f0,
                       asStack_1e4,asStack_1d8,asStack_1cc);
    std::string::~string(asStack_1b4);
    std::string::~string(asStack_1c0);
    std::string::~string(asStack_1cc);
    std::string::~string(asStack_1d8);
    std::string::~string(asStack_1e4);
    std::string::~string(asStack_1f0);
    std::string::~string(asStack_1fc);
    std::string::~string(asStack_208);
    std::string::~string(asStack_130);
    if (cVar7 == '\0') {
      std::string::string(asStack_124,"Bf1942/Game/ScoreManagerSettings.con");
      std::string::string(asStack_208,"");
      std::string::string(asStack_1fc,"");
      std::string::string(asStack_1f0,"");
      std::string::string(asStack_1e4,"");
      std::string::string(asStack_1d8,"");
      std::string::string(asStack_1cc,"");
      std::string::string(asStack_1c0,"");
      std::string::string(asStack_1b4,"");
      (**(code **)(*dice::ref2::io::mainConsole + 0x24))
                (dice::ref2::io::mainConsole,asStack_124,asStack_208,asStack_1fc,asStack_1f0,
                 asStack_1e4,asStack_1d8,asStack_1cc);
      std::string::~string(asStack_1b4);
      std::string::~string(asStack_1c0);
      std::string::~string(asStack_1cc);
      std::string::~string(asStack_1d8);
      std::string::~string(asStack_1e4);
      std::string::~string(asStack_1f0);
      std::string::~string(asStack_1fc);
      std::string::~string(asStack_208);
      std::string::~string(asStack_124);
    }
  }
  else if (*(int *)(param_1 + 0x10) == 1) {
    std::string::string(asStack_118,"Bf1942/Game/ScoreManagerSettingsCTF.con");
    std::string::string(asStack_208,"");
    std::string::string(asStack_1fc,"");
    std::string::string(asStack_1f0,"");
    std::string::string(asStack_1e4,"");
    std::string::string(asStack_1d8,"");
    std::string::string(asStack_1cc,"");
    std::string::string(asStack_1c0,"");
    std::string::string(asStack_1b4,"");
    cVar7 = (**(code **)(*dice::ref2::io::mainConsole + 0x24))
                      (dice::ref2::io::mainConsole,asStack_118,asStack_208,asStack_1fc,asStack_1f0,
                       asStack_1e4,asStack_1d8,asStack_1cc);
    std::string::~string(asStack_1b4);
    std::string::~string(asStack_1c0);
    std::string::~string(asStack_1cc);
    std::string::~string(asStack_1d8);
    std::string::~string(asStack_1e4);
    std::string::~string(asStack_1f0);
    std::string::~string(asStack_1fc);
    std::string::~string(asStack_208);
    std::string::~string(asStack_118);
    if (cVar7 == '\0') {
      std::string::string(asStack_10c,"Bf1942/Game/ScoreManagerSettings.con");
      std::string::string(asStack_208,"");
      std::string::string(asStack_1fc,"");
      std::string::string(asStack_1f0,"");
      std::string::string(asStack_1e4,"");
      std::string::string(asStack_1d8,"");
      std::string::string(asStack_1cc,"");
      std::string::string(asStack_1c0,"");
      std::string::string(asStack_1b4,"");
      (**(code **)(*dice::ref2::io::mainConsole + 0x24))
                (dice::ref2::io::mainConsole,asStack_10c,asStack_208,asStack_1fc,asStack_1f0,
                 asStack_1e4,asStack_1d8,asStack_1cc);
      std::string::~string(asStack_1b4);
      std::string::~string(asStack_1c0);
      std::string::~string(asStack_1cc);
      std::string::~string(asStack_1d8);
      std::string::~string(asStack_1e4);
      std::string::~string(asStack_1f0);
      std::string::~string(asStack_1fc);
      std::string::~string(asStack_208);
      std::string::~string(asStack_10c);
    }
  }
  else {
    std::string::string(asStack_100,"Bf1942/Game/ScoreManagerSettings.con");
    std::string::string(asStack_208,"");
    std::string::string(asStack_1fc,"");
    std::string::string(asStack_1f0,"");
    std::string::string(asStack_1e4,"");
    std::string::string(asStack_1d8,"");
    std::string::string(asStack_1cc,"");
    std::string::string(asStack_1c0,"");
    std::string::string(asStack_1b4,"");
    (**(code **)(*dice::ref2::io::mainConsole + 0x24))
              (dice::ref2::io::mainConsole,asStack_100,asStack_208,asStack_1fc,asStack_1f0,
               asStack_1e4,asStack_1d8,asStack_1cc);
    std::string::~string(asStack_1b4);
    std::string::~string(asStack_1c0);
    std::string::~string(asStack_1cc);
    std::string::~string(asStack_1d8);
    std::string::~string(asStack_1e4);
    std::string::~string(asStack_1f0);
    std::string::~string(asStack_1fc);
    std::string::~string(asStack_208);
    std::string::~string(asStack_100);
  }
  if (this != (BfMenu *)0x0) {
    dice::bf::BfMenu::setInGameMap(this);
  }
  dice::ref2::Profiler::setEnable(dice::ref2::profiler,PVar1);
  iVar6 = (**(code **)(*dice::ref2::world::objectManager + 0xc4))();
  local_260 = *(__tree_node_base **)(iVar6 + 8);
  while (local_260 != (__tree_node_base *)(iVar6 + 4)) {
    (**(code **)(**(int **)(local_260 + 0x10) + 0x54))();
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_260);
  }
  if ((dice::bf::setup[0x220] != (Setup)0x0) &&
     ((**(code **)(*dice::ref2::geom::standardMeshRenderer + 0x94))(),
     *(char *)(*(int *)(dice::bf::menu::menuManager + 0x14) + 0x10) != '\0')) {
    (**(code **)(*dice::ref2::geom::standardMeshRenderer + 0x8c))();
  }
  dice::ref2::rend::TextureHandlerDDS::m_crc32Active = 0;
  (**(code **)(*dice::ref2::io::mainConsole + 0x9c))(dice::ref2::io::mainConsole,0);
  uVar3 = (**(code **)(*dice::ref2::io::mainConsole + 100))();
  (**(code **)(*dice::ref2::io::mainConsole + 0x60))(dice::ref2::io::mainConsole,0);
  (**(code **)(*dice::ref2::io::mainConsole + 0x60))(dice::ref2::io::mainConsole,uVar3);
  iVar6 = 0;
  do {
    std::string::string(asStack_f4," ");
    (**(code **)(*dice::ref2::io::mainConsole + 0x10))(dice::ref2::io::mainConsole,asStack_f4);
    std::string::~string(asStack_f4);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x1e);
  std::string::~string(asStack_244);
  std::string::~string(asStack_250);
  return 1;
}


