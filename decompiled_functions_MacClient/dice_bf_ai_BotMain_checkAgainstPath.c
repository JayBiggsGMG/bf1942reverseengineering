/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::checkAgainstPath
 * Entry: 00702f34
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::checkAgainstPath(dice::bf::ai::BotMain::Path*, dice::ref2::Pos3 const&,
   float) */

void dice::bf::ai::BotMain::checkAgainstPath(Path *param_1,Pos3 *param_2,float param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float *in_r5;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  dVar8 = (double)FUN_007a44cc((double)param_3,param_1);
  if (*(int *)(param_2 + 0xc) == 3) {
    uVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x98);
    uVar6 = (ulonglong)uVar1 * 0x86186187 >> 0x20;
    lVar4 = ((uVar1 - uVar6 << 0x20) >> 0x21) + uVar6;
    uVar6 = (ulonglong)*(uint *)(param_2 + 0x90) + ((ulonglong)(lVar4 << 0x20) >> 0x25);
    local_40 = 0x43300000;
    iVar2 = *(int *)(*(int *)(param_2 + 0x94) +
                    (int)((uVar6 - (longlong)
                                   (int)((uVar6 & 0xffffffff) / (ulonglong)*(uint *)(param_2 + 0x88)
                                        ) * (longlong)(int)*(uint *)(param_2 + 0x88) & 0xffffffff)
                         << 2));
    iVar3 = (uVar1 + ((uint)lVar4 >> 5) * -0x2a) * 0xc;
    local_38 = 0x43300000;
    uStack_3c = *(uint *)(iVar2 + iVar3 + 8) ^ 0x80000000;
    uStack_34 = *(uint *)(iVar2 + iVar3) ^ 0x80000000;
    dVar10 = (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
    local_44 = (float)((double)in_r5[2] - dVar10);
    dVar12 = (double)local_44;
    dVar9 = (double)(float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
    local_48 = (float)((double)*in_r5 - dVar9);
    dVar11 = (double)local_48;
    if ((float)(dVar8 * dVar8) <= (float)(dVar11 * dVar11 + (double)(float)(dVar12 * dVar12))) {
      uVar6 = (ulonglong)*(uint *)(param_2 + 8);
      if (*(uint *)(param_2 + 8) == 0) {
        if (*(uint *)(param_2 + 0x9c) < 2) {
          uVar5 = 0;
          goto LAB_007030f8;
        }
        uVar6 = 1;
      }
      local_50 = 0.0;
      local_4c = 0.0;
      uVar6 = uVar6 + *(uint *)(param_2 + 0x98);
      uVar7 = (uVar6 & 0xffffffff) * 0x86186187 >> 0x20;
      lVar4 = ((uVar6 - uVar7 << 0x20) >> 0x21) + uVar7;
      uVar7 = (ulonglong)*(uint *)(param_2 + 0x90) + ((ulonglong)(lVar4 << 0x20) >> 0x25);
      ref2::mapPosToPos2XZ
                ((MapPos *)
                 (*(int *)(*(int *)(param_2 + 0x94) +
                          (int)((uVar7 - (longlong)
                                         (int)((uVar7 & 0xffffffff) /
                                              (ulonglong)*(uint *)(param_2 + 0x88)) *
                                         (longlong)(int)*(uint *)(param_2 + 0x88) & 0xffffffff) << 2
                               )) + ((int)uVar6 + ((uint)lVar4 >> 5) * -0x2a) * 0xc),
                 (Pos2 *)&local_50);
      if ((float)(dVar11 * (double)(float)((double)local_50 - dVar9) +
                 (double)(float)(dVar12 * (double)(float)((double)local_4c - dVar10))) < 0.0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 1;
    }
  }
LAB_007030f8:
  FUN_007a4518(uVar5);
  return;
}


