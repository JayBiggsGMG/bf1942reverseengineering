/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai22@unnamed@LocalMap_cpp@18drawFilledTriangleINS1_7CellMapEEEvRKNS_4ref24Vec2ES8_S8_PT_j
 * Entry: 00652648
 * Naming: semantic
 */


void __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_18drawFilledTriangleINS1_7CellMapEEEvRKNS_4ref24Vec2ES8_S8_PT_j
               (undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  
  puVar5 = (undefined8 *)FUN_007a44bc();
  fVar2 = *(float *)((int)param_2 + 4);
  fVar3 = *(float *)((int)puVar5 + 4);
  if (fVar2 <= fVar3) {
    if (*(float *)((int)param_3 + 4) <= fVar2) {
      local_a0 = *param_3;
      local_98 = *param_2;
      local_90 = *puVar5;
    }
    else {
      local_a0 = *param_2;
      if (*(float *)((int)param_3 + 4) <= fVar3) {
        local_98 = *param_3;
        local_90 = *puVar5;
      }
      else {
        local_98 = *puVar5;
        local_90 = *param_3;
      }
    }
  }
  else if (*(float *)((int)param_3 + 4) <= fVar3) {
    local_a0 = *param_3;
    local_98 = *puVar5;
    local_90 = *param_2;
  }
  else {
    local_a0 = *puVar5;
    if (*(float *)((int)param_3 + 4) <= fVar2) {
      local_98 = *param_3;
      local_90 = *param_2;
    }
    else {
      local_98 = *param_2;
      local_90 = *param_3;
    }
  }
  dVar12 = (double)local_a0._0_4_;
  uVar4 = local_98;
  if (0.0 < ((local_90._4_4_ - local_a0._4_4_) * local_98._0_4_ +
            -(float)((double)local_90._0_4_ - dVar12) * local_98._4_4_) -
            ((local_90._4_4_ - local_a0._4_4_) * local_a0._0_4_ +
            -(float)((double)local_90._0_4_ - dVar12) * local_a0._4_4_)) {
    uVar4 = local_90;
    local_90 = local_98;
  }
  local_98 = uVar4;
  dVar13 = (double)local_a0._4_4_;
  uVar1 = (uint)local_a0._4_4_;
  dVar9 = (double)(float)((double)local_98._4_4_ - dVar13);
  dVar8 = (double)(float)((double)local_90._4_4_ - dVar13);
  uVar6 = (ulonglong)uVar1;
  if (dVar9 < 1.0) {
    dVar9 = (double)local_98._0_4_ - dVar12;
  }
  else {
    dVar9 = (double)(float)((double)local_98._0_4_ - dVar12) / dVar9;
  }
  dVar10 = (double)local_98._0_4_;
  dVar9 = (double)(float)dVar9;
  if (dVar8 < 1.0) {
    dVar8 = (double)local_90._0_4_ - dVar12;
  }
  else {
    dVar8 = (double)(float)((double)local_90._0_4_ - dVar12) / dVar8;
  }
  dVar14 = (double)local_90._0_4_;
  dVar11 = (double)(float)dVar8;
  dVar8 = (double)(float)((double)local_98._4_4_ - (double)local_90._4_4_);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 1.0) {
    dVar8 = dVar10 - dVar14;
  }
  else {
    dVar8 = (double)(float)(dVar10 - dVar14) / dVar8;
  }
  dVar8 = (double)(float)dVar8;
  if (((int)local_98._4_4_ == uVar1) && ((int)local_90._4_4_ == uVar1)) {
    __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_8scanLineINS1_7CellMapEEEviiiPT_j
              ((int)(dVar9 + (double)local_a0._0_4_),(int)(dVar11 + (double)local_a0._0_4_),uVar6,
               param_4,param_5);
  }
  else {
    if (((int)local_98._4_4_ != uVar1) &&
       (dVar10 = dVar12, dVar12 = dVar14, (int)local_90._4_4_ != uVar1)) {
      dVar10 = (double)local_a0._0_4_;
      dVar13 = (double)(float)(dVar13 - (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar1 ^ 0x80000000) -
                                                       4503601774854144.0));
      dVar12 = dVar10;
      __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_8scanLineINS1_7CellMapEEEviiiPT_j
                ((int)(dVar9 * dVar13 + dVar10),(int)(dVar11 * dVar13 + dVar10),uVar6,param_4,
                 param_5);
    }
    dVar7 = (double)local_98._4_4_;
    dVar13 = 4503601774854144.0;
    dVar14 = (double)local_90._4_4_;
    while( true ) {
      __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_8scanLineINS1_7CellMapEEEviiiPT_j
                ((int)dVar10,(int)dVar12,uVar6,param_4,param_5);
      uVar6 = uVar6 + 1;
      if (dVar7 < (double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) - dVar13))
      break;
      if (dVar14 < (double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) - dVar13))
      {
        dVar13 = (double)local_98._4_4_;
        dVar7 = 4503601774854144.0;
        while ((double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) - dVar7) <
               dVar13) {
          dVar14 = dVar10 + dVar9;
          dVar10 = (double)(float)dVar14;
          dVar11 = dVar12 + dVar8;
          dVar12 = (double)(float)dVar11;
          __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_8scanLineINS1_7CellMapEEEviiiPT_j
                    ((int)dVar14,(int)dVar11,uVar6,param_4,param_5);
          uVar6 = uVar6 + 1;
        }
        goto LAB_00652a68;
      }
      dVar10 = (double)(float)(dVar10 + dVar9);
      dVar12 = (double)(float)(dVar12 + dVar11);
    }
    dVar9 = (double)local_90._4_4_;
    dVar13 = 4503601774854144.0;
    while ((double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) - dVar13) < dVar9)
    {
      dVar7 = dVar10 + dVar8;
      dVar10 = (double)(float)dVar7;
      dVar14 = dVar12 + dVar11;
      dVar12 = (double)(float)dVar14;
      __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_8scanLineINS1_7CellMapEEEviiiPT_j
                ((int)dVar7,(int)dVar14,uVar6,param_4,param_5);
      uVar6 = uVar6 + 1;
    }
  }
LAB_00652a68:
  FUN_007a4508();
  return;
}


