/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::cullPatch
 * Entry: 002c52dc
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::cullPatch(dice::ref2::geom::BinTriPatch*, dice::ref2::Frustum&) */

ulonglong __thiscall
dice::ref2::geom::RoamTerrain::cullPatch(RoamTerrain *this,BinTriPatch *param_1,Frustum *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  double dVar11;
  double dVar12;
  Vec3 aVStack_e0 [12];
  Vec3 aVStack_d4 [12];
  Vec3 aVStack_c8 [12];
  Vec3 aVStack_bc [12];
  Vec3 aVStack_b0 [12];
  Vec3 aVStack_a4 [12];
  Vec3 aVStack_98 [12];
  Vec3 aVStack_8c [12];
  Vec3 aVStack_80 [12];
  Vec3 aVStack_74 [12];
  Vec3 aVStack_68 [12];
  Vec3 aVStack_5c [12];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    uVar2 = 0;
  }
  else {
    *(BinTriPatch **)(this + 0x310) = param_1;
    *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_1 + 8);
    uVar5 = Base::mPatchSize - 1U & 0xffff;
    Vec3::Vec3(aVStack_e0);
    Vec3::Vec3(aVStack_d4);
    Vec3::Vec3(aVStack_c8);
    Vec3::Vec3(aVStack_bc);
    Vec3::Vec3(aVStack_b0);
    Vec3::Vec3(aVStack_a4);
    bVar1 = *(byte *)(*(int *)(this + 0x314) + 1);
    uVar3 = BinTriPatch::getHSample(*(BinTriPatch **)(this + 0x310),0,0);
    uStack_4c = uVar3 & 0xffff;
    uStack_44 = *(uint *)(*(int *)(this + 0x310) + 0x20) ^ 0x80000000;
    dVar11 = (double)(Base::mYOverXZScale *
                     (float)((double)(CONCAT44(local_50,uVar3) & 0xffffffff0000ffff) -
                            4503599627370496.0));
    dVar12 = (double)(float)((double)(CONCAT44(local_48,*(uint *)(*(int *)(this + 0x310) + 0x20)) ^
                                     0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_e0,0
                                );
    *pfVar4 = (float)dVar12;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_e0,0
                                );
    dVar12 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_bc,0
                                );
    uVar3 = (uint)bVar1;
    *pfVar4 = (float)dVar12;
    dVar12 = (double)(float)(dVar11 - (double)(float)((double)CONCAT44(local_50,uVar3) -
                                                     4503599627370496.0));
    uStack_4c = uVar3;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_e0,1
                                );
    *pfVar4 = (float)dVar12;
    dVar11 = (double)(float)(dVar11 + (double)(float)((double)CONCAT44(local_48,uVar3) -
                                                     4503599627370496.0));
    uStack_44 = uVar3;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_bc,1
                                );
    *pfVar4 = (float)dVar11;
    uStack_4c = *(uint *)(*(int *)(this + 0x310) + 0x24) ^ 0x80000000;
    dVar11 = (double)(float)((double)(CONCAT44(local_50,*(uint *)(*(int *)(this + 0x310) + 0x24)) ^
                                     0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_e0,2
                                );
    *pfVar4 = (float)dVar11;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_e0,2
                                );
    dVar11 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_bc,2
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = BinTriPatch::getHSample(*(BinTriPatch **)(this + 0x310),0,uVar5);
    uStack_44 = uVar3 & 0xffff;
    uStack_4c = *(uint *)(*(int *)(this + 0x310) + 0x20) ^ 0x80000000;
    dVar11 = (double)(Base::mYOverXZScale *
                     (float)((double)(CONCAT44(local_48,uVar3) & 0xffffffff0000ffff) -
                            4503599627370496.0));
    dVar12 = (double)(float)((double)(CONCAT44(local_50,*(uint *)(*(int *)(this + 0x310) + 0x20)) ^
                                     0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4,0
                                );
    *pfVar4 = (float)dVar12;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4,0
                                );
    dVar12 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_b0,0
                                );
    uVar6 = (uint)bVar1;
    *pfVar4 = (float)dVar12;
    dVar12 = (double)(float)(dVar11 - (double)(float)((double)CONCAT44(local_48,uVar6) -
                                                     4503599627370496.0));
    uStack_44 = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4,1
                                );
    *pfVar4 = (float)dVar12;
    dVar11 = (double)(float)(dVar11 + (double)(float)((double)CONCAT44(local_50,uVar6) -
                                                     4503599627370496.0));
    uStack_4c = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_b0,1
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = uVar5 + *(int *)(*(int *)(this + 0x310) + 0x24);
    uStack_44 = uVar3 ^ 0x80000000;
    dVar11 = (double)(float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4,2
                                );
    *pfVar4 = (float)dVar11;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4,2
                                );
    dVar11 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_b0,2
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = BinTriPatch::getHSample(*(BinTriPatch **)(this + 0x310),uVar5,0);
    uStack_4c = uVar3 & 0xffff;
    uVar5 = uVar5 + *(int *)(*(int *)(this + 0x310) + 0x20);
    uStack_44 = uVar5 ^ 0x80000000;
    dVar11 = (double)(Base::mYOverXZScale *
                     (float)((double)(CONCAT44(local_50,uVar3) & 0xffffffff0000ffff) -
                            4503599627370496.0));
    dVar12 = (double)(float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_c8,0
                                );
    *pfVar4 = (float)dVar12;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_c8,0
                                );
    dVar12 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_a4,0
                                );
    *pfVar4 = (float)dVar12;
    dVar12 = (double)(float)(dVar11 - (double)(float)((double)CONCAT44(local_50,uVar6) -
                                                     4503599627370496.0));
    uStack_4c = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_c8,1
                                );
    *pfVar4 = (float)dVar12;
    dVar11 = (double)(float)(dVar11 + (double)(float)((double)CONCAT44(local_48,uVar6) -
                                                     4503599627370496.0));
    uStack_44 = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_a4,1
                                );
    *pfVar4 = (float)dVar11;
    uStack_4c = *(uint *)(*(int *)(this + 0x310) + 0x24) ^ 0x80000000;
    dVar11 = (double)(float)((double)(CONCAT44(local_50,*(uint *)(*(int *)(this + 0x310) + 0x24)) ^
                                     0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_c8,2
                                );
    *pfVar4 = (float)dVar11;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_c8,2
                                );
    dVar11 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_a4,2
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = Frustum::getOutcode(param_2,aVStack_e0);
    uVar5 = Frustum::getOutcode(param_2,aVStack_d4);
    uVar6 = Frustum::getOutcode(param_2,aVStack_c8);
    uVar7 = Frustum::getOutcode(param_2,aVStack_bc);
    uVar8 = Frustum::getOutcode(param_2,aVStack_b0);
    uVar9 = Frustum::getOutcode(param_2,aVStack_a4);
    if (((uVar9 & 0xff) == 0 && ((uVar6 & 0xff) == 0 && (uVar3 & 0xff) == 0)) &&
        ((uVar8 & 0xff) == 0 && ((uVar7 & 0xff) == 0 && (uVar5 & 0xff) == 0))) {
      uVar2 = 3;
    }
    else {
      uVar2 = (ulonglong)
              (LZCOUNT(uVar9 & 0xff & uVar6 & 0xff & uVar3 & 0xff &
                       uVar8 & 0xff & uVar7 & 0xff & uVar5 & 0xff) << 0x20) >> 0x25;
    }
    *(char *)(*(int *)param_1 + 0x14) = (char)uVar2;
    *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_1 + 0xc);
    uVar5 = Base::mPatchSize - 1U & 0xffff;
    Vec3::Vec3(aVStack_98);
    Vec3::Vec3(aVStack_8c);
    Vec3::Vec3(aVStack_80);
    Vec3::Vec3(aVStack_74);
    Vec3::Vec3(aVStack_68);
    Vec3::Vec3(aVStack_5c);
    bVar1 = *(byte *)(*(int *)(this + 0x314) + 1);
    uVar6 = BinTriPatch::getHSample(*(BinTriPatch **)(this + 0x310),uVar5,uVar5);
    uStack_44 = uVar6 & 0xffff;
    uVar3 = uVar5 + *(int *)(*(int *)(this + 0x310) + 0x20);
    uStack_4c = uVar3 ^ 0x80000000;
    dVar11 = (double)(Base::mYOverXZScale *
                     (float)((double)(CONCAT44(local_48,uVar6) & 0xffffffff0000ffff) -
                            4503599627370496.0));
    dVar12 = (double)(float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_98,0
                                );
    *pfVar4 = (float)dVar12;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_98,0
                                );
    dVar12 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_74,0
                                );
    uVar3 = (uint)bVar1;
    *pfVar4 = (float)dVar12;
    dVar12 = (double)(float)(dVar11 - (double)(float)((double)CONCAT44(local_48,uVar3) -
                                                     4503599627370496.0));
    uStack_44 = uVar3;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_98,1
                                );
    *pfVar4 = (float)dVar12;
    dVar11 = (double)(float)(dVar11 + (double)(float)((double)CONCAT44(local_50,uVar3) -
                                                     4503599627370496.0));
    uStack_4c = uVar3;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_74,1
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = uVar5 + *(int *)(*(int *)(this + 0x310) + 0x24);
    uStack_44 = uVar3 ^ 0x80000000;
    dVar11 = (double)(float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_98,2
                                );
    *pfVar4 = (float)dVar11;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_98,2
                                );
    dVar11 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_74,2
                                );
    *pfVar4 = (float)dVar11;
    uVar6 = BinTriPatch::getHSample(*(BinTriPatch **)(this + 0x310),uVar5,0);
    uStack_4c = uVar6 & 0xffff;
    uVar3 = uVar5 + *(int *)(*(int *)(this + 0x310) + 0x20);
    uStack_44 = uVar3 ^ 0x80000000;
    dVar11 = (double)(Base::mYOverXZScale *
                     (float)((double)(CONCAT44(local_50,uVar6) & 0xffffffff0000ffff) -
                            4503599627370496.0));
    dVar12 = (double)(float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_8c,0
                                );
    *pfVar4 = (float)dVar12;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_8c,0
                                );
    dVar12 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_68,0
                                );
    uVar6 = (uint)bVar1;
    *pfVar4 = (float)dVar12;
    dVar12 = (double)(float)(dVar11 - (double)(float)((double)CONCAT44(local_50,uVar6) -
                                                     4503599627370496.0));
    uStack_4c = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_8c,1
                                );
    *pfVar4 = (float)dVar12;
    dVar11 = (double)(float)(dVar11 + (double)(float)((double)CONCAT44(local_48,uVar6) -
                                                     4503599627370496.0));
    uStack_44 = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_68,1
                                );
    *pfVar4 = (float)dVar11;
    uStack_4c = *(uint *)(*(int *)(this + 0x310) + 0x24) ^ 0x80000000;
    dVar11 = (double)(float)((double)(CONCAT44(local_50,*(uint *)(*(int *)(this + 0x310) + 0x24)) ^
                                     0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_8c,2
                                );
    *pfVar4 = (float)dVar11;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_8c,2
                                );
    dVar11 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_68,2
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = BinTriPatch::getHSample(*(BinTriPatch **)(this + 0x310),0,uVar5);
    uStack_44 = uVar3 & 0xffff;
    uStack_4c = *(uint *)(*(int *)(this + 0x310) + 0x20) ^ 0x80000000;
    dVar11 = (double)(Base::mYOverXZScale *
                     (float)((double)(CONCAT44(local_48,uVar3) & 0xffffffff0000ffff) -
                            4503599627370496.0));
    dVar12 = (double)(float)((double)(CONCAT44(local_50,*(uint *)(*(int *)(this + 0x310) + 0x20)) ^
                                     0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_80,0
                                );
    *pfVar4 = (float)dVar12;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_80,0
                                );
    dVar12 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_5c,0
                                );
    *pfVar4 = (float)dVar12;
    dVar12 = (double)(float)(dVar11 - (double)(float)((double)CONCAT44(local_48,uVar6) -
                                                     4503599627370496.0));
    uStack_44 = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_80,1
                                );
    *pfVar4 = (float)dVar12;
    dVar11 = (double)(float)(dVar11 + (double)(float)((double)CONCAT44(local_50,uVar6) -
                                                     4503599627370496.0));
    uStack_4c = uVar6;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_5c,1
                                );
    *pfVar4 = (float)dVar11;
    uVar5 = uVar5 + *(int *)(*(int *)(this + 0x310) + 0x24);
    uStack_44 = uVar5 ^ 0x80000000;
    dVar11 = (double)(float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) - 4503601774854144.0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_80,2
                                );
    *pfVar4 = (float)dVar11;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_80,2
                                );
    dVar11 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_5c,2
                                );
    *pfVar4 = (float)dVar11;
    uVar3 = Frustum::getOutcode(param_2,aVStack_98);
    uVar5 = Frustum::getOutcode(param_2,aVStack_8c);
    uVar6 = Frustum::getOutcode(param_2,aVStack_80);
    uVar7 = Frustum::getOutcode(param_2,aVStack_74);
    uVar8 = Frustum::getOutcode(param_2,aVStack_68);
    uVar9 = Frustum::getOutcode(param_2,aVStack_5c);
    if (((uVar9 & 0xff) == 0 && ((uVar6 & 0xff) == 0 && (uVar3 & 0xff) == 0)) &&
        ((uVar8 & 0xff) == 0 && ((uVar7 & 0xff) == 0 && (uVar5 & 0xff) == 0))) {
      uVar10 = 3;
    }
    else {
      uVar10 = (ulonglong)
               (LZCOUNT(uVar9 & 0xff & uVar6 & 0xff & uVar3 & 0xff &
                        uVar8 & 0xff & uVar7 & 0xff & uVar5 & 0xff) << 0x20) >> 0x25;
    }
    *(char *)(*(int *)(param_1 + 4) + 0x14) = (char)uVar10;
    uVar2 = (ulonglong)
            (-(-((longlong)(-uVar10 << 0x20) >> 0x3f) - ((longlong)(-uVar2 << 0x20) >> 0x3f)) <<
            0x20) >> 0x3f;
  }
  return uVar2;
}


