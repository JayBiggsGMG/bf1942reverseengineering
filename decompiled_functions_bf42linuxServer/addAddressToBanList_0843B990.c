// Original: addAddressToBanList
// Cleaned: addAddressToBanList
// Address: 0x0843B990


/* dice::ref2::io::NetServer::addAddressToBanList(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::NetServer::addAddressToBanList(NetServer *this,string *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c [4];
  string local_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  puVar3 = operator_new(0x11);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0x10;
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  iVar4 = (**(code **)(**(int **)(this + 0x6c) + 0x24))
                    (*(undefined4 *)(this + 0x6c),param_1,puVar3,0);
  if ((iVar4 != 0) || (cVar2 = parseBanTime(this,param_2,(BanInfo *)&local_84), cVar2 == '\0')) {
    return 0;
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
  ::lower_bound((string *)local_2c);
  bVar1 = false;
  local_3c = *(int *)(this + 0xbc);
  if (local_2c[0] != local_3c) {
    local_88 = *(uint *)(*(byte **)param_1 + -0xc);
    local_8c = *(uint *)(*(int *)(local_2c[0] + 0x10) + -0xc);
    puVar5 = &local_8c;
    if (local_88 <= local_8c) {
      puVar5 = &local_88;
    }
    uVar6 = *puVar5;
    bVar9 = false;
    bVar10 = true;
    pbVar7 = *(byte **)param_1;
    pbVar8 = *(byte **)(local_2c[0] + 0x10);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar9 = *pbVar7 < *pbVar8;
      bVar10 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    iVar4 = (int)(char)((!bVar9 && !bVar10) - bVar9);
    if (iVar4 == 0) {
      iVar4 = local_88 - local_8c;
    }
    if (-1 < iVar4) goto LAB_0843baf6;
  }
  bVar1 = true;
LAB_0843baf6:
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,param_1);
    local_7c[0] = local_5c;
    local_68 = 0;
    local_64 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
    ::insert_unique(local_4c,this + 0xbc,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  *(undefined4 *)(local_2c[0] + 0x14) = local_84;
  *(undefined4 *)(local_2c[0] + 0x18) = local_80;
  local_7c[0] = *(int *)(*(int *)(this + 0xbc) + 8);
  *(int *)(this + 0xcc) = local_7c[0];
  operator_delete(puVar3);
  return 1;
}

