/*
 * Program: Battlefield 1942
 * Function: dice::ref2::PlanePolygon::PlanePolygon
 * Entry: 00609928
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0060a040) */
/* WARNING: Removing unreachable block (ram,0x0060a00c) */
/* WARNING: Removing unreachable block (ram,0x00609f24) */
/* WARNING: Removing unreachable block (ram,0x00609f2c) */
/* WARNING: Removing unreachable block (ram,0x00609f30) */
/* WARNING: Removing unreachable block (ram,0x00609f3c) */
/* WARNING: Removing unreachable block (ram,0x00609f38) */
/* WARNING: Removing unreachable block (ram,0x00609fa4) */
/* WARNING: Removing unreachable block (ram,0x00609f70) */
/* WARNING: Removing unreachable block (ram,0x00609f18) */
/* WARNING: Removing unreachable block (ram,0x00609f20) */
/* WARNING: Removing unreachable block (ram,0x00609fd8) */
/* dice::ref2::PlanePolygon::PlanePolygon(dice::ref2::BoundingBox*, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::PlanePolygon::PlanePolygon(PlanePolygon *this,BoundingBox *param_1,Mat4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  float *pfVar7;
  uint *puVar8;
  uint *puVar9;
  float *pfVar10;
  float *pfVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_130 [4];
  PlanePolygon *local_12c;
  uint local_128 [4];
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
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_deleter
            ((__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)this);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x10),0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x20),0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,2);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x10),1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x20),1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,2);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x10),2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x20),2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,2);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),2);
  dVar15 = -(double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),2);
  dVar15 = -(double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),0);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,2);
  dVar16 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_2 + 0x30),2);
  dVar15 = -(double)(float)((double)*pfVar7 * dVar16 + dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2);
  *pfVar7 = (float)dVar15;
  dVar15 = 0.0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,3);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,3);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,3);
  *pfVar7 = (float)dVar15;
  dVar15 = 1.0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,3);
  *pfVar7 = (float)dVar15;
  lVar14 = 4;
  pfVar7 = &local_a8;
  do {
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = *(float *)param_1;
    fVar3 = *(float *)(param_1 + 8);
    *pfVar7 = local_b8 + local_c8 * fVar3 + local_e8 * fVar2 + local_d8 * fVar1;
    pfVar7[1] = local_b4 + local_c4 * fVar3 + local_e4 * fVar2 + local_d4 * fVar1;
    pfVar7[2] = local_b0 + local_c0 * fVar3 + local_e0 * fVar2 + local_d0 * fVar1;
    fVar1 = *(float *)(param_1 + 0x10);
    fVar2 = *(float *)(param_1 + 0xc);
    fVar3 = *(float *)(param_1 + 0x14);
    param_1 = param_1 + 0x18;
    pfVar7[3] = local_b8 + local_c8 * fVar3 + local_e8 * fVar2 + local_d8 * fVar1;
    pfVar7[4] = local_b4 + local_c4 * fVar3 + local_e4 * fVar2 + local_d4 * fVar1;
    pfVar7[5] = local_b0 + local_c0 * fVar3 + local_e0 * fVar2 + local_d0 * fVar1;
    pfVar7 = pfVar7 + 6;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  pfVar11 = &local_9c;
  puVar9 = local_128;
  pfVar7 = &local_114;
  uVar6 = 1;
  do {
    puVar9 = puVar9 + 1;
    lVar14 = 3 - uVar6;
    fVar1 = pfVar11[1];
    pfVar10 = &local_118;
    puVar8 = local_128;
    uVar12 = uVar6;
    if (0 < (int)lVar14) {
      do {
        uVar4 = uVar12;
        if (fVar1 < *pfVar7) {
          fVar2 = *pfVar10;
          uVar4 = (ulonglong)*puVar8;
          *pfVar10 = fVar1;
          *puVar8 = (uint)uVar12;
          fVar1 = fVar2;
        }
        pfVar10 = pfVar10 + 1;
        puVar8 = puVar8 + 1;
        lVar14 = lVar14 + -1;
        uVar12 = uVar4;
      } while (lVar14 != 0);
    }
    *puVar9 = (uint)uVar6;
    uVar6 = uVar6 + 1;
    *pfVar7 = fVar1;
    pfVar11 = pfVar11 + 3;
    pfVar7 = pfVar7 + 1;
  } while ((int)uVar6 < 4);
  pfVar11 = &local_78;
  pfVar7 = &local_108;
  lVar14 = 4;
  do {
    lVar5 = 3 - lVar14;
    fVar1 = pfVar11[1];
    pfVar10 = &local_118;
    puVar9 = local_128;
    if (0 < (int)lVar5) {
      do {
        if (fVar1 < *pfVar7) {
          *pfVar10 = fVar1;
          *puVar9 = (uint)lVar14;
        }
        pfVar10 = pfVar10 + 1;
        puVar9 = puVar9 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    lVar14 = lVar14 + 1;
    pfVar11 = pfVar11 + 3;
    pfVar7 = pfVar7 + 1;
  } while ((int)lVar14 < 8);
  local_4c = 0.0;
  local_50 = 0.0;
  local_54 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  local_60 = 0.0;
  local_64 = 0.0;
  local_68 = 0.0;
  local_6c = 0.0;
  local_70 = 0.0;
  local_74 = 0.0;
  local_78 = 0.0;
  local_7c = 0.0;
  local_80 = 0.0;
  local_84 = 0.0;
  local_88 = 0.0;
  local_8c = 0.0;
  local_90 = 0.0;
  local_94 = 0.0;
  local_98 = 0.0;
  local_9c = 0.0;
  local_a0 = 0.0;
  local_a4 = 0.0;
  local_a8 = 0.0;
  local_ec = 0.0;
  local_f0 = 0.0;
  local_f4 = 0.0;
  local_f8 = 0.0;
  local_fc = 0.0;
  local_100 = 0.0;
  local_104 = 0.0;
  local_108 = 0.0;
  local_10c = 0.0;
  local_110 = 0.0;
  local_114 = 0.0;
  local_118 = 0.0;
  local_128[3] = 0;
  local_128[2] = 0;
  local_128[1] = 0;
  local_128[0] = 0;
  pfVar7 = &local_108;
  iVar13 = 0;
  do {
    local_12c = this + 4;
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::insert
              (auStack_130,this,&local_12c,pfVar7);
    iVar13 = iVar13 + 1;
    pfVar7 = pfVar7 + 2;
  } while (iVar13 < 4);
  return;
}


