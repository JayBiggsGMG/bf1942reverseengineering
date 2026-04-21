/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::internalStrategicPositionWithInRadius
 * Entry: 00655f48
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::internalStrategicPositionWithInRadius(dice::bf::ai::StrategicMap::StrategicCell&,
   dice::bf::ai::MapPos const&, dice::bf::ai::MapPos, std::vector<dice::bf::ai::MapPos,
   std::allocator<dice::bf::ai::MapPos> >&, float, int) */

void dice::bf::ai::StrategicMap::internalStrategicPositionWithInRadius
               (double param_1_00,int param_1,uint *param_2,int *param_4,ulonglong param_5,
               undefined4 param_6,ulonglong param_7,int *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar14;
  undefined8 uVar13;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uStack00000024;
  undefined4 uStack00000028;
  uint uStack0000002c;
  uint in_stack_00000038;
  uint local_c0;
  int local_8c;
  uint local_88;
  int local_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  
  uVar10 = (uint)param_5;
  uVar12 = (uint)param_7;
  iVar3 = (int)uVar12 >> 6;
  iVar14 = 0x655f84;
  iVar4 = (int)uVar10 >> 6;
  iVar7 = *(int *)(param_1 + 0xc) + ((iVar3 << (*(uint *)(param_1 + 0x18) & 0x3f)) + iVar4) * 0x10 +
          in_stack_00000038 * 2;
  local_84 = (uVar12 & 0xffffffc0) + (*(byte *)(iVar7 + 5) & 0x3f);
  local_c0 = (uint)local_c0._1_3_;
  local_8c = (uVar10 & 0xffffffc0) + (*(byte *)(iVar7 + 4) & 0x3f);
  local_88 = in_stack_00000038;
  uStack00000024 = uVar10;
  uStack00000028 = param_6;
  uStack0000002c = uVar12;
  std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
            (param_8,&local_8c,local_c0);
  local_80 = 0x43300000;
  piVar11 = (int *)(*param_8 + (param_8[1] + -1) * 0xc);
  iVar8 = param_4[2] - piVar11[2];
  iVar7 = *param_4 - *piVar11;
  uStack_7c = iVar7 * iVar7 + iVar8 * iVar8 ^ 0x80000000;
  if ((double)(float)((double)CONCAT44(0x43300000,uStack_7c) - *(double *)(iVar14 + 0x190b5c)) <=
      param_1_00) {
    uVar16 = 0;
    local_70 = 0;
    uVar13 = 0;
    local_74 = 0;
    uVar1 = 1 << (in_stack_00000038 & 0x3f);
    local_78 = 0;
    uVar17 = (ulonglong)uStack00000024 + 0x40;
    uVar18 = 0x40 - (ulonglong)uStack00000024;
    uVar15 = 0;
    do {
      uVar2 = 1 << (uVar15 & 0x3f);
      bVar5 = (byte)uVar2;
      if ((uVar2 & *param_2 >> (in_stack_00000038 << 2 & 0x3c)) == 0) {
LAB_00656150:
        if ((uVar2 & (*param_2 >> 0x10) >> (in_stack_00000038 << 2 & 0x3c)) == 0) {
LAB_006561fc:
          bVar6 = false;
          iVar7 = (int)(param_7 - 0x40);
          if ((param_5 & ~(ulonglong)MapPos::mMaskX) == 0) {
            if ((param_7 - 0x40 & ~(ulonglong)MapPos::mMaskZ) == 0) {
              bVar6 = true;
            }
          }
          if (bVar6) {
            puVar9 = (uint *)(*(int *)(param_1 + 0xc) +
                             (((iVar7 >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) + iVar4) * 0x10);
            if (((uint)*(byte *)(puVar9 + 3) & uVar2 << 4) != 0) {
              if (((*(byte *)(puVar9 + 3) & uVar2) == 0) &&
                 ((uVar1 & *puVar9 >> (uVar16 & 0x3f)) != 0)) {
                *(byte *)(puVar9 + 3) = *(byte *)(puVar9 + 3) | bVar5;
                internalStrategicPositionWithInRadius
                          (param_1_00,param_1,puVar9,param_4,uVar10,local_74,iVar7,param_8);
                bVar6 = false;
                iVar7 = (int)uVar18;
                if ((uVar18 & ~(ulonglong)MapPos::mMaskX) == 0) {
                  if ((param_7 & ~(ulonglong)MapPos::mMaskZ) == 0) {
                    bVar6 = true;
                  }
                }
                if (bVar6) {
                  puVar9 = (uint *)(*(int *)(param_1 + 0xc) +
                                   ((iVar3 << (*(uint *)(param_1 + 0x18) & 0x3f)) + (iVar7 >> 6)) *
                                   0x10);
                  if (((uint)*(byte *)(puVar9 + 3) & uVar2 << 4) != 0) {
                    if (((*(byte *)(puVar9 + 3) & uVar2) == 0) &&
                       ((uVar1 & (*puVar9 >> 0x10) >> (uVar16 & 0x3f)) != 0)) {
                      *(byte *)(puVar9 + 3) = *(byte *)(puVar9 + 3) | bVar5;
                      internalStrategicPositionWithInRadius
                                (param_1_00,param_1,puVar9,param_4,iVar7,local_70,uVar12,param_8);
                    }
                  }
                }
              }
            }
          }
        }
        else {
          bVar6 = false;
          iVar7 = (int)uVar17;
          if ((uVar17 & ~(ulonglong)MapPos::mMaskX) == 0) {
            if ((param_7 & ~(ulonglong)MapPos::mMaskZ) == 0) {
              bVar6 = true;
            }
          }
          if (bVar6) {
            iVar8 = *(int *)(param_1 + 0xc) +
                    ((iVar3 << (*(uint *)(param_1 + 0x18) & 0x3f)) + (iVar7 >> 6)) * 0x10;
            if ((*(byte *)(iVar8 + 0xc) & uVar2) == 0) {
              *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) | bVar5;
              internalStrategicPositionWithInRadius
                        (param_1_00,param_1,iVar8,param_4,iVar7,local_78,uVar12,param_8);
              goto LAB_006561fc;
            }
          }
        }
      }
      else {
        bVar6 = false;
        iVar7 = (int)(param_7 + 0x40);
        if ((param_5 & ~(ulonglong)MapPos::mMaskX) == 0) {
          if ((param_7 + 0x40 & ~(ulonglong)MapPos::mMaskZ) == 0) {
            bVar6 = true;
          }
        }
        if (bVar6) {
          iVar8 = *(int *)(param_1 + 0xc) +
                  (((iVar7 >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) + iVar4) * 0x10;
          if ((*(byte *)(iVar8 + 0xc) & uVar2) == 0) {
            *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) | bVar5;
            internalStrategicPositionWithInRadius
                      (param_1_00,param_1,iVar8,param_4,uVar10,(int)uVar13,iVar7,param_8);
            goto LAB_00656150;
          }
        }
      }
      uVar15 = uVar15 + 1;
      uVar16 = uVar16 + 4;
    } while ((int)uVar15 < 4);
  }
  return;
}


