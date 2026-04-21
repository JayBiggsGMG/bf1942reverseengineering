// Original: setVehicle
// Cleaned: setVehicle
// Address: 0x0848AAC0


/* dice::bf::ai::AISettings::setVehicle(int, std::string) */

void __thiscall dice::bf::ai::AISettings::setVehicle(AISettings *this,int param_1,string *param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  undefined1 *local_190;
  uint local_178;
  uint local_174;
  undefined1 local_170 [4];
  string local_16c [4];
  undefined4 local_168;
  undefined1 *local_15c [4];
  undefined1 *local_14c;
  undefined1 *local_13c [4];
  undefined1 *local_12c;
  undefined1 *local_11c [67];
  
  if (*(int *)(this + 0xc) == -1) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  if (*(int *)(this + 0xc) <= param_1) {
    return;
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::lower_bound((string *)local_15c);
  bVar1 = false;
  local_14c = *(undefined1 **)(this + 0x7c);
  local_190 = local_15c[0];
  if (local_15c[0] != local_14c) {
    local_178 = *(uint *)(*(int *)(local_15c[0] + 0x10) + -0xc);
    local_174 = *(uint *)(*(byte **)param_3 + -0xc);
    puVar2 = &local_178;
    if (local_174 <= local_178) {
      puVar2 = &local_174;
    }
    uVar4 = *puVar2;
    bVar8 = false;
    bVar9 = true;
    pbVar6 = *(byte **)param_3;
    pbVar7 = *(byte **)(local_15c[0] + 0x10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar8 = *pbVar6 < *pbVar7;
      bVar9 = *pbVar6 == *pbVar7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar9);
    iVar3 = (int)(char)((!bVar8 && !bVar9) - bVar8);
    if (iVar3 == 0) {
      iVar3 = local_174 - local_178;
    }
    if (-1 < iVar3) goto LAB_0848abab;
  }
  bVar1 = true;
LAB_0848abab:
  if (bVar1) {
    local_12c = local_15c[0];
    std::string::string(local_16c,param_3);
    local_11c[0] = local_12c;
    local_168 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::insert_unique(local_13c,this + 0x7c,local_11c,local_16c);
    local_15c[0] = local_13c[0];
    std::string::~string(local_16c);
    local_190 = local_15c[0];
  }
  *(int *)(local_190 + 0x14) = param_1;
  uVar5 = param_1 + 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_15c[0] = &DAT_0871273c;
  uVar4 = *(int *)(this + 0x8c) - *(int *)(this + 0x88) >> 2;
  if (uVar5 < uVar4) {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_170,(vector<std::string,std::allocator<std::string>> *)(this + 0x88),
               *(int *)(this + 0x88) + uVar5 * 4,*(undefined4 *)(this + 0x8c));
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x88),
               *(undefined4 *)(this + 0x8c),uVar5 - uVar4,local_15c);
  }
  std::string::~string((string *)local_15c);
  std::string::assign((string *)(param_1 * 4 + *(int *)(this + 0x88)));
  return;
}

