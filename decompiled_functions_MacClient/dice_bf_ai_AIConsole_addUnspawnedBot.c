/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addUnspawnedBot
 * Entry: 0070b450
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addUnspawnedBot(std::string, int, std::string, std::string) */

longlong __thiscall
dice::bf::ai::AIConsole::addUnspawnedBot
          (AIConsole *param_1,undefined8 param_2,int param_3,string *param_4,string *param_5)

{
  longlong lVar1;
  int iVar2;
  BotMoralAdmin *pBVar3;
  __base_value_compare *p_Var4;
  AIMain *this;
  char cVar5;
  string asStack_30 [48];
  
  if (IAIMain::instance == (AIMain *)0x0) {
    lVar1 = -1;
  }
  else if ((param_3 < 0) || (2 < param_3)) {
    lVar1 = -1;
  }
  else {
    iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
    if (iVar2 == -1) {
      lVar1 = -1;
    }
    else {
      lVar1 = (**(code **)(*ref2::world::playerManager + 0x14))(ref2::world::playerManager,param_2);
      if (lVar1 == 0) {
        lVar1 = -1;
      }
      else {
        std::string::string(asStack_30,param_4);
        pBVar3 = (BotMoralAdmin *)getMoralAdminFromName(_param_1,asStack_30);
        std::string::~string(asStack_30);
        if (pBVar3 == (BotMoralAdmin *)0x0) {
          lVar1 = -1;
        }
        else {
          p_Var4 = std::
                   __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                   ::find_or_insert<std::string,unsigned_long>
                             ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                               *)((int)_param_1 + 0x10),param_5);
          if (*(float **)(p_Var4 + 0xc) == (float *)0x0) {
            lVar1 = -1;
          }
          else {
            this = IAIMain::instance;
            if (IAIMain::instance != (AIMain *)0x0) {
              this = IAIMain::instance + -4;
            }
            cVar5 = AIMain::addUnspawnedBot
                              (this,(IPlayer *)lVar1,param_3,pBVar3,*(float **)(p_Var4 + 0xc));
            if (cVar5 == '\0') {
              lVar1 = -1;
            }
            else {
              lVar1 = (**(code **)(*IBotManager::instance + 8))();
              lVar1 = lVar1 + -1;
            }
          }
        }
      }
    }
  }
  return lVar1;
}


