// Original: ASEQuery_wantstatus
// Cleaned: ASEQuery::wantstatus
// Address: 0x081108F0


void ASEQuery_wantstatus(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int local_a4;
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  (**(code **)(*dice::matchmaking::ase::aseHost + 0x28))(dice::matchmaking::ase::aseHost,0,0);
  (**(code **)(*dice::matchmaking::ase::aseHost + 0x2c))(dice::matchmaking::ase::aseHost,0,0);
  if (dice::matchmaking::ase::aseHost[2] != 0) {
    iVar7 = dice::matchmaking::ase::aseHost[2] + 0x1c;
    std::string::string((string *)local_3c,"hostname",(allocator *)local_4c);
    dice::matchmaking::ServerData::getStringData(local_2c,iVar7,1,local_3c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    std::string::string((string *)local_4c,"gametype",(allocator *)local_3c);
    dice::matchmaking::ServerData::getStringData(local_5c,iVar7,1,local_4c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    std::string::string((string *)local_4c,"mapname",(allocator *)local_3c);
    dice::matchmaking::ServerData::getStringData(local_6c,iVar7,1,local_4c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    std::string::string((string *)local_4c,"version",(allocator *)local_3c);
    dice::matchmaking::ServerData::getStringData(local_7c,iVar7,1,local_4c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    std::string::string((string *)local_4c,"password",(allocator *)local_3c);
    dice::matchmaking::ServerData::getStringData(local_8c,iVar7,1,local_4c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      local_4c[0] = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    iVar3 = std::string::compare((char *)local_8c);
    uVar4 = std::string::string((string *)local_9c,"numplayers",(allocator *)local_4c);
    local_a4 = dice::matchmaking::ServerData::getIntData(uVar4,iVar7,1,local_9c,local_4c[0]);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar6 = local_9c[0];
    if (iVar2 < 1) {
      iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    uVar4 = std::string::string((string *)local_9c,"maxplayers",(allocator *)local_4c);
    uVar4 = dice::matchmaking::ServerData::getIntData(uVar4,iVar7,1,local_9c,iVar6);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    if (0x40 < local_a4) {
      local_a4 = 0x40;
    }
    *(undefined1 *)(local_7c[0] + *(int *)(local_7c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    *(undefined1 *)(local_6c[0] + *(int *)(local_6c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    *(undefined1 *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    puVar5 = (undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc));
    *puVar5 = std::string::_Rep::_S_terminal;
    ASEQuery_status(local_2c[0],local_5c[0],local_6c[0],local_7c[0],iVar3 == 0,local_a4,uVar4,puVar5
                   );
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

