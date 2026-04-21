// Original: execute
// Cleaned: execute
// Address: 0x0860DE10


/* dice::bf::ai::TaskGetStrategicCellInfoNo::execute() */

void __thiscall dice::bf::ai::TaskGetStrategicCellInfoNo::execute(TaskGetStrategicCellInfoNo *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  StrategicCell *this_00;
  longdouble lVar5;
  uint local_1bc;
  int local_1ac;
  int local_1a8;
  int local_2c;
  int local_28;
  int local_24;
  
  local_1ac = 0x100000;
  iVar3 = *(int *)(this + 0x1c0);
  if ((iVar3 < 0) || (*(int *)(this + 0x1cc) < 0)) {
    *(undefined4 *)(this + 0x1c0) = 0xffffffff;
    local_1a8 = 0;
    local_1bc = *(uint *)(this + 0x30);
    do {
      iVar3 = *(int *)(*(int *)(this + 0x3c) + 0x38);
      this_00 = (StrategicCell *)
                ((((int)local_1bc >> 6) +
                 ((*(int *)(this + 0x38) >> 6) << ((byte)*(undefined4 *)(iVar3 + 0x10) & 0x1f))) *
                 0x10 + *(int *)(iVar3 + 4));
      uVar1 = 1 << ((byte)local_1a8 & 0x1f);
      if (((uVar1 << 4 & (uint)(byte)this_00[0xc]) != 0) && ((*(uint *)(this + 0x1c4) & uVar1) == 0)
         ) {
        iVar2 = StrategicMap::StrategicCell::getPositionX(this_00,local_1a8);
        uVar1 = *(uint *)(this + 0x38);
        local_24 = StrategicMap::StrategicCell::getPositionZ
                             ((StrategicCell *)
                              (((((int)uVar1 >> 6) << ((byte)*(undefined4 *)(iVar3 + 0x10) & 0x1f))
                               + (*(int *)(this + 0x30) >> 6)) * 0x10 + *(int *)(iVar3 + 4)),
                              local_1a8);
        local_24 = (uVar1 & 0xffffffc0) + local_24;
        local_28 = local_1a8;
        local_2c = iVar2 + (local_1bc & 0xffffffc0);
        AStarLocalSearch::setHeightOfExtPos
                  (*(Vehicle **)(this + 0x3c),(MapPos *)&local_2c,
                   (bool)((byte)((int)(uint)*(byte *)((((*(int *)(this + 0x38) >> 6) <<
                                                       ((byte)*(undefined4 *)
                                                               (*(int *)(*(int *)(this + 0x3c) +
                                                                        0x38) + 0x10) & 0x1f)) +
                                                      (*(int *)(this + 0x30) >> 6)) * 0x10 +
                                                      *(int *)(*(int *)(*(int *)(this + 0x3c) + 0x38
                                                                       ) + 4) + 0xc) >>
                                ((byte)local_1a8 & 0x1f)) & 1));
        local_1bc = *(uint *)(this + 0x30);
        iVar3 = local_2c - local_1bc;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        iVar2 = local_1bc - local_2c;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        lVar5 = (longdouble)iVar2;
        if ((longdouble)iVar3 < lVar5) {
          lVar5 = (longdouble)iVar3;
        }
        iVar3 = (int)ROUND(lVar5);
        iVar2 = local_24 - *(int *)(this + 0x38);
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        iVar4 = *(int *)(this + 0x38) - local_24;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        lVar5 = (longdouble)iVar4;
        if ((longdouble)iVar2 < lVar5) {
          lVar5 = (longdouble)iVar2;
        }
        iVar2 = (int)ROUND(lVar5);
        iVar4 = iVar3;
        if (iVar3 < iVar2) {
          iVar4 = iVar2;
          iVar2 = iVar3;
        }
        if ((int)(short)((short)iVar2 * 0x17) + (iVar4 - iVar2) < local_1ac) {
          iVar3 = local_2c - local_1bc;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          iVar2 = local_1bc - local_2c;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          lVar5 = (longdouble)iVar2;
          if ((longdouble)iVar3 < lVar5) {
            lVar5 = (longdouble)iVar3;
          }
          iVar3 = (int)ROUND(lVar5);
          iVar2 = local_24 - *(int *)(this + 0x38);
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          iVar4 = *(int *)(this + 0x38) - local_24;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          lVar5 = (longdouble)iVar4;
          if ((longdouble)iVar2 < lVar5) {
            lVar5 = (longdouble)iVar2;
          }
          iVar2 = (int)ROUND(lVar5);
          iVar4 = iVar3;
          if (iVar3 < iVar2) {
            iVar4 = iVar2;
            iVar2 = iVar3;
          }
          local_1ac = (int)(short)((short)iVar2 * 0x17) + (iVar4 - iVar2);
          *(int *)(this + 0x1c0) = local_1a8;
        }
      }
      local_1a8 = local_1a8 + 1;
    } while (local_1a8 < 4);
    iVar3 = *(int *)(this + 0x1c0);
    if (-1 < iVar3) {
      *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | 1 << ((byte)iVar3 & 0x1f);
      AStarLocalSearch::setHeightOfExtPos
                (*(Vehicle **)(this + 0x3c),(MapPos *)&local_2c,
                 (bool)((byte)((int)(uint)*(byte *)((((*(int *)(this + 0x38) >> 6) <<
                                                     ((byte)*(undefined4 *)
                                                             (*(int *)(*(int *)(this + 0x3c) + 0x38)
                                                             + 0x10) & 0x1f)) +
                                                    ((int)local_1bc >> 6)) * 0x10 +
                                                    *(int *)(*(int *)(*(int *)(this + 0x3c) + 0x38)
                                                            + 4) + 0xc) >> ((byte)iVar3 & 0x1f)) & 1
                       ));
      TaskStrategicPlayerMapSearch::init
                ((TaskStrategicPlayerMapSearch *)(this + 0x40),*(EVP_PKEY_CTX **)(this + 0x3c));
      Task::scheduleTask((Task *)this,(double)ZEXT48((TaskStrategicPlayerMapSearch *)(this + 0x40)),
                         false);
      Task::rescheduleThisTask((Task *)this,0.0);
      return;
    }
  }
  **(int **)(this + 0x1bc) = iVar3;
  return;
}

