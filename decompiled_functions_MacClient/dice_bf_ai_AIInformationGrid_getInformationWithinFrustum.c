/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::getInformationWithinFrustum
 * Entry: 0066eeb4
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::getInformationWithinFrustum(dice::ref2::Frustum const&,
   std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::AIInformationGrid::getInformationWithinFrustum
          (AIInformationGrid *this,Frustum *param_1,vector *param_2,
          IAIInformationGridPredicate *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  AIInformationGrid *this_00;
  char cVar9;
  float *pfVar8;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  int iVar13;
  longlong lVar14;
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
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  uint local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128 [2];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  
  uVar11 = (ulonglong)(int)param_3;
  lVar10 = (longlong)(int)param_2;
  lVar14 = (longlong)(int)param_1;
  this_00 = (AIInformationGrid *)FUN_007a4494(this,lVar14,lVar10);
  iVar13 = (int)lVar14;
  local_120 = *(float *)(iVar13 + 0x174);
  local_11c = *(float *)(iVar13 + 0x17c);
  lVar14 = 7;
  iVar6 = 0xc;
  local_118 = local_120;
  local_114 = local_11c;
  do {
    fVar1 = *(float *)(iVar13 + iVar6 + 0x174);
    fVar5 = fVar1;
    if ((local_120 <= fVar1) && (fVar5 = local_120, local_118 < fVar1)) {
      local_118 = fVar1;
    }
    local_120 = fVar5;
    fVar1 = *(float *)(iVar13 + iVar6 + 0x17c);
    fVar5 = fVar1;
    if ((local_11c <= fVar1) && (fVar5 = local_11c, local_114 < fVar1)) {
      local_114 = fVar1;
    }
    local_11c = fVar5;
    iVar6 = iVar6 + 0xc;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  getMinMax(this_00,&local_138,&local_134,&local_130,&local_12c,(Vec2 *)&local_120,
            (Vec2 *)&local_118);
  local_100 = (double)*(float *)(iVar13 + 0x80);
  local_f8 = (double)*(float *)(iVar13 + 0x88);
  dVar18 = (double)*(float *)(iVar13 + 0xa4);
  local_f0 = (double)*(float *)(iVar13 + 0x8c);
  dVar19 = (double)*(float *)(iVar13 + 0xa0);
  local_e8 = (double)*(float *)(iVar13 + 0x94);
  dVar20 = (double)*(float *)(iVar13 + 0xa8);
  local_e0 = (double)*(float *)(iVar13 + 0x90);
  dVar21 = (double)*(float *)(iVar13 + 0xac);
  local_d8 = (double)*(float *)(iVar13 + 0x98);
  dVar22 = (double)*(float *)(iVar13 + 0xb4);
  local_d0 = (double)*(float *)(iVar13 + 0x9c);
  dVar23 = (double)*(float *)(iVar13 + 0xb0);
  dVar24 = (double)*(float *)(iVar13 + 0xb8);
  dVar25 = (double)*(float *)(iVar13 + 0xbc);
  dVar26 = (double)*(float *)(iVar13 + 100);
  dVar27 = (double)*(float *)(iVar13 + 0x60);
  dVar28 = (double)*(float *)(iVar13 + 0x68);
  dVar29 = (double)*(float *)(iVar13 + 0x6c);
  dVar30 = (double)*(float *)(iVar13 + 0x74);
  dVar31 = (double)*(float *)(iVar13 + 0x70);
  dVar32 = (double)*(float *)(iVar13 + 0x78);
  dVar33 = (double)*(float *)(iVar13 + 0x7c);
  dVar34 = (double)*(float *)(iVar13 + 0x84);
  for (iVar13 = local_130; iVar6 = local_138, iVar13 <= local_12c; iVar13 = iVar13 + 1) {
    for (; iVar6 <= local_134; iVar6 = iVar6 + 1) {
      iVar7 = *(int *)(this_00 + 0x24) + (iVar6 + iVar13 * *(int *)(this_00 + 8)) * 0xc;
      for (iVar2 = *(int *)(iVar7 + 8); iVar2 != iVar7 + 4; iVar2 = *(int *)(iVar2 + 4)) {
        local_128[0] = *(int *)(iVar2 + 0xc);
        if (*(char *)(local_128[0] + 0xc) == '\0') {
          *(undefined1 *)(local_128[0] + 0xc) = 1;
          local_140 = local_140 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (this_00 + 0x34,local_128,local_140);
          uVar3 = *(uint *)(iVar2 + 8);
          if (((uVar3 & 0xffff) == 0) ||
             (puVar4 = (undefined4 *)(*informationManager + ((uVar3 & 0xffff) - 1) * 8),
             uVar3 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
            piVar12 = (int *)0x0;
          }
          else {
            piVar12 = (int *)*puVar4;
          }
          if ((piVar12 != (int *)0x0) &&
             (((uVar11 & 0xffffffff) == 0 ||
              (cVar9 = (**(code **)*(undefined4 *)uVar11)(uVar11,piVar12), cVar9 != '\0')))) {
            dVar35 = (double)*(float *)(local_128[0] + 8);
            pfVar8 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
            local_10c = pfVar8[1];
            dVar17 = (double)local_10c;
            local_110 = *pfVar8;
            dVar15 = (double)local_110;
            local_108 = pfVar8[2];
            dVar16 = (double)local_108;
            if (((double)(float)(dVar21 + (double)(float)(dVar20 * dVar16 +
                                                         (double)(float)(dVar19 * dVar15 +
                                                                        (double)(float)(dVar18 * 
                                                  dVar17)))) <= dVar35) &&
               (((((double)(float)(dVar25 + (double)(float)(dVar24 * dVar16 +
                                                           (double)(float)(dVar23 * dVar15 +
                                                                          (double)(float)(dVar22 * 
                                                  dVar17)))) <= dVar35 &&
                  ((double)(float)(dVar29 + (double)(float)(dVar28 * dVar16 +
                                                           (double)(float)(dVar27 * dVar15 +
                                                                          (double)(float)(dVar26 * 
                                                  dVar17)))) <= dVar35)) &&
                 ((double)(float)(dVar33 + (double)(float)(dVar32 * dVar16 +
                                                          (double)(float)(dVar31 * dVar15 +
                                                                         (double)(float)(dVar30 * 
                                                  dVar17)))) <= dVar35)) &&
                (((double)(float)(local_f0 +
                                 (double)(float)(local_f8 * dVar16 +
                                                (double)(float)(local_100 * dVar15 +
                                                               (double)(float)(dVar34 * dVar17))))
                  <= dVar35 &&
                 ((double)(float)(local_d0 +
                                 (double)(float)(local_d8 * dVar16 +
                                                (double)(float)(local_e0 * dVar15 +
                                                               (double)(float)(local_e8 * dVar17))))
                  <= dVar35)))))) {
              local_13c = local_13c & 0xffffff;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (lVar10,iVar2 + 8,local_13c);
            }
          }
        }
      }
    }
  }
  for (piVar12 = *(int **)(this_00 + 0x34);
      piVar12 != (int *)(*(int *)(this_00 + 0x34) + *(int *)(this_00 + 0x38) * 4);
      piVar12 = piVar12 + 1) {
    *(undefined1 *)(*piVar12 + 0xc) = 0;
  }
  if (*(int *)(this_00 + 0x38) != 0) {
    *(undefined4 *)(this_00 + 0x38) = 0;
  }
  FUN_007a44e0();
  return;
}


