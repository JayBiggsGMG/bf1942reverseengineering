/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::newPositionAndCost
 * Entry: 008d8ab0
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::newPositionAndCost(dice::bf::ai::MapPos const&, int,
   dice::bf::ai::MapPos&, int&) const */

ulonglong __thiscall
dice::bf::ai::AStarStrategicSearch::newPositionAndCost
          (AStarStrategicSearch *this,MapPos *param_1,int param_2,MapPos *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulonglong unaff_r24;
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  uint local_ec;
  uint local_e8;
  int local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  Debug aDStack_d0 [32];
  undefined1 auStack_b0 [144];
  undefined4 uStack_20;
  
  uStack_20 = (undefined4)unaff_r24;
  iVar9 = param_2 >> 2;
  iVar8 = 0;
  iVar7 = 0;
  if (iVar9 == 2) {
    local_ec = *(uint *)param_1;
    bVar4 = false;
    local_e8 = *(uint *)(param_1 + 4);
    local_e4 = (int)((ulonglong)*(uint *)(param_1 + 8) - 0x40);
    if (((local_ec & ~MapPos::mMaskX) == 0) &&
       (((ulonglong)*(uint *)(param_1 + 8) - 0x40 & ~(ulonglong)MapPos::mMaskZ) == 0)) {
      bVar4 = true;
    }
    if (bVar4) {
      puVar3 = (uint *)(*(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0xc) +
                       (((local_e4 >> 6) <<
                        (*(uint *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x18) & 0x3f)) +
                       ((int)local_ec >> 6)) * 0x10);
      unaff_r24 = 0;
      if ((((1 << (param_2 & 3U)) << 4 & (uint)*(byte *)(puVar3 + 3)) != 0) &&
         ((1 << (local_e8 & 0x3f) & *puVar3 >> ((param_2 & 3U) << 2)) != 0)) {
        unaff_r24 = 1;
      }
    }
    else {
      unaff_r24 = 0;
    }
    iVar8 = -0x40;
    goto LAB_008d8de0;
  }
  if (iVar9 < 2) {
    if (iVar9 == 0) {
      iVar8 = 0x40;
      uVar6 = (ulonglong)
              (1 << (param_2 & 3U) &
              *(uint *)(*(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0xc) +
                       (((*(int *)(param_1 + 8) >> 6) <<
                        (*(uint *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x18) & 0x3f)) +
                       (*(int *)param_1 >> 6)) * 0x10) >> ((*(uint *)(param_1 + 4) & 0xf) << 2));
      unaff_r24 = ((-uVar6 | uVar6) << 0x20) >> 0x3f;
      goto LAB_008d8de0;
    }
    if (-1 < iVar9) {
      iVar7 = 0x40;
      uVar6 = (ulonglong)
              (1 << (param_2 & 3U) &
              (*(uint *)(*(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0xc) +
                        (((*(int *)(param_1 + 8) >> 6) <<
                         (*(uint *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x18) & 0x3f)) +
                        (*(int *)param_1 >> 6)) * 0x10) >> 0x10) >>
              ((*(uint *)(param_1 + 4) & 0xf) << 2));
      unaff_r24 = ((-uVar6 | uVar6) << 0x20) >> 0x3f;
      goto LAB_008d8de0;
    }
  }
  else if (iVar9 < 4) {
    bVar4 = false;
    local_dc = *(uint *)(param_1 + 4);
    local_d8 = *(uint *)(param_1 + 8);
    local_e0 = (int)((ulonglong)*(uint *)param_1 - 0x40);
    if ((((ulonglong)*(uint *)param_1 - 0x40 & ~(ulonglong)MapPos::mMaskX) == 0) &&
       ((local_d8 & ~MapPos::mMaskZ) == 0)) {
      bVar4 = true;
    }
    if (bVar4) {
      puVar3 = (uint *)(*(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0xc) +
                       ((((int)local_d8 >> 6) <<
                        (*(uint *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x18) & 0x3f)) +
                       (local_e0 >> 6)) * 0x10);
      unaff_r24 = 0;
      if ((((1 << (param_2 & 3U)) << 4 & (uint)*(byte *)(puVar3 + 3)) != 0) &&
         ((1 << (local_dc & 0x3f) & (*puVar3 >> 0x10) >> ((param_2 & 3U) << 2)) != 0)) {
        unaff_r24 = 1;
      }
    }
    else {
      unaff_r24 = 0;
    }
    iVar7 = -0x40;
    goto LAB_008d8de0;
  }
  std::string::string(asStack_110,"");
  std::string::string(asStack_104,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_110,0,asStack_104);
  ref2::formatString((char *)asStack_f8,"AStarStrategicSearch::newPositionAndCost switch default");
  std::operator<<(auStack_b0,asStack_f8);
  std::string::~string(asStack_f8);
  ref2::Debug::~Debug(aDStack_d0);
  std::string::~string(asStack_104);
  std::string::~string(asStack_110);
LAB_008d8de0:
  if ((unaff_r24 & 0xff) == 0) {
    uVar6 = (ulonglong)*(uint *)(this + 8);
  }
  else {
    iVar9 = *(int *)param_1;
    iVar2 = *(int *)(param_1 + 8);
    *(int *)param_3 = iVar9;
    uVar11 = iVar2 + iVar8;
    uVar10 = iVar9 + iVar7;
    iVar9 = *(int *)(this + 0x18);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    iVar7 = *(int *)(this + 0x28);
    *(uint *)param_3 = uVar10;
    iVar8 = *(int *)(this + 0x1c);
    *(uint *)(param_3 + 8) = uVar11;
    bVar5 = false;
    bVar4 = false;
    iVar9 = *(int *)(*(int *)(iVar9 + 0x38) + 0xc) +
            ((((int)uVar11 >> 6) << (*(uint *)(*(int *)(iVar9 + 0x38) + 0x18) & 0x3f)) +
            ((int)uVar10 >> 6)) * 0x10 + (param_2 & 3U) * 2;
    bVar1 = *(byte *)(iVar9 + 5);
    iVar9 = (uVar10 & 0xffffffc0) + (*(byte *)(iVar9 + 4) & 0x3f);
    *(int *)param_3 = iVar9;
    *(uint *)(param_3 + 8) = (uVar11 & 0xffffffc0) + (bVar1 & 0x3f);
    *(uint *)(param_3 + 4) = param_2 & 3;
    if ((iVar8 == iVar7) || ((iVar8 <= iVar9 && (iVar9 < iVar7)))) {
      bVar4 = true;
    }
    if (bVar4) {
      bVar4 = false;
      if ((*(int *)(this + 0x24) == *(int *)(this + 0x30)) ||
         ((*(int *)(this + 0x24) <= *(int *)(param_3 + 8) &&
          (*(int *)(param_3 + 8) < *(int *)(this + 0x30))))) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar5 = true;
      }
    }
    if (bVar5) {
      iVar7 = _abs(*(int *)(param_3 + 8) - *(int *)(this + 0x48));
      iVar8 = _abs(iVar9 - *(int *)(this + 0x40));
      iVar9 = *(int *)(param_1 + 8);
      *param_4 = iVar8 + iVar7;
      iVar9 = _abs(*(int *)(param_3 + 8) - iVar9);
      iVar7 = _abs(*(int *)param_3 - *(int *)param_1);
      uVar6 = (longlong)iVar7 + (longlong)iVar9;
    }
    else {
      uVar6 = (ulonglong)*(uint *)(this + 8);
    }
  }
  return uVar6;
}


