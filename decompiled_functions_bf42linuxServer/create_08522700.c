// Original: create
// Cleaned: create
// Address: 0x08522700


/* dice::bf::ai::WeaponTemplateManager::create(std::string) */

string * dice::bf::ai::WeaponTemplateManager::create(string *param_1,int param_2,string *param_3)

{
  bool bVar1;
  int iVar2;
  string *psVar3;
  WeaponTemplate *pWVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  char *pcVar13;
  int iVar14;
  uint local_1a4;
  uint local_1a0;
  undefined4 local_19c;
  string local_198 [12];
  string local_18c [4];
  undefined4 local_188;
  WeaponTemplate *local_17c [4];
  WeaponTemplate *local_16c;
  WeaponTemplate *local_15c [4];
  WeaponTemplate *local_14c;
  WeaponTemplate *local_13c [64];
  WeaponTemplate *local_3c [4];
  WeaponTemplate *local_2c [7];
  
  iVar2 = param_2 + 4;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>>
  ::find((string *)local_2c);
  local_3c[0] = *(WeaponTemplate **)(param_2 + 4);
  if (local_2c[0] != local_3c[0]) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    std::operator+((char *)local_17c,(string *)"Error: Template \'");
    std::string::string(param_1,(string *)local_17c);
    strlen("\' already exists");
    pcVar13 = "\' already exists";
    goto LAB_0852277f;
  }
  psVar3 = operator_new(8);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)psVar3 = &DAT_0871273c;
  *(string **)(param_2 + 0x10) = psVar3;
  std::string::assign(psVar3);
  iVar14 = *(int *)(param_2 + 0x10);
  pWVar4 = operator_new(0x48);
  WeaponTemplate::WeaponTemplate(pWVar4,*(int *)(param_2 + 0x14));
  *(WeaponTemplate **)(iVar14 + 4) = pWVar4;
  iVar14 = iVar2;
  psVar3 = param_3;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>>
  ::lower_bound((string *)local_17c);
  bVar1 = false;
  local_16c = *(WeaponTemplate **)(param_2 + 4);
  if (local_17c[0] == local_16c) {
LAB_085228c9:
    bVar1 = true;
  }
  else {
    local_1a4 = *(uint *)(*(int *)(local_17c[0] + 0x10) + -0xc);
    local_1a0 = *(uint *)(*(byte **)param_3 + -0xc);
    puVar5 = &local_1a4;
    if (local_1a0 <= local_1a4) {
      puVar5 = &local_1a0;
    }
    uVar8 = *puVar5;
    bVar11 = false;
    bVar12 = true;
    pbVar9 = *(byte **)param_3;
    pbVar10 = *(byte **)(local_17c[0] + 0x10);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    iVar6 = (int)(char)((!bVar11 && !bVar12) - bVar11);
    if (iVar6 == 0) {
      iVar6 = local_1a0 - local_1a4;
    }
    if (iVar6 < 0) goto LAB_085228c9;
  }
  if (bVar1) {
    local_14c = local_17c[0];
    std::string::string(local_18c,param_3);
    psVar3 = (string *)local_13c;
    local_13c[0] = local_14c;
    local_188 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>>
    ::insert_unique(local_15c,iVar2,psVar3,local_18c);
    local_17c[0] = local_15c[0];
    std::string::~string(local_18c);
    iVar14 = iVar2;
  }
  *(undefined4 *)(local_17c[0] + 0x14) = *(undefined4 *)(param_2 + 0x10);
  piVar7 = (int *)(**(code **)(*ref2::io::mainConsole + 0x80))(ref2::io::mainConsole,iVar14,psVar3);
  if (*(int *)(*piVar7 + -0xc) != 0) {
    iVar2 = *(int *)(param_2 + 0x10);
    std::
    _Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
    ::lower_bound(local_17c);
    local_16c = *(WeaponTemplate **)(param_2 + 0x18);
    bVar1 = false;
    if ((local_17c[0] == local_16c) || (*(uint *)(iVar2 + 4) < *(uint *)(local_17c[0] + 0x10))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_14c = local_17c[0];
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_13c[0] = (WeaponTemplate *)&DAT_0871273c;
      local_19c = *(undefined4 *)(iVar2 + 4);
      std::string::string(local_198,(string *)local_13c);
      local_3c[0] = local_14c;
      std::
      _Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
      ::insert_unique(local_15c,param_2 + 0x18,local_3c,&local_19c);
      local_17c[0] = local_15c[0];
      std::string::~string(local_198);
      std::string::~string((string *)local_13c);
    }
    std::string::assign((string *)(local_17c[0] + 0x14));
  }
  std::operator+((char *)local_17c,(string *)"WeaponTemplate \'");
  std::string::string(param_1,(string *)local_17c);
  strlen("\' successfully created");
  pcVar13 = "\' successfully created";
LAB_0852277f:
  std::string::append((char *)param_1,(uint)pcVar13);
  LOCK();
  pWVar4 = local_17c[0] + -4;
  iVar2 = *(int *)pWVar4;
  *(int *)pWVar4 = *(int *)pWVar4 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
  }
  return param_1;
}

