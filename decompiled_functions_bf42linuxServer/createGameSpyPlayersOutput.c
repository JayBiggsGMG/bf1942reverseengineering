// Original: createGameSpyPlayersOutput
// Cleaned: createGameSpyPlayersOutput
// Address: 0x081121A0


/* dice::matchmaking::gamespy::GameSpyHost::createGameSpyPlayersOutput(std::map<std::pair<int,
   std::string >, std::string, std::less<std::pair<int, std::string > >,
   std::allocator<std::pair<std::pair<int, std::string > const, std::string > > >*,
   std::map<std::pair<int, std::string >, std::string, std::less<std::pair<int, std::string > >,
   std::allocator<std::pair<std::pair<int, std::string > const, std::string > > >*, char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::createGameSpyPlayersOutput
          (GameSpyHost *this,map *param_1,map *param_2,char *param_3,int param_4)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  size_t sVar4;
  string *psVar5;
  undefined4 extraout_EDX;
  string *psVar6;
  string *unaff_ESI;
  char *pcVar7;
  GameSpyHost *pGVar8;
  int *local_74;
  GameSpyHost local_6d;
  int local_6c [4];
  string *local_5c [4];
  char *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (this[0x1c] == (GameSpyHost)0x0) {
    local_6d = (GameSpyHost)0x0;
    local_3c[0] = *(int *)param_1;
    local_2c[0] = *(int *)(local_3c[0] + 8);
    if (local_2c[0] != local_3c[0]) {
      do {
        local_74 = local_3c;
        psVar6 = *(string **)(local_2c[0] + 0x10);
        sprintf((char *)local_74,"%d",psVar6,unaff_ESI);
        std::string::string((string *)local_4c,(string *)(local_2c[0] + 0x14));
        psVar2 = (string *)(local_2c[0] + 0x18);
        std::string::string((string *)local_5c,psVar2);
        psVar5 = local_5c[0];
        if (this[0x1d] == (GameSpyHost)0x0) {
LAB_081122a0:
          this[0x1d] = (GameSpyHost)0x0;
          psVar5[*(int *)(psVar5 + -0xc)] = std::string::_Rep::_S_terminal;
          *(string *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal;
          pGVar8 = this + 0xc1e;
          sprintf((char *)pGVar8,"\\%s_%s\\%s",local_4c[0],local_74,local_5c[0],psVar2,psVar6,
                  unaff_ESI);
          unaff_ESI = (string *)strlen((char *)pGVar8);
          sVar4 = strlen(param_3);
          if ((uint)param_4 <= unaff_ESI + sVar4) {
            local_6d = (GameSpyHost)0x1;
            *(string *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal
            ;
            sprintf((char *)(this + 0x1e),"%s",local_4c[0],unaff_ESI);
            sprintf((char *)(this + 0x41e),"%s",local_74);
            local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            sprintf((char *)(this + 0x81e),"%s",local_5c[0]);
            LOCK();
            psVar6 = local_5c[0] + -4;
            iVar3 = *(int *)psVar6;
            *(int *)psVar6 = *(int *)psVar6 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
            }
            LOCK();
            piVar1 = (int *)(local_4c[0] + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
            }
            break;
          }
          pcVar7 = "%s";
          sVar4 = strlen(param_3);
          sprintf(param_3 + sVar4,pcVar7,pGVar8,unaff_ESI);
          psVar5 = local_5c[0];
        }
        else {
          *(string *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal;
          iVar3 = strcmp((char *)(this + 0x1e),local_4c[0]);
          psVar5 = local_5c[0];
          if ((iVar3 == 0) &&
             (iVar3 = strcmp((char *)(this + 0x41e),(char *)local_74), psVar5 = local_5c[0],
             iVar3 == 0)) {
            psVar6 = (string *)
                     CONCAT31((int3)((uint)extraout_EDX >> 8),std::string::_Rep::_S_terminal);
            local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            psVar2 = local_5c[0];
            unaff_ESI = psVar6;
            iVar3 = strcmp((char *)(this + 0x81e),(char *)local_5c[0]);
            if (iVar3 == 0) goto LAB_081122a0;
          }
        }
        unaff_ESI = (string *)0xffffffff;
        LOCK();
        psVar6 = psVar5 + -4;
        iVar3 = *(int *)psVar6;
        *(int *)psVar6 = *(int *)psVar6 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(psVar5 + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        local_6c[0] = local_2c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        local_3c[0] = *(int *)param_1;
      } while (local_2c[0] != local_3c[0]);
    }
    this[0x1d] = local_6d;
    if (local_6d == (GameSpyHost)0x0) {
      local_6c[0] = *(int *)param_2;
      local_2c[0] = *(int *)(local_6c[0] + 8);
      if (local_2c[0] != local_6c[0]) {
        do {
          psVar6 = *(string **)(local_2c[0] + 0x10);
          psVar2 = unaff_ESI;
          sprintf((char *)local_6c,"%d",psVar6,unaff_ESI);
          unaff_ESI = (string *)(local_2c[0] + 0x14);
          std::string::string((string *)local_5c,unaff_ESI);
          psVar5 = (string *)(local_2c[0] + 0x18);
          std::string::string((string *)local_4c,psVar5);
          if (this[0x1d] == (GameSpyHost)0x0) {
LAB_0811240d:
            this[0x1d] = (GameSpyHost)0x0;
            *(string *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal
            ;
            local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            pGVar8 = this + 0xc1e;
            sprintf((char *)pGVar8,"\\%s_%s\\%s",local_5c[0],local_6c,local_4c[0],psVar5,psVar6,
                    psVar2);
            unaff_ESI = (string *)strlen((char *)pGVar8);
            sVar4 = strlen(param_3);
            if ((uint)param_4 <= unaff_ESI + sVar4) {
              iVar3 = *(int *)(local_5c[0] + -0xc);
              local_5c[0][iVar3] = std::string::_Rep::_S_terminal;
              sprintf((char *)(this + 0x1e),"%s",local_5c[0],local_5c[0] + iVar3);
              LOCK();
              piVar1 = (int *)(local_4c[0] + -4);
              iVar3 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
              }
              LOCK();
              psVar6 = local_5c[0] + -4;
              iVar3 = *(int *)psVar6;
              *(int *)psVar6 = *(int *)psVar6 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
              }
              break;
            }
            pcVar7 = "%s";
            psVar6 = unaff_ESI;
            sVar4 = strlen(param_3);
            sprintf(param_3 + sVar4,pcVar7,pGVar8,psVar6);
          }
          else {
            local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            psVar5 = local_5c[0];
            psVar6 = unaff_ESI;
            psVar2 = unaff_ESI;
            iVar3 = strcmp((char *)(this + 0x1e),(char *)local_5c[0]);
            if (iVar3 == 0) goto LAB_0811240d;
          }
          LOCK();
          piVar1 = (int *)(local_4c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          LOCK();
          psVar6 = local_5c[0] + -4;
          iVar3 = *(int *)psVar6;
          *(int *)psVar6 = *(int *)psVar6 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
          local_6c[0] = local_2c[0];
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
          local_6c[0] = *(int *)param_2;
        } while (local_2c[0] != local_6c[0]);
      }
      this[0x1d] = (GameSpyHost)0x0;
      this[0x1c] = (GameSpyHost)0x1;
    }
  }
  else {
    *param_3 = '\0';
    this[0x1c] = (GameSpyHost)0x0;
  }
  return;
}

