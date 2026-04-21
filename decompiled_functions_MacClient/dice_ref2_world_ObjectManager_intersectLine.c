/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::intersectLine
 * Entry: 001a50d0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::intersectLine(dice::ref2::world::IObject*&, dice::ref2::Vec3&,
   dice::ref2::Vec3&, int&, dice::ref2::Pos3 const&, dice::ref2::Vec3 const&,
   dice::ref2::world::ObjectPredicator*) */

void __thiscall
dice::ref2::world::ObjectManager::intersectLine
          (ObjectManager *this,IObject **param_1,Vec3 *param_2,Vec3 *param_3,int *param_4,
          Pos3 *param_5,Vec3 *param_6,ObjectPredicator *param_7)

{
  float fVar1;
  IObject *pIVar2;
  bool bVar3;
  int iVar6;
  undefined8 uVar4;
  float *pfVar7;
  ulonglong uVar5;
  char cVar12;
  int *piVar8;
  IObject *pIVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar13;
  ulonglong uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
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
  double in_f30;
  double in_f31;
  uint local_430;
  uint local_42c;
  undefined1 auStack_428 [4];
  float local_424;
  IObject *pIStack_41c;
  IObject *local_418;
  IObject *local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  BaseVector3 aBStack_350 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_344 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_338 [12];
  BaseVector3 aBStack_32c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_320 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_314 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_308 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2fc [12];
  BaseVector3 aBStack_2f0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2e4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2d8 [12];
  float local_2cc;
  float local_2c8;
  float local_2c4;
  BaseVector3 aBStack_2c0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2b4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2a8 [12];
  BaseVector3 aBStack_29c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_290 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_284 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_278 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_26c [12];
  BaseVector3 aBStack_260 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_254 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_248 [12];
  float local_23c;
  float local_238;
  float local_234;
  BaseVector3 aBStack_230 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_224 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_218 [12];
  BaseVector3 aBStack_20c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_200 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1f4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1e8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1dc [12];
  BaseVector3 aBStack_1d0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1c4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1b8 [12];
  float local_1ac;
  float local_1a8;
  float local_1a4;
  BaseVector3 aBStack_1a0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_194 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_188 [12];
  BaseVector3 aBStack_17c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_170 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_164 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_158 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_14c [12];
  BaseVector3 aBStack_140 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_134 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_128 [12];
  float local_11c;
  float local_118;
  float local_114;
  float afStack_110 [3];
  float afStack_104 [3];
  float afStack_f8 [3];
  float afStack_ec [3];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  uint uStack_c4;
  undefined4 local_c0;
  uint uStack_bc;
  longlong local_b8;
  
  uVar14 = (ulonglong)(int)param_7;
  lVar13 = (longlong)(int)param_6;
  iVar6 = FUN_007a44b0(this);
  local_c8 = 0x43300000;
  local_c0 = 0x43300000;
  if ((uVar14 & 0xffffffff) == 0) {
    uVar4 = 0;
  }
  else {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_410);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_5,2);
    dVar21 = (double)*pfVar7;
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_5,1);
    dVar19 = (double)*pfVar7;
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_5,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_410,*pfVar7,
               (float)dVar19,(float)dVar21);
    pfVar7 = (float *)lVar13;
    local_400 = pfVar7[1];
    local_404 = *pfVar7;
    local_3fc = pfVar7[2];
    dVar19 = (double)_sqrt((double)(local_3fc * local_3fc +
                                   local_404 * local_404 + local_400 * local_400));
    dVar19 = (double)(float)dVar19;
    if (dVar19 == 0.0) {
      uVar4 = 0;
    }
    else {
      fVar1 = (float)(1.0 / dVar19);
      local_404 = local_404 * fVar1;
      local_400 = local_400 * fVar1;
      local_3fc = local_3fc * fVar1;
      std::
      __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
      ::resize((__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                *)(iVar6 + 0x78),0);
      local_368 = local_410;
      local_364 = local_40c;
      local_360 = local_408;
      (**(code **)(**(int **)(iVar6 + 0x10) + 0x2c))
                (*(int **)(iVar6 + 0x10),&local_368,lVar13,iVar6 + 0x78);
      local_35c = local_410;
      local_358 = local_40c;
      local_354 = local_408;
      (**(code **)(**(int **)(iVar6 + 8) + 0x2c))
                (*(int **)(iVar6 + 8),&local_35c,lVar13,iVar6 + 0x78);
      if (*(int *)(iVar6 + 0x7c) == 0) {
        uVar4 = 0;
      }
      else {
        local_430 = local_430 & 0xffffff;
        __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
                  ((ulonglong)*(uint *)(iVar6 + 0x78),
                   (ulonglong)*(uint *)(iVar6 + 0x78) +
                   ((ulonglong)*(uint *)(iVar6 + 0x7c) & 0x1fffffff) * 8,local_430);
        *param_1 = (IObject *)0x0;
        local_3f8 = 0.0;
        local_3f4 = 0.0;
        local_3f0 = 0.0;
        local_3ec = 0.0;
        local_3e8 = 0.0;
        local_3e4 = 0.0;
        local_3e0 = 0.0;
        local_3dc = 0.0;
        local_3d8 = 0.0;
        local_3d4 = 0.0;
        local_3d0 = 0.0;
        local_3cc = 0.0;
        local_3b0 = 0.0;
        local_3ac = 0.0;
        local_3a8 = 0.0;
        local_3a4 = 0.0;
        local_3a0 = 0.0;
        local_39c = 0.0;
        piVar15 = (int *)uVar14;
        uVar5 = (**(code **)(*piVar15 + 4))(uVar14);
        if ((uVar5 & 0x2000000) == 0) {
          std::
          __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
          ::resize((__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
                    *)(iVar6 + 0xd8),0);
          for (iVar18 = *(int *)(iVar6 + 0x78);
              iVar18 != *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x7c) * 8; iVar18 = iVar18 + 8) {
            local_42c = local_42c & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (iVar6 + 0xd8,(int *)(iVar18 + 4),local_42c);
            piVar8 = *(int **)(iVar18 + 4);
            if (piVar8 == (int *)0x0) {
              pIVar9 = (IObject *)0x0;
            }
            else {
              pIVar9 = (IObject *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
            }
            if (pIVar9 != (IObject *)0x0) {
              uVar10 = (**(code **)(*piVar15 + 4))(uVar14);
              local_418 = (IObject *)IObject::getSibling(pIVar9);
              if (local_418 != (IObject *)0x0) {
                uVar11 = IObject::getFlags(local_418);
                if (uVar10 == (uVar10 & uVar11)) {
                  std::
                  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                  push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                             *)(iVar6 + 0xd8),&local_418);
                }
                _getChilds((ICompositeObject *)local_418,uVar10,(vector *)(iVar6 + 0xd8));
              }
              local_414 = (IObject *)(**(code **)(*(int *)pIVar9 + 0x74))(pIVar9);
              if (local_414 != (IObject *)0x0) {
                uVar11 = IObject::getFlags(local_414);
                if (uVar10 == (uVar10 & uVar11)) {
                  std::
                  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                  push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                             *)(iVar6 + 0xd8),&local_414);
                }
                _getChilds((ICompositeObject *)local_414,uVar10,(vector *)(iVar6 + 0xd8));
              }
            }
          }
          dVar25 = 0.0;
          dVar21 = 4503601774854144.0;
          dVar28 = 4.0;
          dVar27 = 2.0;
          dVar26 = 0.5;
          for (puVar16 = *(undefined4 **)(iVar6 + 0xd8);
              puVar16 != (undefined4 *)(*(int *)(iVar6 + 0xd8) + *(int *)(iVar6 + 0xdc) * 4);
              puVar16 = puVar16 + 1) {
            pIVar9 = (IObject *)*puVar16;
            cVar12 = (**(code **)*piVar15)(uVar14,pIVar9);
            if (((cVar12 != '\0') &&
                (piVar8 = (int *)getGeometry(pIVar9,&pIStack_41c), piVar8 != (int *)0x0)) &&
               (piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0xb54616fc), piVar8 != (int *)0x0)
               ) {
              (**(code **)(*(int *)pIVar9 + 0x30))(pIVar9);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_230);
              pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aBStack_230,2);
              dVar22 = (double)*pfVar7;
              pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aBStack_230,1);
              dVar20 = (double)*pfVar7;
              pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aBStack_230,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4,*pfVar7,
                         (float)dVar20,(float)dVar22);
              dVar20 = (double)(**(code **)(*(int *)pIVar9 + 0x40))(pIVar9);
              dVar22 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_3a4);
              dVar22 = (double)(float)(dVar28 * -(double)(float)(dVar20 * dVar20 - dVar22));
              dVar20 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_3a4,(BaseVector3 *)&local_404);
              dVar20 = (double)(float)(dVar27 * dVar20);
              fVar1 = (float)(dVar20 * dVar20 - dVar22);
              if ((double)fVar1 <= dVar25) {
LAB_001a601c:
                bVar3 = false;
              }
              else {
                dVar22 = (double)sqrt(fVar1);
                in_f31 = (double)(float)(dVar26 * (double)(float)(-dVar20 + dVar22));
                if (in_f31 <= dVar25) goto LAB_001a601c;
                bVar3 = true;
                in_f30 = (double)(float)(dVar26 * (double)(float)(-dVar20 - dVar22));
              }
              if (((bVar3) && (in_f30 < dVar19)) && (dVar25 < in_f31)) {
                if (in_f30 < dVar25) {
                  in_f30 = dVar25;
                }
                if (dVar19 < in_f31) {
                  in_f31 = dVar19;
                }
                if (in_f30 != in_f31) {
                  if (in_f30 <= dVar25) {
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)param_5,2);
                    dVar22 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)param_5,1);
                    dVar20 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)param_5,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,
                               *pfVar7,(float)dVar20,(float)dVar22);
                  }
                  else {
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                              (aBStack_218,(float)in_f30);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                              (aBStack_224,(BaseVector3 *)param_5);
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[](aBStack_224,2);
                    dVar22 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[](aBStack_224,1);
                    dVar20 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[](aBStack_224,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,
                               *pfVar7,(float)dVar20,(float)dVar22);
                  }
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_1f4,(float)in_f31);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_200,(BaseVector3 *)param_5);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_20c);
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)aBStack_20c,2);
                  dVar22 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)aBStack_20c,1);
                  dVar20 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)aBStack_20c,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b0,
                             *pfVar7,(float)dVar20,(float)dVar22);
                  dVar20 = (double)_sqrt((double)(local_3a8 * local_3a8 +
                                                 local_3b0 * local_3b0 + local_3ac * local_3ac));
                  dVar20 = (double)_floor((double)(float)dVar20);
                  local_b8 = (longlong)(int)dVar20;
                  uVar10 = ((int)dVar20 >> 1) + 1;
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_1b8,(float)in_f31);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_1c4,(BaseVector3 *)param_5);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_1d0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_1dc,1.0);
                  uStack_c4 = uVar10 ^ 0x80000000;
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/
                            (aBStack_1e8,
                             (float)((double)(CONCAT44(local_c8,uVar10) ^ 0x80000000) - dVar21));
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              (aBStack_1e8,2);
                  dVar22 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              (aBStack_1e8,1);
                  dVar20 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              (aBStack_1e8,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ec,
                             *pfVar7,(float)dVar20,(float)dVar22);
                  for (uVar11 = 0; uVar11 < uVar10; uVar11 = uVar11 + 1) {
                    uVar4 = (**(code **)(*(int *)pIVar9 + 0x38))(pIVar9);
                    cVar12 = (**(code **)(*piVar8 + 0xc))
                                       (piVar8,0,uVar4,&local_3f8,&local_3ec,&local_3e0,&local_3d4,
                                        auStack_428);
                    if (cVar12 != '\0') {
                      local_e0 = local_3d4;
                      local_dc = local_3d0;
                      local_d8 = local_3cc;
                      local_d4 = local_3e0;
                      local_d0 = local_3dc;
                      local_cc = local_3d8;
                      VectorTraits3<float>::getVectorTo(afStack_f8,(float *)param_5,&local_3d4);
                      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1ac,
                                 afStack_f8);
                      local_37c = local_1a8;
                      local_380 = local_1ac;
                      dVar28 = 0.0;
                      local_378 = local_1a4;
                      dVar20 = 4503601774854144.0;
                      dVar25 = 4.0;
                      dVar26 = 2.0;
                      dVar27 = 0.5;
                      dVar21 = (double)(local_1a4 * local_1a4 +
                                       local_1ac * local_1ac + local_1a8 * local_1a8);
                      goto LAB_001a685c;
                    }
                    local_3f8 = local_3f8 + local_3ec;
                    local_3f4 = local_3f4 + local_3e8;
                    local_3f0 = local_3f0 + local_3e4;
                  }
                }
              }
            }
          }
        }
        else {
          dVar25 = 0.0;
          dVar21 = 4503601774854144.0;
          dVar28 = 4.0;
          dVar27 = 2.0;
          dVar26 = 0.5;
          for (iVar18 = *(int *)(iVar6 + 0x78);
              iVar18 != *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x7c) * 8; iVar18 = iVar18 + 8) {
            pIVar9 = *(IObject **)(iVar18 + 4);
            cVar12 = (**(code **)*piVar15)(uVar14,pIVar9);
            if (((cVar12 != '\0') &&
                (piVar8 = (int *)getGeometry(pIVar9,&pIStack_41c), piVar8 != (int *)0x0)) &&
               (piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0xb54616fc), piVar8 != (int *)0x0)
               ) {
              (**(code **)(*(int *)pIVar9 + 0x30))(pIVar9);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_350);
              pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aBStack_350,2);
              dVar22 = (double)*pfVar7;
              pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aBStack_350,1);
              dVar20 = (double)*pfVar7;
              pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aBStack_350,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4,*pfVar7,
                         (float)dVar20,(float)dVar22);
              dVar20 = (double)(**(code **)(*(int *)pIVar9 + 0x40))(pIVar9);
              dVar22 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_3a4);
              dVar22 = (double)(float)(dVar28 * -(double)(float)(dVar20 * dVar20 - dVar22));
              dVar20 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_3a4,(BaseVector3 *)&local_404);
              dVar20 = (double)(float)(dVar27 * dVar20);
              fVar1 = (float)(dVar20 * dVar20 - dVar22);
              if ((double)fVar1 <= dVar25) {
LAB_001a5488:
                bVar3 = false;
              }
              else {
                dVar22 = (double)sqrt(fVar1);
                in_f31 = (double)(float)(dVar26 * (double)(float)(-dVar20 + dVar22));
                if (in_f31 <= dVar25) goto LAB_001a5488;
                bVar3 = true;
                in_f30 = (double)(float)(dVar26 * (double)(float)(-dVar20 - dVar22));
              }
              if (((bVar3) && (in_f30 < dVar19)) && (dVar25 < in_f31)) {
                if (in_f30 < dVar25) {
                  in_f30 = dVar25;
                }
                if (dVar19 < in_f31) {
                  in_f31 = dVar19;
                }
                if (in_f30 != in_f31) {
                  if (in_f30 <= dVar25) {
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)param_5,2);
                    dVar22 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)param_5,1);
                    dVar20 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)param_5,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,
                               *pfVar7,(float)dVar20,(float)dVar22);
                  }
                  else {
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                              (aBStack_338,(float)in_f30);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                              (aBStack_344,(BaseVector3 *)param_5);
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[](aBStack_344,2);
                    dVar22 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[](aBStack_344,1);
                    dVar20 = (double)*pfVar7;
                    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                      operator[](aBStack_344,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,
                               *pfVar7,(float)dVar20,(float)dVar22);
                  }
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_314,(float)in_f31);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_320,(BaseVector3 *)param_5);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_32c);
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)aBStack_32c,2);
                  dVar22 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)aBStack_32c,1);
                  dVar20 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)aBStack_32c,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b0,
                             *pfVar7,(float)dVar20,(float)dVar22);
                  dVar20 = (double)_sqrt((double)(local_3a8 * local_3a8 +
                                                 local_3b0 * local_3b0 + local_3ac * local_3ac));
                  dVar20 = (double)_floor((double)(float)dVar20);
                  local_b8 = (longlong)(int)dVar20;
                  uVar10 = ((int)dVar20 >> 1) + 1;
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_2d8,(float)in_f31);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_2e4,(BaseVector3 *)param_5);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_2f0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_2fc,1.0);
                  uStack_c4 = uVar10 ^ 0x80000000;
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/
                            (aBStack_308,
                             (float)((double)(CONCAT44(local_c8,uVar10) ^ 0x80000000) - dVar21));
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              (aBStack_308,2);
                  dVar22 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              (aBStack_308,1);
                  dVar20 = (double)*pfVar7;
                  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                              (aBStack_308,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ec,
                             *pfVar7,(float)dVar20,(float)dVar22);
                  for (uVar11 = 0; uVar11 < uVar10; uVar11 = uVar11 + 1) {
                    uVar4 = (**(code **)(*(int *)pIVar9 + 0x38))(pIVar9);
                    cVar12 = (**(code **)(*piVar8 + 0xc))
                                       (piVar8,0,uVar4,&local_3f8,&local_3ec,&local_3e0,&local_3d4,
                                        auStack_428);
                    if (cVar12 != '\0') {
                      local_3c8 = local_3d4;
                      local_3c4 = local_3d0;
                      local_3c0 = local_3cc;
                      local_3bc = local_3e0;
                      local_3b8 = local_3dc;
                      local_3b4 = local_3d8;
                      VectorTraits3<float>::getVectorTo(afStack_110,(float *)param_5,&local_3d4);
                      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2cc,
                                 afStack_110);
                      local_394 = local_2c8;
                      local_398 = local_2cc;
                      dVar26 = 0.0;
                      local_390 = local_2c4;
                      dVar25 = 4503601774854144.0;
                      dVar20 = 4.0;
                      dVar28 = 2.0;
                      dVar27 = 0.5;
                      dVar21 = (double)(local_2c4 * local_2c4 +
                                       local_2cc * local_2cc + local_2c8 * local_2c8);
                      goto LAB_001a5ccc;
                    }
                    local_3f8 = local_3f8 + local_3ec;
                    local_3f4 = local_3f4 + local_3e8;
                    local_3f0 = local_3f0 + local_3e4;
                  }
                }
              }
            }
          }
        }
        uVar4 = 0;
      }
    }
  }
  goto LAB_001a690c;
LAB_001a685c:
  puVar16 = puVar16 + 1;
  if (puVar16 != (undefined4 *)(*(int *)(iVar6 + 0xd8) + *(int *)(iVar6 + 0xdc) * 4)) {
    pIVar2 = (IObject *)*puVar16;
    (**(code **)(*(int *)pIVar2 + 0x30))(pIVar2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_1a0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aBStack_1a0,
                                 2);
    dVar23 = (double)*pfVar7;
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aBStack_1a0,
                                 1);
    dVar22 = (double)*pfVar7;
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aBStack_1a0,
                                 0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4,*pfVar7,
               (float)dVar22,(float)dVar23);
    dVar24 = (double)(local_39c * local_39c + local_3a4 * local_3a4 + local_3a0 * local_3a0);
    dVar22 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
    dVar23 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
    if (((-(double)(float)(dVar23 * dVar22 - dVar24) <= dVar21) &&
        (cVar12 = (**(code **)*piVar15)(uVar14,pIVar2), cVar12 != '\0')) &&
       ((piVar8 = (int *)getGeometry(pIVar2,&pIStack_41c), piVar8 != (int *)0x0 &&
        (piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0xb54616fc), piVar8 != (int *)0x0)))) {
      dVar22 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
      dVar23 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4)
      ;
      dVar23 = (double)(float)(dVar25 * -(double)(float)(dVar22 * dVar22 - dVar23));
      dVar22 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4,
                                  (BaseVector3 *)&local_404);
      dVar22 = (double)(float)(dVar26 * dVar22);
      fVar1 = (float)(dVar22 * dVar22 - dVar23);
      if ((double)fVar1 <= dVar28) {
LAB_001a64ec:
        bVar3 = false;
      }
      else {
        dVar23 = (double)sqrt(fVar1);
        in_f31 = (double)(float)(dVar27 * (double)(float)(-dVar22 + dVar23));
        if (in_f31 <= dVar28) goto LAB_001a64ec;
        bVar3 = true;
        in_f30 = (double)(float)(dVar27 * (double)(float)(-dVar22 - dVar23));
      }
      if (((bVar3) && (in_f30 < dVar19)) && (dVar28 < in_f31)) {
        if (in_f30 < dVar28) {
          in_f30 = dVar28;
        }
        if (dVar19 < in_f31) {
          in_f31 = dVar19;
        }
        if (in_f30 != in_f31) {
          if (in_f30 <= dVar28) {
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         param_5,2);
            dVar23 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         param_5,1);
            dVar22 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         param_5,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,*pfVar7,
                       (float)dVar22,(float)dVar23);
          }
          else {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_188,(float)in_f30);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_194,(BaseVector3 *)param_5);
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        (aBStack_194,2);
            dVar23 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        (aBStack_194,1);
            dVar22 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        (aBStack_194,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,*pfVar7,
                       (float)dVar22,(float)dVar23);
          }
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_164,(float)in_f31);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_170,(BaseVector3 *)param_5);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_17c);
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       aBStack_17c,2);
          dVar23 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       aBStack_17c,1);
          dVar22 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       aBStack_17c,0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b0,*pfVar7,
                     (float)dVar22,(float)dVar23);
          dVar22 = (double)_sqrt((double)(local_3a8 * local_3a8 +
                                         local_3b0 * local_3b0 + local_3ac * local_3ac));
          dVar22 = (double)_floor((double)(float)dVar22);
          local_b8 = (longlong)(int)dVar22;
          uVar10 = ((int)dVar22 >> 1) + 1;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_128,(float)in_f31);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_134,(BaseVector3 *)param_5);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_140);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_14c,1.0);
          uStack_bc = uVar10 ^ 0x80000000;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/
                    (aBStack_158,(float)((double)(CONCAT44(local_c0,uVar10) ^ 0x80000000) - dVar20))
          ;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_158,2);
          dVar22 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_158,1);
          dVar23 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_158,0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ec,*pfVar7,
                     (float)dVar23,(float)dVar22);
          for (uVar11 = 0; uVar11 < uVar10; uVar11 = uVar11 + 1) {
            uVar4 = (**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
            cVar12 = (**(code **)(*piVar8 + 0xc))
                               (piVar8,0,uVar4,&local_3f8,&local_3ec,&local_3e0,&local_3d4,
                                auStack_428);
            if (cVar12 != '\0') {
              VectorTraits3<float>::getVectorTo(afStack_ec,(float *)param_5,&local_3d4);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_11c,
                         afStack_ec);
              local_370 = local_118;
              local_374 = local_11c;
              local_36c = local_114;
              local_424 = local_114 * local_114 + local_11c * local_11c + local_118 * local_118;
              if ((double)local_424 < dVar21) {
                local_e0 = local_3d4;
                local_dc = local_3d0;
                local_d8 = local_3cc;
                local_d4 = local_3e0;
                local_d0 = local_3dc;
                local_cc = local_3d8;
                dVar21 = (double)local_424;
                pIVar9 = pIVar2;
              }
              break;
            }
            local_3f8 = local_3f8 + local_3ec;
            local_3f4 = local_3f4 + local_3e8;
            local_3f0 = local_3f0 + local_3e4;
          }
        }
      }
    }
    goto LAB_001a685c;
  }
  *param_1 = pIVar9;
  uVar4 = 1;
  *(float *)param_2 = local_e0;
  *(float *)((int)param_2 + 4) = local_dc;
  *(float *)((int)param_2 + 8) = local_d8;
  *(float *)param_3 = local_d4;
  *(float *)((int)param_3 + 4) = local_d0;
  *(float *)((int)param_3 + 8) = local_cc;
  goto LAB_001a690c;
LAB_001a5ccc:
  iVar17 = iVar18 + 8;
  if (iVar17 != *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x7c) * 8) {
    pIVar2 = *(IObject **)(iVar18 + 0xc);
    (**(code **)(*(int *)pIVar2 + 0x30))(pIVar2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_2c0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aBStack_2c0,
                                 2);
    dVar23 = (double)*pfVar7;
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aBStack_2c0,
                                 1);
    dVar22 = (double)*pfVar7;
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aBStack_2c0,
                                 0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4,*pfVar7,
               (float)dVar22,(float)dVar23);
    dVar24 = (double)(local_39c * local_39c + local_3a4 * local_3a4 + local_3a0 * local_3a0);
    dVar22 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
    dVar23 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
    iVar18 = iVar17;
    if ((((-(double)(float)(dVar23 * dVar22 - dVar24) <= dVar21) &&
         (cVar12 = (**(code **)*piVar15)(uVar14,pIVar2), cVar12 != '\0')) &&
        (piVar8 = (int *)getGeometry(pIVar2,&pIStack_41c), piVar8 != (int *)0x0)) &&
       (piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0xb54616fc), piVar8 != (int *)0x0)) {
      dVar22 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
      dVar23 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4)
      ;
      dVar23 = (double)(float)(dVar20 * -(double)(float)(dVar22 * dVar22 - dVar23));
      dVar22 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3a4,
                                  (BaseVector3 *)&local_404);
      dVar22 = (double)(float)(dVar28 * dVar22);
      fVar1 = (float)(dVar22 * dVar22 - dVar23);
      if ((double)fVar1 <= dVar26) {
LAB_001a595c:
        bVar3 = false;
      }
      else {
        dVar23 = (double)sqrt(fVar1);
        in_f31 = (double)(float)(dVar27 * (double)(float)(-dVar22 + dVar23));
        if (in_f31 <= dVar26) goto LAB_001a595c;
        bVar3 = true;
        in_f30 = (double)(float)(dVar27 * (double)(float)(-dVar22 - dVar23));
      }
      if (((bVar3) && (in_f30 < dVar19)) && (dVar26 < in_f31)) {
        if (in_f30 < dVar26) {
          in_f30 = dVar26;
        }
        if (dVar19 < in_f31) {
          in_f31 = dVar19;
        }
        if (in_f30 != in_f31) {
          if (in_f30 <= dVar26) {
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         param_5,2);
            dVar23 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         param_5,1);
            dVar22 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         param_5,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,*pfVar7,
                       (float)dVar22,(float)dVar23);
          }
          else {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_2a8,(float)in_f30);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_2b4,(BaseVector3 *)param_5);
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        (aBStack_2b4,2);
            dVar23 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        (aBStack_2b4,1);
            dVar22 = (double)*pfVar7;
            pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        (aBStack_2b4,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3f8,*pfVar7,
                       (float)dVar22,(float)dVar23);
          }
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_284,(float)in_f31);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_290,(BaseVector3 *)param_5);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_29c);
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       aBStack_29c,2);
          dVar23 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       aBStack_29c,1);
          dVar22 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       aBStack_29c,0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b0,*pfVar7,
                     (float)dVar22,(float)dVar23);
          dVar22 = (double)_sqrt((double)(local_3a8 * local_3a8 +
                                         local_3b0 * local_3b0 + local_3ac * local_3ac));
          dVar22 = (double)_floor((double)(float)dVar22);
          local_b8 = (longlong)(int)dVar22;
          uVar10 = ((int)dVar22 >> 1) + 1;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_248,(float)in_f31);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_254,(BaseVector3 *)param_5);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo(aBStack_260);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*(aBStack_26c,1.0);
          uStack_bc = uVar10 ^ 0x80000000;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/
                    (aBStack_278,(float)((double)(CONCAT44(local_c0,uVar10) ^ 0x80000000) - dVar25))
          ;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_278,2);
          dVar23 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_278,1);
          dVar22 = (double)*pfVar7;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_278,0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ec,*pfVar7,
                     (float)dVar22,(float)dVar23);
          for (uVar11 = 0; uVar11 < uVar10; uVar11 = uVar11 + 1) {
            uVar4 = (**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
            cVar12 = (**(code **)(*piVar8 + 0xc))
                               (piVar8,0,uVar4,&local_3f8,&local_3ec,&local_3e0,&local_3d4,
                                auStack_428);
            if (cVar12 != '\0') {
              VectorTraits3<float>::getVectorTo(afStack_104,(float *)param_5,&local_3d4);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_23c,
                         afStack_104);
              local_388 = local_238;
              local_38c = local_23c;
              local_384 = local_234;
              local_424 = local_234 * local_234 + local_23c * local_23c + local_238 * local_238;
              if ((double)local_424 < dVar21) {
                local_3c8 = local_3d4;
                local_3c4 = local_3d0;
                local_3c0 = local_3cc;
                local_3bc = local_3e0;
                local_3b8 = local_3dc;
                local_3b4 = local_3d8;
                dVar21 = (double)local_424;
                pIVar9 = pIVar2;
              }
              break;
            }
            local_3f8 = local_3f8 + local_3ec;
            local_3f4 = local_3f4 + local_3e8;
            local_3f0 = local_3f0 + local_3e4;
          }
        }
      }
    }
    goto LAB_001a5ccc;
  }
  *param_1 = pIVar9;
  uVar4 = 1;
  *(float *)param_2 = local_3c8;
  *(float *)((int)param_2 + 4) = local_3c4;
  *(float *)((int)param_2 + 8) = local_3c0;
  *(float *)param_3 = local_3bc;
  *(float *)((int)param_3 + 4) = local_3b8;
  *(float *)((int)param_3 + 8) = local_3b4;
LAB_001a690c:
  FUN_007a44fc(uVar4);
  return;
}


