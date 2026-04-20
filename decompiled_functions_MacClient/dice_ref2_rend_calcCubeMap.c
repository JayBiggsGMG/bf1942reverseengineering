/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::calcCubeMap
 * Entry: 00246754
 * Naming: semantic
 */


/* dice::ref2::rend::calcCubeMap(dice::ref2::rend::ITextureCube*, int, dice::ref2::Vec3&, __bool8,
   dice::ref2::rend::CubeMapLookupType) */

void dice::ref2::rend::calcCubeMap
               (undefined8 param_1,undefined8 param_2,BaseVector3 *param_3,ulonglong param_4,
               int param_5)

{
  float fVar1;
  float fVar2;
  int *piVar5;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar6;
  char cVar12;
  float *pfVar7;
  ostream *poVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint *unaff_r26;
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
  uint *local_670;
  undefined4 local_66c;
  int local_668;
  int local_664;
  float local_660;
  float local_65c;
  float local_658;
  string asStack_654 [12];
  string asStack_648 [12];
  string asStack_63c [12];
  string asStack_630 [12];
  string asStack_624 [12];
  MemTexture2D aMStack_618 [48];
  Debug aDStack_5e8 [32];
  undefined1 auStack_5c8 [120];
  Debug aDStack_550 [32];
  ostream aoStack_530 [120];
  char acStack_4b8 [1024];
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  
  piVar5 = (int *)FUN_007a44b4();
  param_4 = param_4 & 0xff;
  local_670 = (uint *)0x0;
  local_b8 = 0x43300000;
  local_b0 = 0x43300000;
  uVar13 = ZEXT48(&textureManager);
  local_660 = 0.0;
  local_65c = 0.0;
  local_658 = 0.0;
  local_66c = 0;
  local_668 = 0;
  local_664 = 0;
  MemTexture2D::MemTexture2D(aMStack_618);
  dVar21 = (double)(*(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
                   *(float *)param_3 * *(float *)param_3 +
                   *(float *)(param_3 + 4) * *(float *)(param_3 + 4));
  dVar19 = (double)_fabs((double)(float)(dVar21 - 1.0));
  if (1.1920929e-07 <= (float)dVar19) {
    dVar19 = (double)_fabs(dVar21);
    if (1.1920929e-07 <= (float)dVar19) {
      dVar19 = (double)_sqrt(dVar21);
      fVar1 = 1.0 / (float)dVar19;
      *(float *)param_3 = *(float *)param_3 * fVar1;
      *(float *)(param_3 + 4) = *(float *)(param_3 + 4) * fVar1;
      *(float *)(param_3 + 8) = *(float *)(param_3 + 8) * fVar1;
    }
    else {
      *(float *)param_3 = 0.0;
      *(float *)(param_3 + 4) = 0.0;
      *(float *)(param_3 + 8) = 0.0;
    }
  }
  if (param_4 != 0) {
    uVar3 = (**(code **)(*piVar5 + 0x10))(piVar5);
    uVar4 = (**(code **)(*piVar5 + 0x20))(piVar5);
    MemTexture2D::create(aMStack_618,param_2,param_2,uVar4,uVar3);
  }
  dVar24 = 1.0;
  dVar28 = 1.1920928955078125e-07;
  dVar25 = 4503601774854144.0;
  dVar26 = 2.0;
  dVar27 = -1.0;
  dVar29 = 0.0;
  dVar21 = 127.0;
  dVar23 = 128.0;
  lVar15 = 0;
  dVar19 = dVar24;
  do {
    piVar6 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5,lVar15);
    if (piVar6 == (int *)0x0) {
      std::string::string(asStack_654,"");
      std::string::string(asStack_648,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_5e8,4,asStack_654,0,asStack_648);
      formatString((char *)asStack_63c,"calcCubeMap() could not get cube face %d...aborting.",lVar15
                  );
      std::operator<<(auStack_5c8,asStack_63c);
      std::string::~string(asStack_63c);
      Debug::~Debug(aDStack_5e8);
      std::string::~string(asStack_648);
      std::string::~string(asStack_654);
    }
    uVar3 = (**(code **)(*piVar6 + 0x10))(piVar6);
    cVar12 = (**(code **)(*piVar6 + 0x28))(piVar6,0,uVar3,0,&local_670,0);
    if (cVar12 == '\0') {
      MemTexture2D::~MemTexture2D(aMStack_618);
      uVar3 = 0;
      goto LAB_00246fe8;
    }
    if (param_4 != 0) {
      uVar3 = (**(code **)(*piVar6 + 0x10))(piVar6);
      MemTexture2D::lock(aMStack_618,0,uVar3,0,&local_668,0);
      _sprintf(acStack_4b8,"ctexface%d.tga",lVar15);
    }
    puVar18 = local_670;
    for (uVar17 = 0; iVar14 = (int)param_2, (int)uVar17 < iVar14; uVar17 = uVar17 + 1) {
      if (param_4 != 0) {
        unaff_r26 = (uint *)(local_668 + uVar17 * local_664);
      }
      for (iVar16 = 0; iVar16 < iVar14; iVar16 = iVar16 + 1) {
        iVar9 = (int)lVar15;
        if (param_5 == 2) {
          uVar11 = iVar14 - 1;
          uStack_ac = uVar11 ^ 0x80000000;
          uStack_b4 = uVar17 ^ 0x80000000;
          fVar1 = (float)(dVar26 * (double)((float)((double)(CONCAT44(local_b8,iVar16) ^ 0x80000000)
                                                   - dVar25) /
                                           (float)((double)(CONCAT44(local_b0,uVar11) ^ 0x80000000)
                                                  - dVar25)) - dVar19);
          fVar2 = (float)(dVar26 * (double)((float)((double)(CONCAT44(local_b8,uVar17) ^ 0x80000000)
                                                   - dVar25) /
                                           (float)((double)(CONCAT44(local_b0,uVar11) ^ 0x80000000)
                                                  - dVar25)) - dVar19);
          if (iVar9 == 3) {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,fVar1,-1.0,
                       -fVar2);
          }
          else if (iVar9 < 3) {
            if (iVar9 == 1) {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,-1.0,
                         -fVar2,fVar1);
            }
            else if (iVar9 < 1) {
              if (-1 < iVar9) {
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,
                           (float)dVar19,-fVar2,-fVar1);
              }
            }
            else {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,fVar1,
                         (float)dVar19,fVar2);
            }
          }
          else if (iVar9 == 5) {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,-fVar1,
                       -fVar2,-1.0);
          }
          else if (iVar9 < 5) {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,fVar1,
                       -fVar2,(float)dVar19);
          }
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660);
          dVar20 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_660,param_3);
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       &local_660,2);
          *pfVar7 = (float)dVar20;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       &local_660,1);
          *pfVar7 = (float)dVar20;
          pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       &local_660,0);
          *pfVar7 = (float)dVar20;
        }
        else if (param_5 < 2) {
          if (param_5 < 1) {
LAB_00246ea4:
            std::string::string(asStack_630,"");
            std::string::string(asStack_648,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_550,4,asStack_630,0,asStack_648);
            poVar8 = (ostream *)std::ostream::operator<<(aoStack_530,formatString);
            std::operator<<(poVar8,"unknown cubemap lookup type specified!!!");
            Debug::~Debug(aDStack_550);
            std::string::~string(asStack_648);
            std::string::~string(asStack_630);
          }
          else {
            uVar11 = iVar14 - 1;
            uStack_ac = uVar11 ^ 0x80000000;
            uStack_b4 = uVar17 ^ 0x80000000;
            fVar1 = (float)(dVar26 * (double)((float)((double)(CONCAT44(local_b8,iVar16) ^
                                                              0x80000000) - dVar25) /
                                             (float)((double)(CONCAT44(local_b0,uVar11) ^ 0x80000000
                                                             ) - dVar25)) - dVar24);
            fVar2 = (float)(dVar26 * (double)((float)((double)(CONCAT44(local_b8,uVar17) ^
                                                              0x80000000) - dVar25) /
                                             (float)((double)(CONCAT44(local_b0,uVar11) ^ 0x80000000
                                                             ) - dVar25)) - dVar24);
            if (iVar9 == 3) {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,fVar1,
                         -1.0,-fVar2);
            }
            else if (iVar9 < 3) {
              if (iVar9 == 1) {
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,-1.0,
                           -fVar2,fVar1);
              }
              else if (iVar9 < 1) {
                if (-1 < iVar9) {
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,
                             (float)dVar24,-fVar2,-fVar1);
                }
              }
              else {
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,fVar1,
                           (float)dVar24,fVar2);
              }
            }
            else if (iVar9 == 5) {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,-fVar1,
                         -fVar2,-1.0);
            }
            else if (iVar9 < 5) {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,fVar1,
                         -fVar2,(float)dVar24);
            }
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660,param_3);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_660);
          }
        }
        else {
          if (3 < param_5) goto LAB_00246ea4;
          uVar11 = iVar14 - 1;
          uStack_ac = uVar11 ^ 0x80000000;
          uStack_b4 = uVar17 ^ 0x80000000;
          fVar1 = (float)(dVar26 * (double)((float)((double)(CONCAT44(local_b8,iVar16) ^ 0x80000000)
                                                   - dVar25) /
                                           (float)((double)(CONCAT44(local_b0,uVar11) ^ 0x80000000)
                                                  - dVar25)) - dVar19);
          fVar2 = (float)(dVar26 * (double)((float)((double)(CONCAT44(local_b8,uVar17) ^ 0x80000000)
                                                   - dVar25) /
                                           (float)((double)(CONCAT44(local_b0,uVar11) ^ 0x80000000)
                                                  - dVar25)) - dVar19);
          if (iVar9 == 3) {
            local_658 = -fVar2;
            local_65c = (float)dVar27;
            local_660 = fVar1;
          }
          else if (iVar9 < 3) {
            if (iVar9 == 1) {
              local_65c = -fVar2;
              local_660 = (float)dVar27;
              local_658 = fVar1;
            }
            else if (iVar9 < 1) {
              if (-1 < iVar9) {
                local_65c = -fVar2;
                local_660 = (float)dVar19;
                local_658 = -fVar1;
              }
            }
            else {
              local_65c = (float)dVar19;
              local_660 = fVar1;
              local_658 = fVar2;
            }
          }
          else if (iVar9 == 5) {
            local_658 = (float)dVar27;
            local_65c = -fVar2;
            local_660 = -fVar1;
          }
          else if (iVar9 < 5) {
            local_65c = -fVar2;
            local_658 = (float)dVar19;
            local_660 = fVar1;
          }
          dVar22 = (double)(local_658 * local_658 + local_660 * local_660 + local_65c * local_65c);
          dVar20 = (double)_fabs((double)(float)(dVar22 - dVar19));
          if (dVar28 <= (double)(float)dVar20) {
            dVar20 = (double)_fabs(dVar22);
            if (dVar28 <= (double)(float)dVar20) {
              dVar20 = (double)_sqrt(dVar22);
              fVar1 = (float)(dVar19 / (double)(float)dVar20);
              local_660 = local_660 * fVar1;
              local_65c = local_65c * fVar1;
              local_658 = local_658 * fVar1;
            }
            else {
              local_660 = (float)dVar29;
              local_65c = (float)dVar29;
              local_658 = (float)dVar29;
            }
          }
        }
        iVar9 = FUN_007a4420((double)(float)(dVar21 * (double)local_660 + dVar23));
        iVar10 = FUN_007a4420((double)(float)(dVar21 * (double)local_65c + dVar23));
        uVar11 = FUN_007a4420((double)(float)(dVar21 * (double)local_658 + dVar23));
        uVar11 = uVar11 | iVar10 << 8 | 0xff000000U | iVar9 << 0x10;
        *puVar18 = uVar11;
        puVar18 = puVar18 + 1;
        if (param_4 != 0) {
          *unaff_r26 = uVar11;
          unaff_r26 = unaff_r26 + 1;
        }
      }
    }
    (**(code **)(*piVar6 + 0x2c))(piVar6,0);
    if ((param_4 != 0) && (MemTexture2D::unlock((uint)aMStack_618), *(int *)uVar13 != 0)) {
      std::string::string(asStack_624,acStack_4b8);
      (**(code **)(*(int *)*(undefined4 *)uVar13 + 0x14))
                ((int *)*(undefined4 *)uVar13,asStack_624,aMStack_618);
      std::string::~string(asStack_624);
    }
    lVar15 = lVar15 + 1;
  } while ((int)lVar15 < 6);
  MemTexture2D::~MemTexture2D(aMStack_618);
  uVar3 = 1;
LAB_00246fe8:
  FUN_007a4500(uVar3);
  return;
}


