// Original: create
// Cleaned: create
// Address: 0x0864DB40


/* dice::bf::ai::AIStrategicObjectManager::create(std::string, dice::ref2::Pos2, dice::ref2::Pos2,
   float, std::string const&) */

undefined4
dice::bf::ai::AIStrategicObjectManager::create
          (AIStrategicObjectManager *param_1,string *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  AIStrategicArea *pAVar2;
  int iVar3;
  undefined4 uVar4;
  AIStrategicObjectManager *this;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  uint local_1a4;
  uint local_1a0;
  AIStrategicArea *local_19c;
  string local_198 [12];
  string local_18c [4];
  undefined4 local_188;
  AIStrategicArea *local_17c [4];
  AIStrategicArea *local_16c;
  AIStrategicArea *local_15c [4];
  AIStrategicArea *local_14c;
  AIStrategicArea *local_13c [64];
  AIStrategicArea *local_3c [4];
  AIStrategicArea *local_2c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  local_17c[0] = *(AIStrategicArea **)(param_1 + 0x20);
  if (local_3c[0] != local_17c[0]) {
    *(AIStrategicArea **)(param_1 + 0x38) = local_17c[0];
    return 0;
  }
  pAVar2 = operator_new(0x18c);
  AIStrategicArea::AIStrategicArea(pAVar2,param_2,param_3,param_4,param_5,param_6,param_7);
  if (pAVar2 == (AIStrategicArea *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x20);
    return 0;
  }
  iVar3 = getNumberOfCategories(param_1);
  if (iVar3 < 1) {
    *(undefined4 *)(pAVar2 + 0xf8) = 0;
  }
  else {
    uVar4 = getCategoryFromName((string *)param_1);
    *(undefined4 *)(pAVar2 + 0xf8) = uVar4;
  }
  this = (AIStrategicObjectManager *)getInstance();
  addStrategicObject(this,(AIStrategicObject *)pAVar2);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
  ::lower_bound((string *)local_17c);
  bVar1 = false;
  local_16c = *(AIStrategicArea **)(param_1 + 0x20);
  if (local_17c[0] != local_16c) {
    local_1a0 = *(uint *)(*(byte **)param_2 + -0xc);
    local_1a4 = *(uint *)(*(int *)(local_17c[0] + 0x10) + -0xc);
    puVar5 = &local_1a4;
    if (local_1a0 <= local_1a4) {
      puVar5 = &local_1a0;
    }
    uVar6 = *puVar5;
    bVar9 = false;
    bVar10 = true;
    pbVar7 = *(byte **)param_2;
    pbVar8 = *(byte **)(local_17c[0] + 0x10);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar9 = *pbVar7 < *pbVar8;
      bVar10 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    iVar3 = (int)(char)((!bVar9 && !bVar10) - bVar9);
    if (iVar3 == 0) {
      iVar3 = local_1a0 - local_1a4;
    }
    if (-1 < iVar3) goto LAB_0864dd2e;
  }
  bVar1 = true;
LAB_0864dd2e:
  if (bVar1) {
    local_14c = local_17c[0];
    std::string::string(local_18c,param_2);
    local_13c[0] = local_14c;
    local_188 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
    ::insert_unique(local_15c,param_1 + 0x20,local_13c,local_18c);
    local_17c[0] = local_15c[0];
    std::string::~string(local_18c);
  }
  *(AIStrategicArea **)(local_17c[0] + 0x14) = pAVar2;
  std::
  _Rb_tree<dice::bf::ai::AIStrategicArea*,std::pair<dice::bf::ai::AIStrategicArea*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::less<dice::bf::ai::AIStrategicArea*>,std::allocator<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>>
  ::lower_bound(local_17c);
  bVar1 = false;
  local_16c = *(AIStrategicArea **)(param_1 + 0x2c);
  if ((local_17c[0] == local_16c) || (pAVar2 < *(AIStrategicArea **)(local_17c[0] + 0x10))) {
    bVar1 = true;
  }
  if (bVar1) {
    local_14c = local_17c[0];
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_13c[0] = (AIStrategicArea *)&DAT_0871273c;
    local_19c = pAVar2;
    std::string::string(local_198,(string *)local_13c);
    local_3c[0] = local_14c;
    std::
    _Rb_tree<dice::bf::ai::AIStrategicArea*,std::pair<dice::bf::ai::AIStrategicArea*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::less<dice::bf::ai::AIStrategicArea*>,std::allocator<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>>
    ::insert_unique(local_15c,param_1 + 0x2c,local_3c,&local_19c);
    local_17c[0] = local_15c[0];
    std::string::~string(local_198);
    std::string::~string((string *)local_13c);
  }
  std::string::assign((string *)(local_17c[0] + 0x14));
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
  ::find((string *)local_17c);
  *(AIStrategicArea **)(param_1 + 0x38) = local_17c[0];
  return 1;
}

