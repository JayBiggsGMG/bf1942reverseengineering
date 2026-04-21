/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBotVehicle
 * Entry: 007380dc
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBotVehicle(unsigned int) */

void dice::bf::ai::SmartFunctionContainer::getBotVehicle(uint param_1)

{
  int *piVar1;
  AIPlayer *pAVar2;
  int iVar3;
  int iVar4;
  string *psVar5;
  undefined8 in_r5;
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,in_r5);
  if (piVar1 == (int *)0x0) {
    std::string::string((string *)param_1,"NoBot");
  }
  else {
    pAVar2 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))();
    iVar3 = AIPlayer::getCurrentVehicle(pAVar2);
    pAVar2 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1);
    iVar4 = AIPlayer::getSoldier(pAVar2);
    if (iVar4 == iVar3) {
      std::string::string((string *)param_1,"NoVehicle");
    }
    else {
      pAVar2 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1);
      piVar1 = (int *)AIPlayer::getCurrentVehicle(pAVar2);
      psVar5 = (string *)(**(code **)(*piVar1 + 0x94))();
      std::string::string((string *)param_1,psVar5);
    }
  }
  return;
}


