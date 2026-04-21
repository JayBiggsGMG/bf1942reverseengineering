/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::activateBot
 * Entry: 00735420
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::activateBot(dice::ref2::world::IPlayer*, int, std::string const&) */

undefined8 __thiscall
dice::bf::ai::AIMain::activateBot(AIMain *this,IPlayer *param_1,int param_2,string *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar5;
  float *pfVar3;
  BotMoralAdmin *pBVar4;
  
  if (param_1 == (IPlayer *)0x0) {
    uVar2 = 0;
  }
  else {
    cVar5 = BotManager::reactivateBot(*(BotManager **)(this + 0xd0),param_1,param_2,param_3);
    piVar1 = IAISettings::instance;
    if (cVar5 == '\0') {
      pfVar3 = (float *)(**(code **)(*IAISettings::instance + 0x68))(IAISettings::instance,param_2);
      pBVar4 = (BotMoralAdmin *)(**(code **)(*piVar1 + 0x6c))(piVar1,param_2);
      uVar2 = addUnspawnedBot(this,param_1,param_2,pBVar4,pfVar3);
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


