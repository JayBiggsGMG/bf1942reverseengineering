/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addBot
 * Entry: 0070b284
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addBot(std::string, int, std::string, std::string, std::string) */

longlong __thiscall
dice::bf::ai::AIConsole::addBot
          (AIConsole *param_1,undefined8 param_2,int param_3,string *param_4,string *param_5,
          undefined8 param_6)

{
  longlong lVar1;
  int iVar2;
  BotMoralAdmin *pBVar3;
  __base_value_compare *p_Var4;
  AIMain *this;
  char cVar5;
  longlong lVar6;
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
        iVar2 = std::string::compare((string *)param_6,"NoEquipment");
        if (iVar2 == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = (**(code **)(*ref2::world::objectManager + 0x10))
                            (ref2::world::objectManager,param_6);
          if (lVar6 == 0) {
            return -1;
          }
        }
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
            cVar5 = AIMain::addBot(this,(IPlayer *)lVar1,param_3,pBVar3,*(float **)(p_Var4 + 0xc),
                                   (IObject *)lVar6);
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


