// Original: addData
// Cleaned: addData
// Address: 0x0810E1B0


/* dice::matchmaking::ServerData::addData(dice::matchmaking::keyType, unsigned int, char const*,
   char const*) */

void __thiscall
dice::matchmaking::ServerData::addData
          (ServerData *this,undefined4 param_2,int param_3,char *param_4,char *param_5)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  uint local_ac;
  uint local_a8;
  int local_a4;
  char *local_a0;
  int local_9c [4];
  undefined1 *local_8c [4];
  int local_7c;
  string local_78 [4];
  string local_74 [8];
  int local_6c;
  int local_5c [4];
  int local_4c;
  int local_3c [4];
  int local_2c;
  byte *local_28 [6];
  
  piVar3 = (int *)getMapFromKey(this,param_2);
  local_a4 = param_3;
  local_a0 = param_4;
  local_2c = param_3;
  std::string::string((string *)local_28,param_4,(allocator *)local_3c);
  bVar1 = false;
  std::
  _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
  ::lower_bound((pair *)local_3c);
  local_4c = *piVar3;
  if (local_3c[0] != local_4c) {
    bVar2 = false;
    if (local_2c < *(int *)(local_3c[0] + 0x10)) {
LAB_0810e2e3:
      bVar2 = true;
    }
    else if (local_2c <= *(int *)(local_3c[0] + 0x10)) {
      local_a8 = *(uint *)(local_28[0] + -0xc);
      local_ac = *(uint *)(*(int *)(local_3c[0] + 0x14) + -0xc);
      puVar4 = &local_ac;
      if (local_a8 <= local_ac) {
        puVar4 = &local_a8;
      }
      uVar6 = *puVar4;
      bVar10 = false;
      bVar11 = true;
      pbVar8 = local_28[0];
      pbVar9 = *(byte **)(local_3c[0] + 0x14);
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      iVar5 = (int)(char)((!bVar10 && !bVar11) - bVar10);
      if (iVar5 == 0) {
        iVar5 = local_a8 - local_ac;
      }
      if (iVar5 < 0) goto LAB_0810e2e3;
    }
    if (!bVar2) goto LAB_0810e2f9;
  }
  bVar1 = true;
LAB_0810e2f9:
  if (bVar1) {
    local_6c = local_3c[0];
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_7c = local_2c;
    local_8c[0] = &DAT_0871273c;
    std::string::string(local_78,(string *)local_28);
    std::string::string(local_74,(string *)local_8c);
    local_9c[0] = local_6c;
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::insert_unique(local_5c,piVar3,local_9c,&local_7c);
    local_3c[0] = local_5c[0];
    std::string::~string(local_74);
    std::string::~string(local_78);
    std::string::~string((string *)local_8c);
  }
  pcVar7 = (char *)(local_3c[0] + 0x18);
  strlen(param_5);
  std::string::assign(pcVar7,(uint)param_5);
  LOCK();
  pbVar8 = local_28[0] + -4;
  iVar5 = *(int *)pbVar8;
  *(int *)pbVar8 = *(int *)pbVar8 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_28[0] + -0xc));
  }
  return;
}

