// Original: createGameSpyOutput
// Cleaned: createGameSpyOutput
// Address: 0x08111F20


/* dice::matchmaking::gamespy::GameSpyHost::createGameSpyOutput(std::map<std::pair<int, std::string
   >, std::string, std::less<std::pair<int, std::string > >, std::allocator<std::pair<std::pair<int,
   std::string > const, std::string > > >*, char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::createGameSpyOutput
          (GameSpyHost *this,map *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  GameSpyHost *__s;
  GameSpyHost local_5d;
  char *local_4c [4];
  char *local_3c [4];
  char *local_2c [7];
  
  if (this[0x1c] == (GameSpyHost)0x0) {
    local_5d = (GameSpyHost)0x0;
    local_3c[0] = *(char **)param_1;
    local_2c[0] = *(char **)(local_3c[0] + 8);
    if (local_2c[0] != local_3c[0]) {
      do {
        std::string::string((string *)local_3c,(string *)(local_2c[0] + 0x14));
        std::string::string((string *)local_4c,(string *)(local_2c[0] + 0x18));
        pcVar5 = local_4c[0];
        if (this[0x1d] == (GameSpyHost)0x0) {
LAB_08111fe3:
          this[0x1d] = (GameSpyHost)0x0;
          pcVar5[*(int *)(pcVar5 + -0xc)] = std::string::_Rep::_S_terminal;
          __s = this + 0xc1e;
          local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
          sprintf((char *)__s,"\\%s\\%s",local_3c[0],local_4c[0]);
          sVar3 = strlen((char *)__s);
          sVar4 = strlen(param_2);
          if ((uint)param_3 <= sVar4 + sVar3) {
            local_5d = (GameSpyHost)0x1;
            iVar2 = *(int *)(local_3c[0] + -0xc);
            local_3c[0][iVar2] = std::string::_Rep::_S_terminal;
            sprintf((char *)(this + 0x1e),"%s",local_3c[0],local_3c[0] + iVar2);
            local_4c[0][*(int *)(local_4c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            sprintf((char *)(this + 0x81e),"%s",local_4c[0]);
            LOCK();
            piVar1 = (int *)(local_4c[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
            }
            LOCK();
            piVar1 = (int *)(local_3c[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
            }
            break;
          }
          pcVar5 = "%s";
          sVar4 = strlen(param_2);
          sprintf(param_2 + sVar4,pcVar5,__s,sVar3);
          pcVar5 = local_4c[0];
        }
        else {
          local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
          iVar2 = strcmp((char *)(this + 0x1e),local_3c[0]);
          pcVar5 = local_4c[0];
          if (iVar2 == 0) {
            local_4c[0][*(int *)(local_4c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            iVar2 = strcmp((char *)(this + 0x81e),local_4c[0]);
            if (iVar2 == 0) goto LAB_08111fe3;
          }
        }
        LOCK();
        piVar1 = (int *)(pcVar5 + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar5 + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        local_3c[0] = *(char **)param_1;
      } while (local_2c[0] != local_3c[0]);
    }
    this[0x1d] = local_5d;
    if (local_5d == (GameSpyHost)0x0) {
      this[0x1c] = (GameSpyHost)0x1;
    }
  }
  else {
    *param_2 = '\0';
    this[0x1c] = (GameSpyHost)0x0;
  }
  return;
}

