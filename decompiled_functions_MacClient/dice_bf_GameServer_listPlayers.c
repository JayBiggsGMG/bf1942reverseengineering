/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::listPlayers
 * Entry: 003febc0
 * Naming: semantic
 */


/* dice::bf::GameServer::listPlayers() */

void dice::bf::GameServer::listPlayers(void)

{
  int iVar1;
  int *piVar2;
  string *in_r3;
  int iVar4;
  undefined8 uVar3;
  char cVar6;
  char *pcVar5;
  int in_r4;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  char *local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  string asStack_60 [12];
  string asStack_54 [84];
  
  *(undefined4 *)in_r3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = (char *)0x0;
  iVar4 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar1 = *(int *)(iVar4 + 8); iVar1 != iVar4 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    piVar2 = *(int **)(iVar1 + 8);
    uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2);
    ref2::formatString((char *)asStack_60,"Id:%d - ",uVar3);
    std::string::append(in_r3);
    std::string::~string(asStack_60);
    (**(code **)(*piVar2 + 0x1c))(piVar2);
    std::string::append(in_r3);
    cVar6 = (**(code **)(*piVar2 + 0x54))(piVar2);
    if (cVar6 == '\0') {
      std::string::append(in_r3," is local.");
    }
    else {
      std::string::append(in_r3," is remote ");
      if (*(int *)(in_r4 + 0x1a4) != 0) {
        uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2);
        cVar6 = (**(code **)(**(int **)(in_r4 + 0x1a4) + 0x90))
                          (*(int **)(in_r4 + 0x1a4),uVar3,&local_7c);
        if (cVar6 != '\0') {
          pcVar5 = local_74;
          if (((ulonglong)(byte)local_7c._0_1_ << 0x20) >> 0x27 == 0) {
            pcVar5 = (char *)((int)&local_7c + 1);
          }
          _sscanf(pcVar5,"%d.%d.%d.%d:%d",&local_70,&local_6c,&local_68,&local_64,&local_80);
          ref2::formatString((char *)asStack_54,"ip: %d.%d.%d.%d:%d",(ulonglong)local_70,
                             (ulonglong)local_6c,(ulonglong)local_68,(ulonglong)local_64,
                             (ulonglong)local_80);
          std::string::append(in_r3);
          std::string::~string(asStack_54);
        }
      }
    }
    cVar6 = (**(code **)(*piVar2 + 0x5c))(piVar2);
    if (cVar6 != '\0') {
      std::string::append(in_r3," is an AI bot.");
    }
    std::string::append(in_r3,"\n");
  }
  std::string::~string((string *)&local_7c);
  return;
}


