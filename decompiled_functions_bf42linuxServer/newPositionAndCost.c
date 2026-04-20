// Original: newPositionAndCost
// Cleaned: newPositionAndCost
// Address: 0x085FE420


/* dice::bf::ai::AStarStrategicSearch::newPositionAndCost(dice::bf::ai::MapPos const&, int,
   dice::bf::ai::MapPos&, int&) const */

int __thiscall
dice::bf::ai::AStarStrategicSearch::newPositionAndCost
          (AStarStrategicSearch *this,MapPos *param_1,int param_2,MapPos *param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  StrategicCell *pSVar8;
  int iVar9;
  uint uVar10;
  byte local_184;
  byte local_180;
  byte local_17c;
  int local_178;
  int local_174;
  char local_16d;
  uint local_15c;
  undefined4 local_158;
  uint local_154;
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar9 = param_2 >> 2;
  local_178 = 0;
  local_174 = 0;
  if (iVar9 == 1) {
    local_17c = (byte)param_2 & 3;
    local_16d = (1 << local_17c &
                (*(uint *)((((*(int *)(param_1 + 8) >> 6) <<
                            ((byte)*(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x10) &
                            0x1f)) + (*(int *)param_1 >> 6)) * 0x10 +
                          *(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 4)) >> 0x10) >>
                ((byte)(*(int *)(param_1 + 4) << 2) & 0x1f)) != 0;
    local_174 = 0x40;
    goto LAB_085fe538;
  }
  if (iVar9 < 2) {
    if (iVar9 == 0) {
      local_16d = (1 << ((byte)param_2 & 3) &
                  *(uint *)((((*(int *)(param_1 + 8) >> 6) <<
                             ((byte)*(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x10) &
                             0x1f)) + (*(int *)param_1 >> 6)) * 0x10 +
                           *(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 4)) >>
                  ((byte)(*(int *)(param_1 + 4) << 2) & 0x1f)) != 0;
      local_178 = 0x40;
      goto LAB_085fe538;
    }
  }
  else {
    if (iVar9 == 2) {
      bVar3 = false;
      local_15c = *(uint *)param_1;
      uVar2 = *(undefined4 *)(param_1 + 4);
      local_154 = *(int *)(param_1 + 8) - 0x40;
      if ((((MapPos::mMaskX ^ 0xffffffff) & local_15c) == 0) &&
         (((MapPos::mMaskZ ^ 0xffffffff) & local_154) == 0)) {
        bVar3 = true;
      }
      local_16d = '\0';
      local_158 = uVar2;
      if (bVar3) {
        local_16d = '\0';
        pSVar8 = (StrategicCell *)
                 ((((int)local_15c >> 6) +
                  (((int)local_154 >> 6) <<
                  ((byte)*(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x10) & 0x1f))) *
                  0x10 + *(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 4));
        cVar5 = StrategicMap::StrategicCell::isUsed(pSVar8,param_2 & 3U);
        if ((cVar5 != '\0') &&
           (local_180 = (byte)uVar2,
           (1 << (local_180 & 0x1f) & *(uint *)pSVar8 >> (char)(param_2 & 3U) * '\x04') != 0)) {
          local_16d = '\x01';
        }
      }
      local_178 = -0x40;
      goto LAB_085fe538;
    }
    if (iVar9 == 3) {
      local_154 = *(uint *)(param_1 + 8);
      bVar3 = false;
      uVar2 = *(undefined4 *)(param_1 + 4);
      local_15c = *(int *)param_1 - 0x40;
      if ((((MapPos::mMaskX ^ 0xffffffff) & local_15c) == 0) &&
         (((MapPos::mMaskZ ^ 0xffffffff) & local_154) == 0)) {
        bVar3 = true;
      }
      local_16d = '\0';
      local_158 = uVar2;
      if (bVar3) {
        local_16d = '\0';
        pSVar8 = (StrategicCell *)
                 ((((int)local_15c >> 6) +
                  (((int)local_154 >> 6) <<
                  ((byte)*(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x10) & 0x1f))) *
                  0x10 + *(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 4));
        cVar5 = StrategicMap::StrategicCell::isUsed(pSVar8,param_2 & 3U);
        if ((cVar5 != '\0') &&
           (local_184 = (byte)uVar2,
           (1 << (local_184 & 0x1f) & (*(uint *)pSVar8 >> 0x10) >> (char)(param_2 & 3U) * '\x04') !=
           0)) {
          local_16d = '\x01';
        }
      }
      local_174 = -0x40;
      goto LAB_085fe538;
    }
  }
  ref2::formatString((ref2 *)&local_15c,"AStarStrategicSearch::newPositionAndCost switch default");
  std::string::string((string *)local_14c,"",local_13c);
  std::string::string((string *)local_12c,"",local_11c);
  ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c);
  std::operator<<(local_fc,(string *)&local_15c);
  ref2::Debug::~Debug(local_10c);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar9 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar9 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_15c - 4);
  iVar9 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c - 0xc));
  }
LAB_085fe538:
  if (local_16d == '\0') {
    iVar6 = *(int *)(this + 8);
  }
  else {
    iVar9 = *(int *)param_1;
    *(int *)param_3 = iVar9;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    iVar6 = *(int *)(param_1 + 8);
    uVar7 = iVar9 + local_174;
    *(uint *)param_3 = uVar7;
    uVar10 = param_2 & 3;
    *(int *)(param_3 + 8) = iVar6 + local_178;
    iVar9 = *(int *)(*(int *)(this + 0x18) + 0x38);
    iVar6 = StrategicMap::StrategicCell::getPositionX
                      ((StrategicCell *)
                       ((((iVar6 + local_178 >> 6) << ((byte)*(undefined4 *)(iVar9 + 0x10) & 0x1f))
                        + ((int)uVar7 >> 6)) * 0x10 + *(int *)(iVar9 + 4)),uVar10);
    iVar6 = (uVar7 & 0xffffffc0) + iVar6;
    uVar7 = *(uint *)(param_3 + 8);
    iVar9 = StrategicMap::StrategicCell::getPositionZ
                      ((StrategicCell *)
                       (((((int)uVar7 >> 6) << ((byte)*(undefined4 *)(iVar9 + 0x10) & 0x1f)) +
                        (*(int *)param_3 >> 6)) * 0x10 + *(int *)(iVar9 + 4)),uVar10);
    *(int *)param_3 = iVar6;
    *(uint *)(param_3 + 4) = uVar10;
    *(uint *)(param_3 + 8) = (uVar7 & 0xffffffc0) + iVar9;
    *(uint *)(param_3 + 4) = uVar10;
    bVar4 = false;
    bVar3 = false;
    if ((*(int *)(this + 0x1c) == *(int *)(this + 0x28)) ||
       ((*(int *)(this + 0x1c) <= iVar6 && (iVar6 < *(int *)(this + 0x28))))) {
      bVar3 = true;
    }
    if ((bVar3) &&
       (cVar5 = MapPos::isInside(param_3,*(int *)(param_3 + 8),*(int *)(this + 0x24),
                                 *(int *)(this + 0x30)), cVar5 != '\0')) {
      bVar4 = true;
    }
    if (bVar4) {
      iVar9 = *(int *)param_3 - *(int *)(this + 0x40);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      iVar6 = *(int *)(param_3 + 8) - *(int *)(this + 0x48);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      *param_4 = iVar6 + iVar9;
      iVar9 = *(int *)param_3 - *(int *)param_1;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      iVar6 = *(int *)(param_3 + 8) - *(int *)(param_1 + 8);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar6 = iVar6 + iVar9;
    }
    else {
      iVar6 = *(int *)(this + 8);
    }
  }
  return iVar6;
}

