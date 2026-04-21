// Original: createLandingZone
// Cleaned: createLandingZone
// Address: 0x0847B250


/* dice::bf::ai::AILandingZoneManager::createLandingZone(std::string const&, dice::ref2::Pos2
   const&, dice::ref2::Pos2 const&, dice::bf::ai::LandingZoneDirection) */

AILandingZone * __thiscall
dice::bf::ai::AILandingZoneManager::createLandingZone
          (AILandingZoneManager *this,string *param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  AILandingZone *pAVar5;
  undefined4 extraout_EDX;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  undefined4 local_180;
  int local_17c;
  AILandingZone *local_178;
  undefined1 local_160 [4];
  pair local_15c [16];
  int local_14c;
  AILandingZone *local_148;
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar4 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
  pAVar5 = operator_new(0x1c);
  AILandingZone::AILandingZone(pAVar5,param_1,iVar4,param_2,param_3,param_5);
  if (pAVar5 == (AILandingZone *)0x0) {
    uVar8 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar7 = (allocator *)&local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  iVar3 = *(int *)(this + 0x10);
  local_180 = 0;
  uVar1 = (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + 1;
  if (uVar1 < (uint)(*(int *)(this + 0x14) - iVar3 >> 2)) {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::erase
              (local_160,
               (vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>> *)
               (this + 0x10),iVar3 + uVar1 * 4,*(undefined4 *)(this + 0x14));
  }
  else {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::
    _M_fill_insert((vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                    *)(this + 0x10),*(undefined4 *)(this + 0x14),
                   uVar1 - (*(int *)(this + 0x14) - iVar3 >> 2),&local_180);
  }
  *(AILandingZone **)(iVar4 * 4 + *(int *)(this + 0x10)) = pAVar5;
  *(AILandingZone **)(this + 0x1c) = pAVar5;
  std::string::string((string *)&local_14c,param_1);
  local_148 = pAVar5;
  std::string::string((string *)&local_17c,(string *)&local_14c);
  local_178 = local_148;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AILandingZone*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>>
  ::insert_unique(local_15c);
  LOCK();
  piVar2 = (int *)(local_17c + -4);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  LOCK();
  piVar2 = (int *)(local_14c + -4);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
  }
  return pAVar5;
}

