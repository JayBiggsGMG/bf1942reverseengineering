/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::mouseControlLookAtDirection
 * Entry: 00631d80
 * Naming: semantic
 */


/* dice::bf::ai::mouseControlLookAtDirection(dice::ref2::Vec3 const&, dice::ref2::Mat4 const&,
   float&, float&, float, dice::bf::ai::IPIControlInfo*, dice::ref2::io::PlayerInput*, __bool8*) */

void dice::bf::ai::mouseControlLookAtDirection
               (Vec3 *param_1,Mat4 *param_2,float *param_3,float *param_4,float param_5,
               IPIControlInfo *param_6,PlayerInput *param_7,__bool8 *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  AIObjectControlInfo *pAVar9;
  ostream *poVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong in_r10;
  undefined1 *puVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double extraout_f1;
  double dVar21;
  float local_7a0;
  float local_79c;
  float local_798;
  string asStack_794 [12];
  string asStack_788 [12];
  string asStack_77c [12];
  string asStack_770 [12];
  string asStack_764 [12];
  string asStack_758 [12];
  string asStack_74c [12];
  string asStack_740 [12];
  string asStack_734 [12];
  string asStack_728 [12];
  string asStack_71c [12];
  string asStack_710 [12];
  string asStack_704 [12];
  string asStack_6f8 [12];
  string asStack_6ec [12];
  string asStack_6e0 [12];
  string asStack_6d4 [12];
  string asStack_6c8 [12];
  string asStack_6bc [12];
  string asStack_6b0 [16];
  float local_6a0;
  float local_69c;
  float local_698;
  float local_690;
  float local_68c;
  float local_688;
  float local_680;
  float local_67c;
  float local_678;
  Debug aDStack_660 [32];
  ostream aoStack_640 [120];
  Debug aDStack_5c8 [32];
  ostream aoStack_5a8 [120];
  Debug aDStack_530 [32];
  ostream aoStack_510 [120];
  Debug aDStack_498 [32];
  ostream aoStack_478 [120];
  Debug aDStack_400 [32];
  ostream aoStack_3e0 [120];
  Debug aDStack_368 [32];
  ostream aoStack_348 [120];
  Debug aDStack_2d0 [32];
  ostream aoStack_2b0 [120];
  Debug aDStack_238 [32];
  ostream aoStack_218 [120];
  Debug aDStack_1a0 [32];
  ostream aoStack_180 [120];
  Debug aDStack_108 [32];
  ostream aoStack_e8 [232];
  
  pfVar6 = (float *)FUN_007a44c8((double)param_5,param_1);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar7 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x39;
  *(char **)(&codeCheckpointsStr + iVar7) = "MouseControl.cpp";
  dVar20 = extraout_f1;
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  iVar7 = *(int *)(iVar7 + 8);
  iVar8 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  fVar1 = pfVar6[1];
  fVar2 = *pfVar6;
  fVar3 = pfVar6[2];
  dVar21 = -1.0;
  iVar8 = *(int *)(iVar8 + 8);
  dVar16 = (double)(*(float *)(param_2 + 0x18) * fVar3 +
                   *(float *)(param_2 + 0x10) * fVar2 + *(float *)(param_2 + 0x14) * fVar1);
  if ((-1.0 <= dVar16) && (dVar21 = dVar16, 1.0 < dVar16)) {
    dVar21 = 1.0;
  }
  dVar16 = -1.0;
  dVar17 = (double)(*(float *)(param_2 + 8) * fVar3 +
                   *(float *)param_2 * fVar2 + *(float *)(param_2 + 4) * fVar1);
  if ((-1.0 <= dVar17) && (dVar16 = dVar17, 1.0 < dVar17)) {
    dVar16 = 1.0;
  }
  dVar17 = -1.0;
  dVar18 = (double)(fVar3 * *(float *)(param_2 + 0x28) +
                   fVar2 * *(float *)(param_2 + 0x20) + fVar1 * *(float *)(param_2 + 0x24));
  if ((-1.0 <= dVar18) && (dVar17 = dVar18, 1.0 < dVar18)) {
    dVar17 = 1.0;
  }
  if ((-3.1415927 < *(float *)(iVar7 + 0x68)) || (*(float *)(iVar8 + 0x74) < 3.1415927)) {
    local_7a0 = 0.0;
    local_79c = 0.0;
    local_798 = 0.0;
    pAVar9 = (AIObjectControlInfo *)
             (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    AIObjectControlInfo::getCameraRelativeRotation(pAVar9,(Vec3 *)&local_7a0);
    dVar18 = -1.0;
    if ((-1.0 <= dVar16) && (dVar18 = dVar16, 1.0 < dVar16)) {
      dVar18 = 1.0;
    }
    dVar19 = 1.0;
    if ((dVar18 <= 1.0) && (dVar19 = dVar18, dVar18 < -1.0)) {
      dVar19 = -1.0;
    }
    dVar18 = (double)_acos(dVar19);
    fVar2 = 0.0;
    fVar1 = ((float)dVar18 - 1.5707964) * -1.0;
    if (dVar17 < 0.0) {
      if (fVar1 <= 0.0) {
        if (fVar1 < 0.0) {
          fVar2 = -1.0;
        }
      }
      else {
        fVar2 = 1.0;
      }
      fVar1 = fVar2 * 3.1415927 - fVar1;
    }
    fVar2 = *(float *)(iVar7 + 0x68);
    if (fVar2 - 0.001 <= fVar1 + local_7a0) {
      if (*(float *)(iVar8 + 0x74) + 0.001 < fVar1 + local_7a0) {
        if (fVar1 + (local_7a0 - 6.2831855) < fVar2) {
          iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                            (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
          uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 0x60);
          if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
            std::string::string(asStack_764,"");
            std::string::string(asStack_758,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_530,4,asStack_764,0,asStack_758);
            poVar10 = std::operator<<(aoStack_510,"1 setInput out of range: ");
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
            poVar10 = std::operator<<(poVar10,". Max is: ");
            std::ostream::operator<<(poVar10,0x37);
            ref2::Debug::~Debug(aDStack_530);
            std::string::~string(asStack_758);
            std::string::~string(asStack_764);
          }
          if (uVar4 < 0x37) {
            uVar14 = 1;
            uVar11 = FUN_007a4828(0,1,uVar4);
            bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 ||
                    (*(uint *)(param_8 + 0xdc) & uVar11) != 0;
          }
          else {
            bVar5 = false;
          }
          if (bVar5) {
            *(float *)(param_8 + uVar4 * 4) = 0.0;
          }
          iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                            (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
          uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 100);
          if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
            std::string::string(asStack_74c,"");
            std::string::string(asStack_740,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_498,4,asStack_74c,0,asStack_740);
            poVar10 = std::operator<<(aoStack_478,"1 setInput out of range: ");
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
            poVar10 = std::operator<<(poVar10,". Max is: ");
            std::ostream::operator<<(poVar10,0x37);
            ref2::Debug::~Debug(aDStack_498);
            std::string::~string(asStack_740);
            std::string::~string(asStack_74c);
          }
          if (uVar4 < 0x37) {
            uVar14 = 1;
            uVar11 = FUN_007a4828(0,1,uVar4);
            bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 ||
                    (*(uint *)(param_8 + 0xdc) & uVar11) != 0;
          }
          else {
            bVar5 = false;
          }
          if (bVar5) {
            *(float *)(param_8 + uVar4 * 4) = 0.0;
          }
          goto LAB_006333f0;
        }
        dVar16 = -1.0;
      }
    }
    else {
      if (*(float *)(iVar8 + 0x74) < (local_7a0 + 6.2831855) - fVar1) {
        iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                          (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
        uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 0x60);
        if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
          std::string::string(asStack_794,"");
          std::string::string(asStack_788,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_660,4,asStack_794,0,asStack_788);
          poVar10 = std::operator<<(aoStack_640,"1 setInput out of range: ");
          poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
          poVar10 = std::operator<<(poVar10,". Max is: ");
          std::ostream::operator<<(poVar10,0x37);
          ref2::Debug::~Debug(aDStack_660);
          std::string::~string(asStack_788);
          std::string::~string(asStack_794);
        }
        if (uVar4 < 0x37) {
          uVar14 = 1;
          uVar11 = FUN_007a4828(0,1,uVar4);
          bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 ||
                  (*(uint *)(param_8 + 0xdc) & uVar11) != 0;
        }
        else {
          bVar5 = false;
        }
        if (bVar5) {
          *(float *)(param_8 + uVar4 * 4) = 0.0;
        }
        iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                          (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
        uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 100);
        if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
          std::string::string(asStack_77c,"");
          std::string::string(asStack_770,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_5c8,4,asStack_77c,0,asStack_770);
          poVar10 = std::operator<<(aoStack_5a8,"1 setInput out of range: ");
          poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
          poVar10 = std::operator<<(poVar10,". Max is: ");
          std::ostream::operator<<(poVar10,0x37);
          ref2::Debug::~Debug(aDStack_5c8);
          std::string::~string(asStack_770);
          std::string::~string(asStack_77c);
        }
        if (uVar4 < 0x37) {
          uVar14 = 1;
          uVar11 = FUN_007a4828(0,1,uVar4);
          bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 ||
                  (*(uint *)(param_8 + 0xdc) & uVar11) != 0;
        }
        else {
          bVar5 = false;
        }
        if (bVar5) {
          *(float *)(param_8 + uVar4 * 4) = 0.0;
        }
        goto LAB_006333f0;
      }
      dVar16 = 1.0;
    }
  }
  dVar18 = (double)_fabs(dVar21);
  dVar18 = (double)_log10((double)((float)dVar18 * 9.0 + 1.0));
  fVar1 = 0.0;
  if (dVar21 <= 0.0) {
    if (dVar21 < 0.0) {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  dVar18 = (double)(fVar1 * (float)dVar18);
  dVar21 = (double)_fabs(dVar16);
  dVar21 = (double)_log10((double)((float)dVar21 * 9.0 + 1.0));
  fVar1 = 0.0;
  if (dVar16 <= 0.0) {
    if (dVar16 < 0.0) {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  dVar16 = (double)(fVar1 * (float)dVar21);
  dVar21 = -1.0;
  if ((-1.0 <= dVar18) && (dVar21 = dVar18, 1.0 < dVar18)) {
    dVar21 = 1.0;
  }
  dVar18 = 1.0;
  if ((dVar21 <= 1.0) && (dVar18 = dVar21, dVar21 < -1.0)) {
    dVar18 = -1.0;
  }
  dVar18 = (double)_acos(dVar18);
  dVar21 = -1.0;
  *param_3 = (float)dVar18 - 1.5707964;
  if ((-1.0 <= dVar16) && (dVar21 = dVar16, 1.0 < dVar16)) {
    dVar21 = 1.0;
  }
  dVar16 = 1.0;
  if ((dVar21 <= 1.0) && (dVar16 = dVar21, dVar21 < -1.0)) {
    dVar16 = -1.0;
  }
  dVar21 = (double)_acos(dVar16);
  *param_4 = (float)dVar21 - 1.5707964;
  dVar21 = (double)_fabs((double)*param_3);
  puVar15 = (undefined1 *)in_r10;
  if (((double)(float)dVar21 <= dVar20) &&
     (dVar21 = (double)_fabs((double)*param_4), (double)(float)dVar21 <= dVar20)) {
    iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 100);
    if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
      std::string::string(asStack_734,"");
      std::string::string(asStack_728,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_400,4,asStack_734,0,asStack_728);
      poVar10 = std::operator<<(aoStack_3e0,"1 setInput out of range: ");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(aDStack_400);
      std::string::~string(asStack_728);
      std::string::~string(asStack_734);
    }
    if (uVar4 < 0x37) {
      uVar14 = 1;
      uVar11 = FUN_007a4828(0,1,uVar4);
      bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 || (*(uint *)(param_8 + 0xdc) & uVar11) != 0
      ;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      *(float *)(param_8 + uVar4 * 4) = 0.0;
    }
    iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 0x60);
    if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
      std::string::string(asStack_71c,"");
      std::string::string(asStack_710,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_368,4,asStack_71c,0,asStack_710);
      poVar10 = std::operator<<(aoStack_348,"1 setInput out of range: ");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(aDStack_368);
      std::string::~string(asStack_710);
      std::string::~string(asStack_71c);
    }
    if (uVar4 < 0x37) {
      uVar14 = 1;
      uVar11 = FUN_007a4828(0,1,uVar4);
      bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 || (*(uint *)(param_8 + 0xdc) & uVar11) != 0
      ;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      *(float *)(param_8 + uVar4 * 4) = 0.0;
    }
    if ((in_r10 & 0xffffffff) != 0) {
      *puVar15 = 1;
    }
    goto LAB_006333f0;
  }
  fVar1 = 0.0;
  if (dVar17 < 0.0) {
    if (*param_4 <= 0.0) {
      if (*param_4 < 0.0) {
        fVar1 = -1.0;
      }
    }
    else {
      fVar1 = 1.0;
    }
    *param_4 = fVar1 * 1.5707964;
  }
  if ((in_r10 & 0xffffffff) != 0) {
    iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    iVar7 = *(int *)(iVar7 + 8);
    iVar8 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    iVar8 = *(int *)(iVar8 + 8);
    pAVar9 = (AIObjectControlInfo *)
             (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    pfVar12 = (float *)AIObjectControlInfo::getCameraTransformation(pAVar9);
    pAVar9 = (AIObjectControlInfo *)
             (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    AIObjectControlInfo::getCameraBaseTransformation(pAVar9,(Mat4 *)&local_6a0);
    iVar13 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    uVar4 = *(uint *)(*(int *)(iVar13 + 8) + 0x60);
    if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
      std::string::string(asStack_704,"");
      std::string::string(asStack_6f8,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2d0,4,asStack_704,0,asStack_6f8);
      poVar10 = std::operator<<(aoStack_2b0,"1 setInput out of range: ");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(aDStack_2d0);
      std::string::~string(asStack_6f8);
      std::string::~string(asStack_704);
    }
    if (uVar4 < 0x37) {
      uVar14 = 1;
      uVar11 = FUN_007a4828(0,1,uVar4);
      bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 || (*(uint *)(param_8 + 0xdc) & uVar11) != 0
      ;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      *(float *)(param_8 + uVar4 * 4) = 0.0;
    }
    iVar13 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
    uVar4 = *(uint *)(*(int *)(iVar13 + 8) + 100);
    if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
      std::string::string(asStack_6ec,"");
      std::string::string(asStack_6e0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_238,4,asStack_6ec,0,asStack_6e0);
      poVar10 = std::operator<<(aoStack_218,"1 setInput out of range: ");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(aDStack_238);
      std::string::~string(asStack_6e0);
      std::string::~string(asStack_6ec);
    }
    if (uVar4 < 0x37) {
      uVar14 = 1;
      uVar11 = FUN_007a4828(0,1,uVar4);
      bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 || (*(uint *)(param_8 + 0xdc) & uVar11) != 0
      ;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      *(float *)(param_8 + uVar4 * 4) = 0.0;
    }
    if ((*param_3 != 0.0) &&
       ((*(float *)(iVar7 + 0x6c) != -3.1415927 || (*(float *)(iVar8 + 0x78) != 3.1415927)))) {
      dVar21 = -1.0;
      dVar20 = (double)(local_688 * pfVar12[10] + local_690 * pfVar12[8] + local_68c * pfVar12[9]);
      if ((-1.0 <= dVar20) && (dVar21 = dVar20, 1.0 < dVar20)) {
        dVar21 = 1.0;
      }
      dVar20 = 0.0;
      if (dVar21 <= 0.0) {
        if (dVar21 < 0.0) {
          dVar20 = -1.0;
        }
      }
      else {
        dVar20 = 1.0;
      }
      dVar21 = -1.0;
      dVar16 = (double)(local_688 * pfVar12[6] + local_690 * pfVar12[4] + local_68c * pfVar12[5]);
      if ((-1.0 <= dVar16) && (dVar21 = dVar16, 1.0 < dVar16)) {
        dVar21 = 1.0;
      }
      dVar16 = 1.0;
      if ((dVar21 <= 1.0) && (dVar16 = dVar21, dVar21 < -1.0)) {
        dVar16 = -1.0;
      }
      dVar21 = (double)_acos(dVar16);
      dVar16 = (double)*param_3;
      if ((0.0 < dVar16) &&
         ((float)(dVar20 * (double)(float)dVar21) <= *(float *)(iVar7 + 0x6c) + 0.001)) {
        *puVar15 = 0;
        goto LAB_006333f0;
      }
      if ((dVar16 < 0.0) &&
         (*(float *)(iVar8 + 0x78) - 0.001 <= (float)(dVar20 * (double)(float)dVar21))) {
        *puVar15 = 0;
        goto LAB_006333f0;
      }
      dVar21 = (double)_fabs(dVar16);
      if (3.1415927 < (*(float *)(iVar8 + 0x78) - *(float *)(iVar7 + 0x6c)) - (float)dVar21) {
        fVar1 = 0.0;
        fVar2 = local_678 * pfVar12[10] + local_680 * pfVar12[8] + local_67c * pfVar12[9];
        if (fVar2 <= 0.0) {
          if (fVar2 < 0.0) {
            fVar1 = -1.0;
          }
        }
        else {
          fVar1 = 1.0;
        }
        if (fVar1 != local_678 * pfVar6[2] + local_680 * *pfVar6 + local_67c * pfVar6[1]) {
          if (dVar16 < 0.0) {
            *param_3 = *param_3 + 6.2831855;
          }
          else {
            *param_3 = (float)(6.2831854820251465 - dVar16) * -1.0;
          }
        }
      }
    }
    if ((*param_4 != 0.0) &&
       ((*(float *)(iVar7 + 0x68) != -3.1415927 || (*(float *)(iVar8 + 0x74) != 3.1415927)))) {
      dVar21 = -1.0;
      dVar20 = (double)(local_698 * pfVar12[10] + local_6a0 * pfVar12[8] + local_69c * pfVar12[9]);
      if ((-1.0 <= dVar20) && (dVar21 = dVar20, 1.0 < dVar20)) {
        dVar21 = 1.0;
      }
      dVar20 = 0.0;
      if (dVar21 <= 0.0) {
        if (dVar21 < 0.0) {
          dVar20 = -1.0;
        }
      }
      else {
        dVar20 = 1.0;
      }
      dVar21 = -1.0;
      dVar16 = (double)(local_698 * pfVar12[2] + local_6a0 * *pfVar12 + local_69c * pfVar12[1]);
      if ((-1.0 <= dVar16) && (dVar21 = dVar16, 1.0 < dVar16)) {
        dVar21 = 1.0;
      }
      dVar16 = 1.0;
      if ((dVar21 <= 1.0) && (dVar16 = dVar21, dVar21 < -1.0)) {
        dVar16 = -1.0;
      }
      dVar21 = (double)_acos(dVar16);
      dVar16 = (double)*param_4;
      if ((0.0 < dVar16) &&
         (*(float *)(iVar8 + 0x74) - 0.001 <= (float)(dVar20 * (double)(float)dVar21))) {
        *puVar15 = 0;
        goto LAB_006333f0;
      }
      if ((dVar16 < 0.0) &&
         ((float)(dVar20 * (double)(float)dVar21) <= *(float *)(iVar7 + 0x68) + 0.001)) {
        *puVar15 = 0;
        goto LAB_006333f0;
      }
      dVar21 = (double)_fabs(dVar16);
      if (3.1415927 < (*(float *)(iVar8 + 0x74) - *(float *)(iVar7 + 0x68)) - (float)dVar21) {
        fVar1 = 0.0;
        fVar2 = local_698 * pfVar12[10] + local_6a0 * pfVar12[8] + local_69c * pfVar12[9];
        if (fVar2 <= 0.0) {
          if (fVar2 < 0.0) {
            fVar1 = -1.0;
          }
        }
        else {
          fVar1 = 1.0;
        }
        if (fVar1 != local_698 * pfVar6[2] + local_6a0 * *pfVar6 + local_69c * pfVar6[1]) {
          if (dVar16 < 0.0) {
            *param_4 = *param_4 + 6.2831855;
          }
          else {
            *param_4 = (float)(6.2831854820251465 - dVar16) * -1.0;
          }
        }
      }
    }
    *puVar15 = 1;
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  dVar21 = 0.0;
  fVar1 = *(float *)(*(int *)(iVar7 + 8) + 8);
  if (fVar1 <= 0.0) {
    if (fVar1 < 0.0) {
      dVar21 = -1.0;
    }
  }
  else {
    dVar21 = 1.0;
  }
  dVar16 = (double)*param_3;
  dVar20 = (double)_fabs(dVar16);
  dVar20 = (double)(float)dVar20;
  dVar17 = 0.0;
  if (dVar16 <= 0.0) {
    if (dVar16 < 0.0) {
      dVar17 = -1.0;
    }
  }
  else {
    dVar17 = 1.0;
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  dVar16 = (double)*(float *)(*(int *)(iVar7 + 8) + 0x28);
  dVar20 = (double)SCurve::calculate((float)dVar20);
  dVar21 = (double)(float)(dVar16 * (double)(float)(dVar21 * (double)(float)(dVar17 * dVar20)));
  if (4.0 < dVar21) {
    dVar21 = 4.0;
  }
  dVar20 = -4.0;
  if (-4.0 < dVar21) {
    dVar20 = dVar21;
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 0x60);
  if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
    std::string::string(asStack_6d4,"");
    std::string::string(asStack_6c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1a0,4,asStack_6d4,0,asStack_6c8);
    poVar10 = std::operator<<(aoStack_180,"1 setInput out of range: ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
    poVar10 = std::operator<<(poVar10,". Max is: ");
    std::ostream::operator<<(poVar10,0x37);
    ref2::Debug::~Debug(aDStack_1a0);
    std::string::~string(asStack_6c8);
    std::string::~string(asStack_6d4);
  }
  if (uVar4 < 0x37) {
    uVar14 = 1;
    uVar11 = FUN_007a4828(0,1,uVar4);
    bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 || (*(uint *)(param_8 + 0xdc) & uVar11) != 0;
  }
  else {
    bVar5 = false;
  }
  if (bVar5) {
    *(float *)(param_8 + uVar4 * 4) = (float)dVar20;
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  dVar21 = 0.0;
  fVar1 = *(float *)(*(int *)(iVar7 + 8) + 0xc);
  if (fVar1 <= 0.0) {
    if (fVar1 < 0.0) {
      dVar21 = -1.0;
    }
  }
  else {
    dVar21 = 1.0;
  }
  dVar16 = (double)*param_4;
  dVar20 = (double)_fabs(dVar16);
  dVar20 = (double)(float)dVar20;
  dVar17 = 0.0;
  if (dVar16 <= 0.0) {
    if (dVar16 < 0.0) {
      dVar17 = -1.0;
    }
  }
  else {
    dVar17 = 1.0;
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  dVar16 = (double)*(float *)(*(int *)(iVar7 + 8) + 0x2c);
  dVar20 = (double)SCurve::calculate((float)dVar20);
  dVar21 = (double)(float)(dVar16 * (double)(float)(dVar21 * (double)(float)(dVar17 * dVar20)));
  if (4.0 < dVar21) {
    dVar21 = 4.0;
  }
  dVar20 = -4.0;
  if (-4.0 < dVar21) {
    dVar20 = dVar21;
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_7 + 4) + 0x20),5);
  uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 100);
  if ((0x36 < uVar4) || ((int)uVar4 < 0)) {
    std::string::string(asStack_6bc,"");
    std::string::string(asStack_6b0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_108,4,asStack_6bc,0,asStack_6b0);
    poVar10 = std::operator<<(aoStack_e8,"1 setInput out of range: ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar4);
    poVar10 = std::operator<<(poVar10,". Max is: ");
    std::ostream::operator<<(poVar10,0x37);
    ref2::Debug::~Debug(aDStack_108);
    std::string::~string(asStack_6b0);
    std::string::~string(asStack_6bc);
  }
  if (uVar4 < 0x37) {
    uVar14 = 1;
    uVar11 = FUN_007a4828(0,1,uVar4);
    bVar5 = (*(uint *)(param_8 + 0xe0) & uVar14) != 0 || (*(uint *)(param_8 + 0xdc) & uVar11) != 0;
  }
  else {
    bVar5 = false;
  }
  if (bVar5) {
    *(float *)(param_8 + uVar4 * 4) = (float)dVar20;
  }
LAB_006333f0:
  FUN_007a4514();
  return;
}


