/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom12PatchTerrain15getVisibleCellsEPNS0_4rend11IRenderViewERNS0_2fx6ShadowERSt6vectorIPNS1_14PatchCellBlockESaISL_EE
 * Entry: 0085748c
 * Naming: semantic
 */


void __ZN4dice4ref24geom12PatchTerrain15getVisibleCellsEPNS0_4rend11IRenderViewERNS0_2fx6ShadowERSt6vectorIPNS1_14PatchCellBlockESaISL_EE
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  float fVar1;
  PatchCell *pPVar2;
  int iVar4;
  int iVar5;
  float *pfVar6;
  ulonglong uVar3;
  int *piVar8;
  ulonglong uVar7;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  uint local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  double local_c0;
  
  iVar4 = FUN_007a44a0();
  piVar8 = (int *)param_2;
  dVar12 = (double)(**(code **)(*piVar8 + 0x18))(param_2);
  dVar13 = (double)(**(code **)(*piVar8 + 0x3c))(param_2);
  dVar13 = (double)(float)(dVar12 * dVar13);
  (**(code **)(*piVar8 + 0x6c))(param_2);
  iVar5 = (**(code **)(*piVar8 + 0x5c))(param_2);
  local_138 = *(float *)(iVar5 + 0x30);
  local_134 = *(float *)(iVar5 + 0x34);
  dVar14 = (double)(float)(dVar13 * 0.5);
  dVar13 = 1000.0;
  local_130 = *(float *)(iVar5 + 0x38);
  if ((dVar14 <= 1000.0) && (dVar13 = dVar14, dVar14 < -1000.0)) {
    dVar13 = -1000.0;
  }
  dVar13 = (double)_tan(dVar13);
  dVar16 = (double)(float)dVar13;
  dVar13 = 1000.0;
  dVar14 = (double)(float)(dVar12 * 0.5);
  if ((dVar14 <= 1000.0) && (dVar13 = dVar14, dVar14 < -1000.0)) {
    dVar13 = -1000.0;
  }
  dVar13 = (double)_tan(dVar13);
  local_108 = (float)dVar13;
  local_104 = (float)dVar16;
  local_100 = 1.0;
  _sqrt((double)(local_108 * local_108 + (float)(dVar16 * dVar16) + 1.0));
  (**(code **)(*piVar8 + 0x34))(param_2);
  dVar13 = (double)dice::ref2::geom::WaterPatch::getWaterLevel((WaterPatch *)(iVar4 + 0x18));
  pfVar6 = (float *)(**(code **)(**(int **)(param_3 + 8) + 0x30))();
  local_124 = pfVar6[2];
  local_128 = pfVar6[1];
  local_12c = *pfVar6;
  dVar14 = (double)_sqrt((double)(*(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x18) * 2.0));
  dVar21 = (double)(float)dVar14;
  fVar1 = *(float *)(iVar4 + 200) * 16.0;
  _sqrt((double)(fVar1 * fVar1 * 2.0));
  dVar14 = (double)_floor((double)(*(float *)(iVar4 + 0xcc) * (float)((double)local_12c - dVar21)));
  local_d8 = (longlong)(int)dVar14;
  dVar16 = (double)_floor((double)(*(float *)(iVar4 + 0xcc) * (float)(dVar21 + (double)local_12c)));
  local_d0 = (longlong)(int)dVar16;
  dVar15 = (double)_floor((double)(*(float *)(iVar4 + 0xcc) * (float)((double)local_124 - dVar21)));
  dVar17 = (double)(float)dVar15;
  dVar15 = (double)_floor((double)(*(float *)(iVar4 + 0xcc) * (float)(dVar21 + (double)local_124)));
  local_c0 = (double)(longlong)(int)dVar17;
  fVar1 = *(float *)(*(int *)(iVar4 + 0x14) + 0x94);
  local_c8 = (double)(longlong)(int)dVar15;
  dVar19 = (double)(fVar1 * fVar1);
  dVar22 = (double)(float)(dVar13 - 10.0);
  dVar28 = (double)local_130;
  dVar29 = (double)local_134;
  dVar30 = (double)local_138;
  dVar18 = 3.0;
  dVar24 = 4503601774854144.0;
  dVar25 = (double)local_12c;
  dVar26 = (double)local_128;
  dVar27 = (double)local_124;
  dVar23 = 0.0;
  for (uVar10 = (ulonglong)((int)dVar17 >> 4); uVar11 = (longlong)((int)dVar14 >> 4),
      (int)uVar10 <= (int)dVar15 >> 4; uVar10 = uVar10 + 1) {
    for (; (int)uVar11 <= (int)dVar16 >> 4; uVar11 = uVar11 + 1) {
      uVar7 = uVar10 & *(uint *)(iVar4 + 0x98);
      uVar3 = uVar11 & *(uint *)(iVar4 + 0x98);
      pPVar2 = (PatchCell *)
               (*(int *)(iVar4 + 0x11c) +
               ((int)uVar3 + ((int)uVar7 << (*(uint *)(iVar4 + 0x9c) & 0x3f))) * 0x50);
      if ((dVar13 == dVar23) || (dVar22 < (double)*(float *)(pPVar2 + 0x10))) {
        local_11c = *(float *)(pPVar2 + 4);
        local_c0 = (double)(CONCAT44(0x43300000,(int)((uVar11 - uVar3 & 0xffffffff) << 4)) ^
                           0x80000000);
        local_120 = *(float *)(iVar4 + 200) * (float)(local_c0 - dVar24) + *(float *)pPVar2;
        local_ec = (float)((double)local_11c - (double)*(float *)(pPVar2 + 4));
        local_110 = (float)((double)local_11c - dVar26);
        local_c8 = (double)CONCAT44(0x43300000,
                                    (uint)((uVar10 - uVar7 & 0xffffffff) << 4) ^ 0x80000000);
        local_114 = (float)((double)local_120 - dVar25);
        local_f0 = (float)((double)local_120 - (double)*(float *)pPVar2);
        local_118 = *(float *)(iVar4 + 200) * (float)(local_c8 - dVar24) + *(float *)(pPVar2 + 8);
        local_e8 = (float)((double)local_118 - (double)*(float *)(pPVar2 + 8));
        local_10c = (float)((double)local_118 - dVar27);
        local_fc = local_114;
        local_f8 = local_110;
        local_f4 = local_10c;
        dVar17 = (double)_sqrt((double)(local_e8 * local_e8 +
                                       local_f0 * local_f0 + local_ec * local_ec));
        dVar20 = (double)((float)dVar17 + *(float *)(pPVar2 + 0xc));
        dVar17 = (double)_sqrt((double)(local_10c * local_10c +
                                       local_114 * local_114 + local_110 * local_110));
        if ((float)dVar17 < (float)(dVar20 + dVar21)) {
          local_e0 = (float)((double)local_11c - dVar29);
          local_dc = (float)((double)local_118 - dVar28);
          local_e4 = (float)((double)local_120 - dVar30);
          uVar9 = (uint)(dVar18 * (double)(float)((double)(float)(dVar12 * (double)(local_dc *
                                                                                    local_dc +
                                                                                   local_e4 *
                                                                                   local_e4 +
                                                                                   local_e0 *
                                                                                   local_e0)) /
                                                 dVar19));
          local_c0 = (double)(longlong)(int)uVar9;
          if ((int)uVar9 < 0) {
            uVar9 = 0;
          }
          if (3 < (int)uVar9) {
            uVar9 = 3;
          }
          local_13c = dice::ref2::geom::PatchCellCache::getCellBlock
                                (*(PatchCellCache **)(iVar4 + uVar9 * 4 + 0x100),pPVar2,(int)uVar11,
                                 (int)uVar10,uVar9);
          local_140 = local_140 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (param_4,&local_13c,local_140);
        }
      }
    }
  }
  FUN_007a44ec();
  return;
}


