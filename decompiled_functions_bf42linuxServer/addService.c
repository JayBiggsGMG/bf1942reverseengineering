// Original: addService
// Cleaned: addService
// Address: 0x0841BDF0


/* dice::ref2::io::Server::addService(dice::ref2::io::ServerService*) */

bool __thiscall dice::ref2::io::Server::addService(Server *this,ServerService *param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int local_a0;
  uint local_84;
  uint local_80;
  int local_7c [4];
  string local_6c [4];
  undefined4 local_68;
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::ServerService*>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::ServerService*>>>
  ::find((string *)local_2c);
  bVar8 = local_2c[0] == *(int *)(this + 0x10);
  local_2c[0] = *(int *)(this + 0x10);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::ServerService*>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::ServerService*>>>
  ::lower_bound((string *)local_2c);
  bVar1 = false;
  local_3c = *(int *)(this + 0x10);
  local_a0 = local_2c[0];
  if (local_2c[0] != local_3c) {
    local_80 = *(uint *)(*(int *)(param_1 + 8) + -0xc);
    local_84 = *(uint *)(*(int *)(local_2c[0] + 0x10) + -0xc);
    puVar2 = &local_84;
    if (local_80 <= local_84) {
      puVar2 = &local_80;
    }
    uVar4 = *puVar2;
    bVar7 = false;
    bVar9 = true;
    pbVar5 = *(byte **)(param_1 + 8);
    pbVar6 = *(byte **)(local_2c[0] + 0x10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar9 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar9);
    iVar3 = (int)(char)((!bVar7 && !bVar9) - bVar7);
    if (iVar3 == 0) {
      iVar3 = local_80 - local_84;
    }
    if (-1 < iVar3) goto LAB_0841bed9;
  }
  bVar1 = true;
LAB_0841bed9:
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,(string *)(param_1 + 8));
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::ServerService*>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::ServerService*>>>
    ::insert_unique(local_4c,this + 0x10,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
    local_a0 = local_2c[0];
  }
  *(ServerService **)(local_a0 + 0x14) = param_1;
  return bVar8;
}

