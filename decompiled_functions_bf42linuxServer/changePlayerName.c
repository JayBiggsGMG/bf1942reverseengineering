// Original: changePlayerName
// Cleaned: changePlayerName
// Address: 0x081379B0


/* dice::bf::GameServer::changePlayerName(unsigned char, std::string const&) */

undefined4 __thiscall
dice::bf::GameServer::changePlayerName(GameServer *this,uchar param_1,string *param_2)

{
  EventLogger *this_00;
  IPlayer *pIVar1;
  int *piVar2;
  string *psVar3;
  undefined4 uVar4;
  string *psVar5;
  string *psVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  string *psVar12;
  bool bVar13;
  bool bVar14;
  string **ppsVar15;
  char *pcVar16;
  allocator *paVar17;
  string *psVar18;
  string *local_a0;
  int local_9c;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  string *local_7c [4];
  string *local_6c [4];
  string *local_5c [4];
  string *local_4c [4];
  string *local_3c [4];
  int local_2c [7];
  
  pIVar1 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
  if (pIVar1 != (IPlayer *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)pIVar1 + 0x1c))(pIVar1);
    local_84 = *(uint *)(*piVar2 + -0xc);
    local_80 = *(uint *)(*(byte **)param_2 + -0xc);
    puVar7 = &local_84;
    if (local_80 <= local_84) {
      puVar7 = &local_80;
    }
    uVar9 = *puVar7;
    bVar13 = false;
    bVar14 = true;
    pbVar10 = *(byte **)param_2;
    pbVar11 = (byte *)*piVar2;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      bVar13 = *pbVar10 < *pbVar11;
      bVar14 = *pbVar10 == *pbVar11;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar14);
    psVar3 = (string *)(int)(char)((!bVar13 && !bVar14) - bVar13);
    if (psVar3 == (string *)0x0) {
      psVar3 = (string *)(local_80 - local_84);
    }
    if (psVar3 != (string *)0x0) {
      uVar4 = std::string::string((string *)local_4c," = ",(allocator *)local_5c);
      psVar5 = (string *)(**(code **)(*(int *)pIVar1 + 0x1c))(pIVar1,uVar4,local_4c,psVar3);
      std::operator+((string *)local_3c,psVar5);
      psVar6 = (string *)local_3c;
      psVar12 = param_2;
      std::operator+((string *)local_2c,psVar6);
      LOCK();
      psVar5 = local_3c[0] + -4;
      iVar8 = *(int *)psVar5;
      *(int *)psVar5 = *(int *)psVar5 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        psVar6 = (string *)local_6c;
        psVar12 = local_3c[0];
        psVar3 = local_3c[0];
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      psVar5 = local_4c[0] + -4;
      psVar18 = *(string **)psVar5;
      *(string **)psVar5 = *(string **)psVar5 + -1;
      UNLOCK();
      if ((int)psVar18 < 1) {
        psVar6 = (string *)local_6c;
        psVar3 = psVar18;
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        psVar12 = psVar18;
      }
      (**(code **)(*(int *)this + 0x464))
                (this,0xffffffff,(string *)local_2c,0,0,psVar6,psVar12,psVar3);
      psVar5 = (string *)0x17;
      psVar3 = (string *)0x0;
      std::string::string((string *)local_6c,param_2,0,0x17);
      psVar6 = (string *)(**(code **)(*(int *)pIVar1 + 0x1c))(pIVar1);
      std::string::string((string *)local_5c,psVar6);
      ppsVar15 = local_6c;
      (**(code **)(*(int *)pIVar1 + 0x18))(pIVar1,ppsVar15);
      local_9c = 0;
      do {
        psVar5 = (string *)(**(code **)(*(int *)pIVar1 + 0x1c))(pIVar1,ppsVar15,psVar3,psVar5);
        local_8c = *(uint *)(*(string **)psVar5 + -0xc);
        local_88 = *(uint *)(local_5c[0] + -0xc);
        puVar7 = std::min<unsigned_int>(&local_8c,&local_88);
        uVar9 = *puVar7;
        local_a0 = local_5c[0];
        bVar13 = false;
        bVar14 = true;
        psVar3 = *(string **)psVar5;
        psVar6 = local_5c[0];
        do {
          psVar12 = psVar6;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          psVar12 = psVar6 + 1;
          bVar13 = (byte)*psVar3 < (byte)*psVar6;
          bVar14 = *psVar3 == *psVar6;
          psVar3 = psVar3 + 1;
          psVar6 = psVar12;
        } while (bVar14);
        iVar8 = (int)(char)((!bVar13 && !bVar14) - bVar13);
        if (iVar8 == 0) {
          iVar8 = local_8c - local_88;
        }
        if (iVar8 != 0) {
          this_00 = *(EventLogger **)(setup + 0x410);
          if (this_00 != (EventLogger *)0x0) {
            std::string::string((string *)local_7c,"changePlayerName",(allocator *)local_4c);
            EventLogger::beginEvent(this_00,(string *)local_7c,pIVar1);
            LOCK();
            psVar3 = local_7c[0] + -4;
            iVar8 = *(int *)psVar3;
            *(int *)psVar3 = *(int *)psVar3 + -1;
            UNLOCK();
            psVar3 = local_7c[0];
            if (iVar8 < 1) {
              psVar3 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
            }
            paVar17 = (allocator *)local_4c;
            pcVar16 = "name";
            std::string::string((string *)local_7c,"name",paVar17);
            psVar3 = (string *)(**(code **)(*(int *)pIVar1 + 0x1c))(pIVar1,pcVar16,paVar17,psVar3);
            EventLogger::addEventParam(this_00,(string *)local_7c,psVar3);
            LOCK();
            psVar3 = local_7c[0] + -4;
            iVar8 = *(int *)psVar3;
            *(int *)psVar3 = *(int *)psVar3 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
            }
            EventLogger::endEvent(this_00);
            local_a0 = local_5c[0];
          }
          LOCK();
          psVar3 = local_a0 + -4;
          iVar8 = *(int *)psVar3;
          *(int *)psVar3 = *(int *)psVar3 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_a0 + -0xc));
          }
          LOCK();
          psVar3 = local_6c[0] + -4;
          iVar8 = *(int *)psVar3;
          *(int *)psVar3 = *(int *)psVar3 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
          }
          LOCK();
          piVar2 = (int *)(local_2c[0] + -4);
          iVar8 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
          return 1;
        }
        ref2::formatString((ref2 *)local_3c,"_%d",local_9c);
        psVar3 = (string *)local_3c;
        std::operator+((string *)local_4c,(string *)local_6c);
        ppsVar15 = local_4c;
        (**(code **)(*(int *)pIVar1 + 0x18))(pIVar1);
        LOCK();
        psVar6 = local_4c[0] + -4;
        psVar18 = *(string **)psVar6;
        *(string **)psVar6 = *(string **)psVar6 + -1;
        UNLOCK();
        if ((int)psVar18 < 1) {
          ppsVar15 = local_7c;
          psVar3 = local_4c[0];
          psVar5 = local_4c[0];
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        psVar6 = local_3c[0] + -4;
        iVar8 = *(int *)psVar6;
        *(int *)psVar6 = *(int *)psVar6 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          ppsVar15 = local_7c;
          psVar5 = psVar12;
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          psVar3 = psVar12;
        }
        local_9c = local_9c + 1;
      } while( true );
    }
  }
  return 0;
}

