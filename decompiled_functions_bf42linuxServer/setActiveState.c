// Original: setActiveState
// Cleaned: setActiveState
// Address: 0x0832F450


/* dice::anim::AnimationStateMachine::setActiveState(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::setActiveState(AnimationStateMachine *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  string *psVar5;
  ostream *poVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  undefined4 uVar15;
  byte *local_16c;
  uint local_168;
  uint local_164;
  int *local_160;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  local_160 = *(int **)(this + 0x10);
  if (local_160 != *(int **)(this + 0x14)) {
    local_16c = *(byte **)param_1;
    do {
      iVar2 = *local_160;
      local_168 = *(uint *)(*(int *)(iVar2 + 0xf0) + -0xc);
      local_164 = *(uint *)(local_16c + -0xc);
      puVar3 = std::min<unsigned_int>(&local_168,&local_164);
      uVar7 = *puVar3;
      local_16c = *(byte **)param_1;
      bVar10 = false;
      bVar11 = true;
      pbVar8 = *(byte **)(iVar2 + 0xf0);
      pbVar9 = local_16c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      iVar4 = (int)(char)((!bVar10 && !bVar11) - bVar10);
      if (iVar4 == 0) {
        iVar4 = local_168 - local_164;
      }
      if (iVar4 == 0) {
        *(int *)(this + 0x428) = iVar2;
        return;
      }
      local_160 = local_160 + 1;
    } while (local_160 != *(int **)(this + 0x14));
  }
  uVar12 = (**(code **)(*ref2::io::mainConsole + 0x78))(ref2::io::mainConsole);
  uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if (*(int *)(*(int *)uVar12 + -0xc) != 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar13,paVar14,uVar15)
    ;
    psVar5 = (string *)(**(code **)(*ref2::io::mainConsole + 0x78))(ref2::io::mainConsole);
    poVar6 = std::operator<<(local_fc,psVar5);
    poVar6 = std::operator<<(poVar6," state not found: ");
    std::operator<<(poVar6,param_1);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return;
}

