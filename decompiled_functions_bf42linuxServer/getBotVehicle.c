// Original: getBotVehicle
// Cleaned: getBotVehicle
// Address: 0x0851E010


/* dice::bf::ai::SmartFunctionContainer::getBotVehicle(unsigned int) */

uint dice::bf::ai::SmartFunctionContainer::getBotVehicle(uint param_1)

{
  int *piVar1;
  AIPlayer *pAVar2;
  int iVar3;
  int iVar4;
  string *psVar5;
  char *pcVar6;
  allocator local_2c [28];
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance);
  if (piVar1 == (int *)0x0) {
    pcVar6 = "NoBot";
  }
  else {
    pAVar2 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1);
    iVar3 = AIPlayer::getSoldier(pAVar2);
    pAVar2 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1);
    iVar4 = AIPlayer::getCurrentVehicle(pAVar2);
    if (iVar3 != iVar4) {
      pAVar2 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1);
      piVar1 = (int *)AIPlayer::getCurrentVehicle(pAVar2);
      psVar5 = (string *)(**(code **)(*piVar1 + 0x94))(piVar1);
      std::string::string((string *)param_1,psVar5);
      return param_1;
    }
    pcVar6 = "NoVehicle";
  }
  std::string::string((string *)param_1,pcVar6,local_2c);
  return param_1;
}

