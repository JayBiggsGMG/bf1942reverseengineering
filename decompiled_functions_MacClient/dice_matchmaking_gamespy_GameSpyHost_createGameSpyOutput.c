/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::createGameSpyOutput
 * Entry: 00269a34
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::createGameSpyOutput(std::map<std::pair<int, std::string
   >, std::string, std::less<std::less>, std::allocator<std::pair<std::less const, std::string > >
   >*, char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::createGameSpyOutput
          (GameSpyHost *this,map *param_1,char *param_2,int param_3)

{
  GameSpyHost GVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  map *local_50;
  string local_4c;
  char acStack_4b [7];
  char *local_44;
  string local_40;
  char acStack_3f [7];
  char *local_38;
  
  if (this[0x15] == (GameSpyHost)0x0) {
    local_50 = *(map **)(param_1 + 8);
    GVar1 = (GameSpyHost)0x0;
    while (local_50 != param_1 + 4) {
      std::string::string(&local_4c,(string *)(local_50 + 0x10));
      std::string::string(&local_40,(string *)(local_50 + 0x1c));
      if (this[0x16] == (GameSpyHost)0x0) {
LAB_00269b14:
        this[0x16] = (GameSpyHost)0x0;
        pcVar5 = local_38;
        if (((ulonglong)(byte)local_40 << 0x20) >> 0x27 == 0) {
          pcVar5 = acStack_3f;
        }
        pcVar6 = local_44;
        if (((ulonglong)(byte)local_4c << 0x20) >> 0x27 == 0) {
          pcVar6 = acStack_4b;
        }
        _sprintf((char *)(this + 0xc17),"\\%s\\%s",pcVar6,pcVar5);
        sVar3 = _strlen(param_2);
        sVar4 = _strlen((char *)(this + 0xc17));
        if ((uint)param_3 <= sVar4 + sVar3) {
          GVar1 = (GameSpyHost)0x1;
          if (((ulonglong)(byte)local_4c << 0x20) >> 0x27 == 0) {
            local_44 = acStack_4b;
          }
          _sprintf((char *)(this + 0x17),"%s",local_44);
          if (((ulonglong)(byte)local_40 << 0x20) >> 0x27 == 0) {
            local_38 = acStack_3f;
          }
          _sprintf((char *)(this + 0x817),"%s",local_38);
          std::string::~string(&local_40);
          std::string::~string(&local_4c);
          break;
        }
        sVar3 = _strlen(param_2);
        _sprintf(param_2 + sVar3,"%s",(longlong)(int)this + 0xc17);
      }
      else {
        pcVar5 = local_44;
        if (((ulonglong)(byte)local_4c << 0x20) >> 0x27 == 0) {
          pcVar5 = acStack_4b;
        }
        iVar2 = _strcmp((char *)(this + 0x17),pcVar5);
        if (iVar2 == 0) {
          pcVar5 = local_38;
          if (((ulonglong)(byte)local_40 << 0x20) >> 0x27 == 0) {
            pcVar5 = acStack_3f;
          }
          iVar2 = _strcmp((char *)(this + 0x817),pcVar5);
          if (iVar2 == 0) goto LAB_00269b14;
        }
      }
      std::string::~string(&local_40);
      std::string::~string(&local_4c);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_50);
    }
    this[0x16] = GVar1;
    if (!(bool)GVar1) {
      this[0x15] = (GameSpyHost)0x1;
    }
  }
  else {
    *param_2 = '\0';
    this[0x15] = (GameSpyHost)0x0;
  }
  return;
}


