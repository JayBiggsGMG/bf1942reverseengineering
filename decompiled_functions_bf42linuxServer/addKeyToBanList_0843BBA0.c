// Original: addKeyToBanList
// Cleaned: addKeyToBanList
// Address: 0x0843BBA0


/* dice::ref2::io::NetServer::addKeyToBanList(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::NetServer::addKeyToBanList(NetServer *this,string *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c [4];
  pair<std::string_const,dice::ref2::io::BanInfo> local_6c [16];
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  cVar2 = parseBanTime(this,param_2,(BanInfo *)&local_84);
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    bVar1 = false;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
    ::lower_bound((string *)local_2c);
    local_3c = *(int *)(this + 0xb0);
    if ((local_2c[0] == local_3c) || (iVar4 = std::string::compare(param_1), iVar4 < 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      local_8c = 0;
      local_88 = 0;
      local_5c = local_2c[0];
      std::pair<std::string_const,dice::ref2::io::BanInfo>::pair
                (local_6c,param_1,(BanInfo *)&local_8c);
      local_7c[0] = local_5c;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
      ::insert_unique(local_4c,this + 0xb0,local_7c,local_6c);
      local_2c[0] = local_4c[0];
      std::string::~string((string *)local_6c);
    }
    *(undefined4 *)(local_2c[0] + 0x18) = local_80;
    *(undefined4 *)(local_2c[0] + 0x14) = local_84;
    *(undefined4 *)(this + 200) = *(undefined4 *)(*(int *)(this + 0xb0) + 8);
    uVar3 = 1;
  }
  return uVar3;
}

