// Original: getPlayerIPAndPort
// Cleaned: getPlayerIPAndPort
// Address: 0x08141B40


/* dice::bf::GameServer::getPlayerIPAndPort(int) const */

int dice::bf::GameServer::getPlayerIPAndPort(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  int in_stack_00000008;
  char *pcVar5;
  allocator *paVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c [7];
  
  piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager);
  if (piVar3 == (int *)0x0) {
    paVar6 = (allocator *)local_2c;
    pcVar5 = "";
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0x5c))(piVar3);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*piVar3 + 0x54))(piVar3);
      if (cVar2 != '\0') {
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_2c[0] = &DAT_0871273c;
        if (*(int **)(in_stack_00000008 + 0x18c) != (int *)0x0) {
          iVar1 = **(int **)(in_stack_00000008 + 0x18c);
          uVar4 = (**(code **)(*piVar3 + 0x48))(piVar3,iVar1,local_2c,&DAT_08712738);
          cVar2 = (**(code **)(iVar1 + 0x90))(*(undefined4 *)(in_stack_00000008 + 0x18c),uVar4);
          if (cVar2 != '\0') {
            local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            sscanf(local_2c[0],"%d.%d.%d.%d:%d",&local_3c,&local_38,&local_34,&local_30,&local_40,
                   extraout_ECX);
            ref2::formatString((ref2 *)param_1,"%d.%d.%d.%d:%d",local_30,local_34,local_38,local_3c,
                               local_40);
            LOCK();
            piVar3 = (int *)(local_2c[0] + -4);
            iVar1 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (0 < iVar1) {
              return param_1;
            }
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
            return param_1;
          }
        }
        LOCK();
        piVar3 = (int *)(local_2c[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
      paVar6 = (allocator *)&local_3c;
      pcVar5 = "localhost";
    }
    else {
      paVar6 = (allocator *)local_2c;
      pcVar5 = "bot";
    }
  }
  std::string::string((string *)param_1,pcVar5,paVar6);
  return param_1;
}

