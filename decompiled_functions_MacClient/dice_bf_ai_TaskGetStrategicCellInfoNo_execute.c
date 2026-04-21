/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskGetStrategicCellInfoNo::execute
 * Entry: 00653944
 * Naming: semantic
 */


/* dice::bf::ai::TaskGetStrategicCellInfoNo::execute() */

void __thiscall dice::bf::ai::TaskGetStrategicCellInfoNo::execute(TaskGetStrategicCellInfoNo *this)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_90;
  uint local_8c;
  int local_88;
  uint local_84 [3];
  int local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  longlong local_50;
  
  uVar10 = *(uint *)(this + 0x1c0);
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  iVar12 = 0x100000;
  if (((int)uVar10 < 0) || (*(int *)(this + 0x1cc) < 0)) {
    dVar16 = 4503601774854144.0;
    *(undefined4 *)(this + 0x1c0) = 0xffffffff;
    uVar10 = 0;
    iVar13 = 0;
    do {
      uVar7 = 1 << (uVar10 & 0x3f);
      iVar3 = *(int *)(*(int *)(this + 0x3c) + 0x38);
      iVar11 = (int)*(uint *)(this + 0x38) >> 6;
      uVar6 = *(uint *)(iVar3 + 0x18);
      iVar4 = (int)*(uint *)(this + 0x30) >> 6;
      iVar3 = *(int *)(iVar3 + 0xc);
      if (((uVar7 << 4 & (uint)*(byte *)(iVar3 + ((iVar11 << (uVar6 & 0x3f)) + iVar4) * 0x10 + 0xc))
           != 0) && ((*(uint *)(this + 0x1c4) & uVar7) == 0)) {
        iVar5 = iVar3 + ((iVar11 << (uVar6 & 0x3f)) + iVar4) * 0x10 + iVar13;
        local_88 = (*(uint *)(this + 0x38) & 0xffffffc0) + (*(byte *)(iVar5 + 5) & 0x3f);
        local_90 = (*(uint *)(this + 0x30) & 0xffffffc0) + (*(byte *)(iVar5 + 4) & 0x3f);
        local_8c = uVar10;
        AStarLocalSearch::setHeightOfExtPos
                  (*(int *)(this + 0x3c),&local_90,
                   (-((ulonglong)
                      *(byte *)(iVar3 + ((iVar11 << (uVar6 & 0x3f)) + iVar4) * 0x10 + 0xc) &
                     (ulonglong)uVar7) << 0x20) >> 0x3f);
        iVar11 = local_90;
        iVar3 = *(int *)(this + 0x30);
        uVar6 = _abs(iVar3 - local_90);
        uStack_64 = uVar6 ^ 0x80000000;
        dVar15 = (double)(float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) - dVar16);
        uVar7 = _abs(iVar11 - iVar3);
        iVar3 = local_88;
        uStack_5c = uVar7 ^ 0x80000000;
        dVar14 = (double)(float)((double)(CONCAT44(local_60,uVar7) ^ 0x80000000) - dVar16);
        if (dVar14 < dVar15) {
          dVar15 = dVar14;
        }
        iVar11 = (int)dVar15;
        local_58 = (longlong)iVar11;
        iVar4 = *(int *)(this + 0x38);
        uVar8 = _abs(iVar4 - local_88);
        uStack_64 = uVar8 ^ 0x80000000;
        dVar15 = (double)(float)((double)(CONCAT44(local_68,uVar8) ^ 0x80000000) - dVar16);
        uVar9 = _abs(iVar3 - iVar4);
        uStack_5c = uVar9 ^ 0x80000000;
        dVar14 = (double)(float)((double)(CONCAT44(local_60,uVar9) ^ 0x80000000) - dVar16);
        if (dVar14 < dVar15) {
          dVar15 = dVar14;
        }
        iVar3 = (int)dVar15;
        local_50 = (longlong)iVar3;
        iVar4 = iVar3;
        if (iVar11 < iVar3) {
          iVar4 = iVar11;
        }
        if (iVar11 < iVar3) {
          iVar11 = iVar3;
        }
        if ((iVar4 * 0x170000 >> 0x10) + (iVar11 - iVar4) < iVar12) {
          fVar1 = (float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) - dVar16);
          fVar2 = (float)((double)(CONCAT44(local_60,uVar7) ^ 0x80000000) - dVar16);
          if (fVar2 < fVar1) {
            fVar1 = fVar2;
          }
          uStack_64 = uVar8 ^ 0x80000000;
          iVar12 = (int)fVar1;
          local_50 = (longlong)iVar12;
          uStack_5c = uVar9 ^ 0x80000000;
          fVar1 = (float)((double)(CONCAT44(local_68,uVar8) ^ 0x80000000) - dVar16);
          fVar2 = (float)((double)(CONCAT44(local_60,uVar9) ^ 0x80000000) - dVar16);
          if (fVar2 < fVar1) {
            fVar1 = fVar2;
          }
          iVar3 = (int)fVar1;
          local_58 = (longlong)iVar3;
          iVar11 = iVar3;
          if (iVar12 < iVar3) {
            iVar11 = iVar12;
          }
          if (iVar12 < iVar3) {
            iVar12 = iVar3;
          }
          *(uint *)(this + 0x1c0) = uVar10;
          iVar12 = (iVar11 * 0x170000 >> 0x10) + (iVar12 - iVar11);
        }
      }
      uVar10 = uVar10 + 1;
      iVar13 = iVar13 + 2;
    } while ((int)uVar10 < 4);
    uVar10 = *(uint *)(this + 0x1c0);
    if (-1 < (int)uVar10) {
      *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | 1 << (uVar10 & 0x3f);
      iVar12 = *(int *)(*(int *)(this + 0x3c) + 0x38);
      AStarLocalSearch::setHeightOfExtPos
                (*(int *)(this + 0x3c),&local_90,
                 (-((ulonglong)
                    *(byte *)(*(int *)(iVar12 + 0xc) +
                              (((*(int *)(this + 0x38) >> 6) << (*(uint *)(iVar12 + 0x18) & 0x3f)) +
                              (*(int *)(this + 0x30) >> 6)) * 0x10 + 0xc) &
                   (ulonglong)(uint)(1 << (*(uint *)(this + 0x1c0) & 0x3f))) << 0x20) >> 0x3f);
      local_84[2] = *(uint *)(this + 0x38) & 0xffffffc0;
      local_84[0] = *(uint *)(this + 0x30) & 0xffffffc0;
      local_84[1] = 0;
      local_78 = local_84[0] + 0x40;
      local_70 = local_84[2] + 0x40;
      local_74 = 0;
      TaskStrategicPlayerMapSearch::init
                ((Vehicle *)(this + 0x40),*(MapPos **)(this + 0x3c),(MapPos *)(this + 0x30),
                 (MapPos *)&local_90,(int)(this + 0x30),(int *)0x0,(MapPos *)(this + 0x1cc),
                 (MapPos *)local_84,*(float *)(this + 0x1c8));
      Task::scheduleTask(0.0,(longlong)(int)this,(longlong)(int)this + 0x40);
      Task::rescheduleThisTask((Task *)this,0.0);
      return;
    }
  }
  **(uint **)(this + 0x1bc) = uVar10;
  return;
}


