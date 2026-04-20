/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getPlayerIPAndPort
 * Entry: 003ed954
 * Naming: semantic
 */


/* dice::bf::GameServer::getPlayerIPAndPort(int) const */

void dice::bf::GameServer::getPlayerIPAndPort(int param_1)

{
  int *piVar2;
  char cVar4;
  undefined8 uVar1;
  char *pcVar3;
  int in_r4;
  undefined8 in_r5;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14 [5];
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                            (ref2::world::playerManager,in_r5);
  if (piVar2 == (int *)0x0) {
    std::string::string((string *)param_1,"");
  }
  else {
    cVar4 = (**(code **)(*piVar2 + 0x5c))();
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(*piVar2 + 0x54))(piVar2);
      if (cVar4 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = (char *)0x0;
        if (*(int *)(in_r4 + 0x1a4) != 0) {
          uVar1 = (**(code **)(*piVar2 + 0x48))(piVar2);
          cVar4 = (**(code **)(**(int **)(in_r4 + 0x1a4) + 0x90))
                            (*(int **)(in_r4 + 0x1a4),uVar1,&local_2c);
          if (cVar4 != '\0') {
            pcVar3 = local_24;
            if (((ulonglong)(byte)local_2c._0_1_ << 0x20) >> 0x27 == 0) {
              pcVar3 = (char *)((int)&local_2c + 1);
            }
            _sscanf(pcVar3,"%d.%d.%d.%d:%d",&local_20,&local_1c,&local_18,local_14,&local_30);
            ref2::formatString((char *)param_1,"%d.%d.%d.%d:%d",(ulonglong)local_20,
                               (ulonglong)local_1c,(ulonglong)local_18,(ulonglong)local_14[0],
                               (ulonglong)local_30);
            std::string::~string((string *)&local_2c);
            return;
          }
        }
        std::string::~string((string *)&local_2c);
      }
      std::string::string((string *)param_1,"localhost");
    }
    else {
      std::string::string((string *)param_1,"bot");
    }
  }
  return;
}


