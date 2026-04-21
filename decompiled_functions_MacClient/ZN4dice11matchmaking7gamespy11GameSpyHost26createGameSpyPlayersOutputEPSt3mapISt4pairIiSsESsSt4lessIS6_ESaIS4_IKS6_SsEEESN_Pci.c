/*
 * Program: Battlefield 1942
 * Function: __ZN4dice11matchmaking7gamespy11GameSpyHost26createGameSpyPlayersOutputEPSt3mapISt4pairIiSsESsSt4lessIS6_ESaIS4_IKS6_SsEEESN_Pci
 * Entry: 00269c48
 * Naming: semantic
 */


void __ZN4dice11matchmaking7gamespy11GameSpyHost26createGameSpyPlayersOutputEPSt3mapISt4pairIiSsESsSt4lessIS6_ESaIS4_IKS6_SsEEESN_Pci
               (int param_1,int param_2,int param_3,char *param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  __tree_node_base *local_90;
  char acStack_8c [12];
  string local_80;
  char acStack_7f [7];
  char *local_78;
  string local_74;
  char acStack_73 [7];
  char *local_6c;
  char acStack_68 [12];
  string local_5c;
  char acStack_5b [7];
  char *local_54;
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  
  if (*(char *)(param_1 + 0x15) == '\0') {
    local_90 = *(__tree_node_base **)(param_2 + 8);
    bVar1 = false;
    while (local_90 != (__tree_node_base *)(param_2 + 4)) {
      _sprintf(acStack_8c,"%d",(ulonglong)*(uint *)(local_90 + 0xc));
      std::string::string(&local_80,(string *)(local_90 + 0x10));
      std::string::string(&local_74,(string *)(local_90 + 0x1c));
      if (*(char *)(param_1 + 0x16) == '\0') {
LAB_00269d58:
        *(undefined1 *)(param_1 + 0x16) = 0;
        pcVar5 = local_6c;
        if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
          pcVar5 = acStack_73;
        }
        pcVar6 = local_78;
        if (((ulonglong)(byte)local_80 << 0x20) >> 0x27 == 0) {
          pcVar6 = acStack_7f;
        }
        _sprintf((char *)(param_1 + 0xc17),"\\%s_%s\\%s",pcVar6,acStack_8c,pcVar5);
        sVar3 = _strlen(param_4);
        sVar4 = _strlen((char *)(param_1 + 0xc17));
        if (param_5 <= sVar4 + sVar3) {
          bVar1 = true;
          if (((ulonglong)(byte)local_80 << 0x20) >> 0x27 == 0) {
            local_78 = acStack_7f;
          }
          _sprintf((char *)(param_1 + 0x17),"%s",local_78);
          _sprintf((char *)(param_1 + 0x417),"%s",acStack_8c);
          if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
            local_6c = acStack_73;
          }
          _sprintf((char *)(param_1 + 0x817),"%s",local_6c);
          std::string::~string(&local_74);
          std::string::~string(&local_80);
          break;
        }
        sVar3 = _strlen(param_4);
        _sprintf(param_4 + sVar3,"%s",param_1 + 0xc17);
      }
      else {
        pcVar5 = local_78;
        if (((ulonglong)(byte)local_80 << 0x20) >> 0x27 == 0) {
          pcVar5 = acStack_7f;
        }
        iVar2 = _strcmp((char *)(param_1 + 0x17),pcVar5);
        if ((iVar2 == 0) && (iVar2 = _strcmp((char *)(param_1 + 0x417),acStack_8c), iVar2 == 0)) {
          pcVar5 = local_6c;
          if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
            pcVar5 = acStack_73;
          }
          iVar2 = _strcmp((char *)(param_1 + 0x817),pcVar5);
          if (iVar2 == 0) goto LAB_00269d58;
        }
      }
      std::string::~string(&local_74);
      std::string::~string(&local_80);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_90);
    }
    *(bool *)(param_1 + 0x16) = bVar1;
    if (!bVar1) {
      local_90 = *(__tree_node_base **)(param_3 + 8);
      while (local_90 != (__tree_node_base *)(param_3 + 4)) {
        _sprintf(acStack_68,"%d",(ulonglong)*(uint *)(local_90 + 0xc));
        std::string::string(&local_5c,(string *)(local_90 + 0x10));
        std::string::string(&local_50,(string *)(local_90 + 0x1c));
        if (*(char *)(param_1 + 0x16) == '\0') {
LAB_00269f14:
          *(undefined1 *)(param_1 + 0x16) = 0;
          puVar7 = local_48;
          if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
            puVar7 = auStack_4f;
          }
          pcVar5 = local_54;
          if (((ulonglong)(byte)local_5c << 0x20) >> 0x27 == 0) {
            pcVar5 = acStack_5b;
          }
          _sprintf((char *)(param_1 + 0xc17),"\\%s_%s\\%s",pcVar5,acStack_68,puVar7);
          sVar3 = _strlen(param_4);
          sVar4 = _strlen((char *)(param_1 + 0xc17));
          if (param_5 <= sVar4 + sVar3) {
            if (((ulonglong)(byte)local_5c << 0x20) >> 0x27 == 0) {
              local_54 = acStack_5b;
            }
            _sprintf((char *)(param_1 + 0x17),"%s",local_54);
            std::string::~string(&local_50);
            std::string::~string(&local_5c);
            break;
          }
          sVar3 = _strlen(param_4);
          _sprintf(param_4 + sVar3,"%s",param_1 + 0xc17);
        }
        else {
          pcVar5 = local_54;
          if (((ulonglong)(byte)local_5c << 0x20) >> 0x27 == 0) {
            pcVar5 = acStack_5b;
          }
          iVar2 = _strcmp((char *)(param_1 + 0x17),pcVar5);
          if (iVar2 == 0) goto LAB_00269f14;
        }
        std::string::~string(&local_50);
        std::string::~string(&local_5c);
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_90);
      }
    }
    *(bool *)(param_1 + 0x16) = bVar1;
    if (!bVar1) {
      *(undefined1 *)(param_1 + 0x15) = 1;
    }
  }
  else {
    *param_4 = '\0';
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  return;
}


