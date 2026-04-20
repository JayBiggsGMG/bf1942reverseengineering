// Original: activateBot
// Cleaned: activateBot
// Address: 0x0847F580


/* dice::bf::ai::AIMain::activateBot(dice::ref2::world::IPlayer*, int, std::string const&) */

undefined1 __thiscall
dice::bf::ai::AIMain::activateBot(AIMain *this,IPlayer *param_1,int param_2,string *param_3)

{
  char cVar1;
  undefined1 uVar2;
  float *pfVar3;
  BotMoralAdmin *pBVar4;
  undefined4 extraout_ECX;
  
  uVar2 = 0;
  if (param_1 != (IPlayer *)0x0) {
    cVar1 = BotManager::reactivateBot(*(BotManager **)(this + 200),param_1,param_2,param_3);
    if (cVar1 == '\0') {
      pfVar3 = (float *)(**(code **)(*IAISettings::instance + 0x68))
                                  (IAISettings::instance,param_2,extraout_ECX,extraout_ECX);
      pBVar4 = (BotMoralAdmin *)
               (**(code **)(*IAISettings::instance + 0x6c))(IAISettings::instance,param_2);
      uVar2 = addUnspawnedBot(this,param_1,param_2,pBVar4,pfVar3);
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

