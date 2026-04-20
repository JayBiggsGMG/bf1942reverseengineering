// Original: ASEQuery_wantrules
// Cleaned: ASEQuery::wantrules
// Address: 0x08110D00


void ASEQuery_wantrules(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  int local_8c [12];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  (**(code **)(*dice::matchmaking::ase::aseHost + 0x34))(dice::matchmaking::ase::aseHost,0,0);
  iVar2 = dice::matchmaking::ase::aseHost[2];
  if (iVar2 != 0) {
    local_2c[0] = *(int *)(*(int *)(iVar2 + 0x6c) + 8);
    local_3c[0] = *(int *)(iVar2 + 0x6c);
    if (local_2c[0] != *(int *)(iVar2 + 0x6c)) {
      do {
        iVar4 = local_2c[0];
        iVar7 = local_2c[0];
        std::string::string((string *)local_3c,(string *)(local_2c[0] + 0x14));
        std::string::string((string *)local_4c,(string *)(local_2c[0] + 0x18));
        *(undefined1 *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        *(undefined1 *)(local_3c[0] + *(int *)(local_3c[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        ASEQuery_addrule(local_3c[0],local_4c[0],iVar4,iVar7);
        LOCK();
        piVar6 = (int *)(local_4c[0] + -4);
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar6 = (int *)(local_3c[0] + -4);
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        local_5c[0] = local_2c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        local_3c[0] = *(int *)(iVar2 + 0x6c);
      } while (local_2c[0] != *(int *)(iVar2 + 0x6c));
    }
    ppuVar5 = &PTR_s_averageFPS_08671bac;
    piVar6 = local_8c;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = (int)*ppuVar5;
      ppuVar5 = ppuVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    piVar6 = local_8c;
    if (local_8c[0] != 0) {
      do {
        std::string::string((string *)local_4c,(char *)*piVar6,(allocator *)local_3c);
        dice::matchmaking::ServerData::getStringData(local_5c,iVar2 + 0x1c,1,local_4c);
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        puVar3 = (undefined1 *)(local_5c[0] + *(int *)(local_5c[0] + -0xc));
        *puVar3 = std::string::_Rep::_S_terminal;
        iVar4 = *piVar6;
        piVar6 = piVar6 + 1;
        ASEQuery_addrule(iVar4,local_5c[0],puVar3,puVar3);
        LOCK();
        piVar1 = (int *)(local_5c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
      } while (*piVar6 != 0);
    }
  }
  return;
}

