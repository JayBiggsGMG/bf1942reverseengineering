// Original: addData
// Cleaned: addData
// Address: 0x0810E400


/* dice::matchmaking::ServerData::addData(dice::matchmaking::keyType, char const*, char const*) */

void __thiscall
dice::matchmaking::ServerData::addData
          (ServerData *this,undefined4 param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int local_9c [4];
  undefined1 *local_8c [4];
  pair<std::pair<int,std::string>const,std::string> local_7c [4];
  string local_78 [4];
  string local_74 [8];
  int local_6c;
  int local_5c [4];
  int local_4c;
  int local_3c [4];
  int local_2c;
  int local_28 [6];
  
  piVar4 = (int *)getMapFromKey(this,param_2);
  local_2c = 0;
  std::string::string((string *)local_28,param_3,(allocator *)local_3c);
  bVar2 = false;
  std::
  _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
  ::lower_bound((pair *)local_3c);
  local_4c = *piVar4;
  if (local_3c[0] != local_4c) {
    bVar3 = false;
    if ((local_2c < *(int *)(local_3c[0] + 0x10)) ||
       ((local_2c <= *(int *)(local_3c[0] + 0x10) &&
        (iVar5 = std::string::compare((string *)local_28), iVar5 < 0)))) {
      bVar3 = true;
    }
    if (!bVar3) goto LAB_0810e495;
  }
  bVar2 = true;
LAB_0810e495:
  if (bVar2) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_8c[0] = &DAT_0871273c;
    local_6c = local_3c[0];
    std::pair<std::pair<int,std::string>const,std::string>::pair
              (local_7c,(pair *)&local_2c,(string *)local_8c);
    local_9c[0] = local_6c;
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::insert_unique(local_5c,piVar4,local_9c,local_7c);
    local_3c[0] = local_5c[0];
    std::string::~string(local_74);
    std::string::~string(local_78);
    std::string::~string((string *)local_8c);
  }
  pcVar1 = (char *)(local_3c[0] + 0x18);
  strlen(param_4);
  std::string::assign(pcVar1,(uint)param_4);
  LOCK();
  piVar4 = (int *)(local_28[0] + -4);
  iVar5 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_28[0] + -0xc));
  }
  return;
}

