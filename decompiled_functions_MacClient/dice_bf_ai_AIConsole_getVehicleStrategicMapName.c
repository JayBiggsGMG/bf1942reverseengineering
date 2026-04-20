/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getVehicleStrategicMapName
 * Entry: 0070ccc8
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getVehicleStrategicMapName(unsigned int) const */

void dice::bf::ai::AIConsole::getVehicleStrategicMapName(uint param_1)

{
  int *piVar1;
  ulonglong uVar2;
  char cVar4;
  string *psVar3;
  ulonglong in_r5;
  
  piVar1 = IAIPathfinding::instance;
  if (IAIPathfinding::instance == (int *)0x0) {
    std::string::string((string *)param_1,(char *)0x0);
  }
  else {
    uVar2 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if ((in_r5 & 0xffffffff) < (uVar2 & 0xffffffff)) {
      cVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,in_r5);
      if (cVar4 == '\0') {
        std::string::string((string *)param_1,"Vehicle is not used");
      }
      else {
        psVar3 = (string *)(**(code **)(*piVar1 + 0x28))(piVar1,in_r5);
        std::string::string((string *)param_1,psVar3);
      }
    }
    else {
      std::string::string((string *)param_1,"Invalid vehicle id");
    }
  }
  return;
}


