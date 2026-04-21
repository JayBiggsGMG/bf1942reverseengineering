// Original: getVehicleStrategicMapName
// Cleaned: getVehicleStrategicMapName
// Address: 0x08474CA0


/* dice::bf::ai::AIConsole::getVehicleStrategicMapName(unsigned int) const */

uint dice::bf::ai::AIConsole::getVehicleStrategicMapName(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  string *psVar4;
  uint in_stack_0000000c;
  char *pcVar5;
  allocator local_15c [332];
  
  piVar1 = IAIPathfinding::instance;
  if (IAIPathfinding::instance == (int *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if (in_stack_0000000c < uVar3) {
      cVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
      if (cVar2 != '\0') {
        psVar4 = (string *)(**(code **)(*piVar1 + 0x28))(piVar1);
        std::string::string((string *)param_1,psVar4);
        return param_1;
      }
      pcVar5 = "Vehicle is not used";
    }
    else {
      pcVar5 = "Invalid vehicle id";
    }
  }
  std::string::string((string *)param_1,pcVar5,local_15c);
  return param_1;
}

