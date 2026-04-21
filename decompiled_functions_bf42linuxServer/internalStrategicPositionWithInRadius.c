// Original: internalStrategicPositionWithInRadius
// Cleaned: internalStrategicPositionWithInRadius
// Address: 0x08610490


/* dice::bf::ai::StrategicMap::internalStrategicPositionWithInRadius(dice::bf::ai::StrategicMap::StrategicCell&,
   dice::bf::ai::MapPos const&, dice::bf::ai::MapPos, std::vector<dice::bf::ai::MapPos,
   std::allocator<dice::bf::ai::MapPos> >&, float, int) */

void dice::bf::ai::StrategicMap::internalStrategicPositionWithInRadius
               (int param_1,uint *param_2,int *param_3,uint param_4,undefined4 param_5,uint param_6,
               vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *param_7,
               float param_8,int param_9)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar5 = (int)param_6 >> 6;
  iVar9 = (int)param_4 >> 6;
  iVar6 = StrategicCell::getPositionX
                    ((StrategicCell *)
                     (((iVar5 << ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) + iVar9) * 0x10 +
                     *(int *)(param_1 + 4)),param_9);
  iVar6 = iVar6 + (param_4 & 0xffffffc0);
  local_24 = StrategicCell::getPositionZ
                       ((StrategicCell *)
                        (((iVar5 << ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) + iVar9) * 0x10
                        + *(int *)(param_1 + 4)),param_9);
  local_28 = param_9;
  local_24 = (param_6 & 0xffffffc0) + local_24;
  piVar2 = *(int **)(param_7 + 4);
  local_2c = iVar6;
  if (piVar2 == *(int **)(param_7 + 8)) {
    std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_insert_aux
              (param_7,piVar2,&local_2c,piVar2);
  }
  else {
    iVar10 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar6;
      piVar2[1] = param_9;
      piVar2[2] = local_24;
      iVar10 = *(int *)(param_7 + 4);
    }
    *(int *)(param_7 + 4) = iVar10 + 0xc;
  }
  iVar10 = *param_3 - *(int *)(*(int *)(param_7 + 4) + -0xc);
  iVar6 = param_3[2] - *(int *)(*(int *)(param_7 + 4) + -4);
  if ((float)(iVar10 * iVar10 + iVar6 * iVar6) <= param_8) {
    iVar6 = 0;
    do {
      bVar3 = (byte)param_9;
      uVar8 = *param_2;
      bVar7 = (byte)iVar6;
      if ((1 << (bVar7 & 0x1f) & uVar8 >> (bVar3 * '\x04' & 0x1f)) == 0) {
LAB_08610672:
        if ((1 << (bVar7 & 0x1f) & (uVar8 >> 0x10) >> (bVar3 * '\x04' & 0x1f)) == 0) {
LAB_08610760:
          uVar8 = param_6 - 0x40;
          bVar4 = false;
          if ((((MapPos::mMaskX ^ 0xffffffff) & param_4) == 0) &&
             (((MapPos::mMaskZ ^ 0xffffffff) & uVar8) == 0)) {
            bVar4 = true;
          }
          if (bVar4) {
            puVar11 = (uint *)(((((int)uVar8 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)
                                ) + iVar9) * 0x10 + *(int *)(param_1 + 4));
            bVar1 = (byte)puVar11[3];
            iVar10 = 1 << (bVar7 & 0x1f);
            if ((((iVar10 << 4 & (uint)bVar1) != 0) &&
                (((int)(uint)bVar1 >> (bVar7 & 0x1f) & 1U) == 0)) &&
               ((1 << (bVar3 & 0x1f) & *puVar11 >> (bVar7 * '\x04' & 0x1f)) != 0)) {
              *(byte *)(puVar11 + 3) = bVar1 | (byte)iVar10;
              bVar4 = false;
              internalStrategicPositionWithInRadius
                        (param_1,puVar11,param_3,param_4,0,uVar8,param_7,param_8,iVar6);
              uVar8 = 0x40 - param_4;
              if ((((MapPos::mMaskX ^ 0xffffffff) & uVar8) == 0) &&
                 (((MapPos::mMaskZ ^ 0xffffffff) & param_6) == 0)) {
                bVar4 = true;
              }
              if (bVar4) {
                puVar11 = (uint *)(((iVar5 << ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                   ((int)uVar8 >> 6)) * 0x10 + *(int *)(param_1 + 4));
                bVar1 = (byte)puVar11[3];
                iVar10 = 1 << (bVar7 & 0x1f);
                if ((((iVar10 << 4 & (uint)bVar1) != 0) &&
                    (((int)(uint)bVar1 >> (bVar7 & 0x1f) & 1U) == 0)) &&
                   ((1 << (bVar3 & 0x1f) & (*puVar11 >> 0x10) >> (bVar7 * '\x04' & 0x1f)) != 0)) {
                  *(byte *)(puVar11 + 3) = bVar1 | (byte)iVar10;
                  internalStrategicPositionWithInRadius
                            (param_1,puVar11,param_3,uVar8,0,param_6,param_7,param_8,iVar6);
                }
              }
            }
          }
        }
        else {
          uVar8 = param_4 + 0x40;
          bVar4 = false;
          if ((((MapPos::mMaskX ^ 0xffffffff) & uVar8) == 0) &&
             (((MapPos::mMaskZ ^ 0xffffffff) & param_6) == 0)) {
            bVar4 = true;
          }
          if (bVar4) {
            iVar10 = *(int *)(param_1 + 4) +
                     ((iVar5 << ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) + ((int)uVar8 >> 6))
                     * 0x10;
            if (((int)(uint)*(byte *)(iVar10 + 0xc) >> (bVar7 & 0x1f) & 1U) == 0) {
              *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) | (byte)(1 << (bVar7 & 0x1f));
              internalStrategicPositionWithInRadius
                        (param_1,iVar10,param_3,uVar8,0,param_6,param_7,param_8,iVar6);
              goto LAB_08610760;
            }
          }
        }
      }
      else {
        uVar8 = param_6 + 0x40;
        bVar4 = false;
        if ((((MapPos::mMaskX ^ 0xffffffff) & param_4) == 0) &&
           (((MapPos::mMaskZ ^ 0xffffffff) & uVar8) == 0)) {
          bVar4 = true;
        }
        if (bVar4) {
          iVar10 = *(int *)(param_1 + 4) +
                   ((((int)uVar8 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) + iVar9) *
                   0x10;
          if (((int)(uint)*(byte *)(iVar10 + 0xc) >> (bVar7 & 0x1f) & 1U) == 0) {
            *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) | (byte)(1 << (bVar7 & 0x1f));
            internalStrategicPositionWithInRadius
                      (param_1,iVar10,param_3,param_4,0,uVar8,param_7,param_8,iVar6);
            uVar8 = *param_2;
            goto LAB_08610672;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
  }
  return;
}

