/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryKeyTurretAimAt::execute
 * Entry: 0063b818
 * Naming: semantic
 */


/* dice::bf::ai::EntryKeyTurretAimAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryKeyTurretAimAt::execute
          (undefined8 param_1,undefined8 param_2,longlong param_3_00,undefined1 *param_3,
          undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  bool bVar6;
  char cVar19;
  ulonglong uVar7;
  undefined8 uVar8;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  ulonglong uVar9;
  float *pfVar15;
  undefined1 uVar20;
  undefined8 uVar10;
  int iVar16;
  ostream *poVar17;
  uint uVar18;
  int *piVar21;
  int iVar22;
  int *piVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auStack_248 [4];
  undefined4 local_244;
  undefined1 *local_240;
  undefined1 auStack_23c [4];
  undefined1 *local_238;
  undefined1 auStack_234 [4];
  undefined1 *local_230;
  undefined1 auStack_22c [4];
  undefined4 local_228;
  undefined1 *local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  allocator aaStack_1fc [4];
  undefined1 auStack_1f8 [4];
  undefined4 local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  FUN_007a44cc();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar22 = currentCheckpoint * 4;
  local_220 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar22) = "EntryKeyTurretAimAt.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar22) = 0x42;
  local_21c = 0.0;
  local_218 = 0.0;
  local_214 = 0.0;
  local_210 = 0.0;
  local_20c = 0.0;
  piVar4 = (int *)param_2;
  cVar19 = (*(code *)**(undefined4 **)piVar4[0x24])((undefined4 *)piVar4[0x24],param_3_00);
  if (cVar19 == '\0') {
    *param_5 = 0;
    piVar21 = (int *)param_3_00;
    uVar7 = (**(code **)(*piVar21 + 0xd0))(param_3_00);
    if (((uVar7 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulonglong)*puVar5;
    }
    if (uVar7 == 0) {
      *param_5 = 1;
      *param_3 = 0;
      piVar4[0x45] = (int)3.1415927;
    }
    else {
      iVar22 = (int)uVar7;
      if (uVar7 == 0xffffffffffffffdc) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = *(int **)(iVar22 + 0x34);
      }
      uVar8 = (**(code **)(*piVar11 + 0x14))(piVar11);
      piVar11 = (int *)(**(code **)(*piVar11 + 0x1c))(piVar11,uVar8);
      pfVar12 = (float *)(**(code **)(*piVar11 + 0x38))();
      local_208 = pfVar12[0xc];
      local_204 = pfVar12[0xd];
      local_200 = pfVar12[0xe];
      if (uVar7 == 0xffffffffffffffdc) {
        piVar23 = (int *)0x0;
      }
      else {
        piVar23 = *(int **)(iVar22 + 0x2c);
      }
      if ((piVar23 == (int *)0x0) &&
         (cVar19 = (**(code **)(**(int **)(iVar22 + 0x20) + 0x6c))(), cVar19 == '\0')) {
        uVar8 = (**(code **)(*piVar21 + 0xd8))(param_3_00);
        iVar13 = (**(code **)(**(int **)(iVar22 + 0x20) + 0x8c))();
        if (iVar13 == 0) {
          uVar9 = 0xffffffffffffffff;
        }
        else {
          piVar14 = (int *)(**(code **)(**(int **)(iVar22 + 0x20) + 0x8c))();
          uVar9 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar8);
        }
        if (((uVar9 & 0xffff) == 0) ||
           (puVar5 = (uint *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
          uVar9 = 0;
        }
        else {
          uVar9 = (ulonglong)*puVar5;
        }
        if (uVar9 != 0) {
          if (uVar9 == 0xffffffffffffffdc) {
            piVar23 = (int *)0x0;
          }
          else {
            piVar23 = *(int **)((int)uVar9 + 0x2c);
          }
        }
      }
      if (piVar23 == (int *)0x0) {
        local_220 = 0.0;
        local_21c = 0.0;
        local_218 = 0.0;
      }
      else {
        pfVar15 = (float *)(**(code **)(*piVar23 + 0x14))(piVar23);
        local_220 = *pfVar15;
        local_21c = pfVar15[1];
        local_218 = pfVar15[2];
      }
      dVar27 = (double)*(float *)(piVar11[3] + 0x14);
      uVar25 = (**(code **)(*piVar11 + 0x40))(piVar11);
      uVar26 = (**(code **)(*piVar11 + 0x44))(piVar11);
      uVar8 = (**(code **)(*piVar11 + 0x50))(piVar11);
      uVar20 = (**(code **)(*piVar11 + 0x54))(piVar11);
      uVar10 = (**(code **)(*piVar11 + 0x4c))(piVar11);
      cVar19 = (**(code **)(*piVar4 + 0x20))
                         (0x3fe0000000000000,dVar27,uVar26,uVar25,param_2,pfVar12,uVar10,&local_220,
                          uVar20,uVar8,&local_214);
      if ((cVar19 == '\0') &&
         (cVar19 = (**(code **)(*piVar4 + 0x24))(param_2,&local_208,&local_214), cVar19 == '\0')) {
        *param_5 = 1;
        *param_3 = 0;
        piVar4[0x45] = (int)3.1415927;
      }
      else {
        dVar27 = -1.0;
        dVar24 = (double)(pfVar12[6] * local_20c + pfVar12[4] * local_214 + pfVar12[5] * local_210);
        if ((-1.0 <= dVar24) && (dVar27 = dVar24, 1.0 < dVar24)) {
          dVar27 = 1.0;
        }
        dVar24 = 1.0;
        if ((dVar27 <= 1.0) && (dVar24 = dVar27, dVar27 < -1.0)) {
          dVar24 = -1.0;
        }
        dVar27 = (double)_acos(dVar24);
        dVar29 = (double)((float)dVar27 - 1.5707964);
        dVar27 = -1.0;
        dVar24 = (double)(pfVar12[2] * local_20c + *pfVar12 * local_214 + pfVar12[1] * local_210);
        if ((-1.0 <= dVar24) && (dVar27 = dVar24, 1.0 < dVar24)) {
          dVar27 = 1.0;
        }
        dVar24 = 1.0;
        if ((dVar27 <= 1.0) && (dVar24 = dVar27, dVar27 < -1.0)) {
          dVar24 = -1.0;
        }
        dVar27 = (double)_acos(dVar24);
        dVar27 = (double)((float)dVar27 - 1.5707964);
        if (local_20c * pfVar12[10] + local_214 * pfVar12[8] + local_210 * pfVar12[9] < 0.0) {
          if (0.0 <= dVar27) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = -1.0;
          }
          dVar27 = (double)(float)((double)fVar1 * 3.1415927410125732 - dVar27);
        }
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
                  (aaStack_1fc);
        __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
                  (aaStack_1fc,piVar21[0x7e],param_3_00 + 500);
        local_244 = local_1f4;
        local_240 = auStack_1f8;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                  (auStack_248,aaStack_1fc,&local_244,&local_240);
        local_1f0 = pfVar12[0xc];
        local_1ec = pfVar12[0xd];
        local_1e8 = pfVar12[0xe];
        local_238 = auStack_1f8;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (auStack_23c,aaStack_1fc,&local_238,&local_1f0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1cc,10.0);
        local_1e4 = pfVar12[0xc] + local_1cc;
        local_1e0 = pfVar12[0xd] + local_1c8;
        local_1dc = pfVar12[0xe] + local_1c4;
        local_230 = auStack_1f8;
        local_1d8 = local_1e4;
        local_1d4 = local_1e0;
        local_1d0 = local_1dc;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (auStack_234,aaStack_1fc,&local_230,&local_1e4);
        if (uVar7 == 0xffffffffffffffdc) {
          iVar22 = 0;
        }
        else {
          iVar22 = *(int *)(iVar22 + 0x38);
        }
        iVar13 = piVar21[1];
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        iVar16 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        uVar3 = *(uint *)(*(int *)(iVar16 + 8) + 0x58);
        if (uVar3 < 0x37) {
          uVar7 = 1;
          uVar18 = FUN_007a4828(0,1,uVar3);
          bVar6 = (*(uint *)(iVar13 + 0xe0) & uVar7) != 0 ||
                  (*(uint *)(iVar13 + 0xdc) & uVar18) != 0;
        }
        else {
          bVar6 = false;
        }
        if (bVar6) {
          fVar1 = *(float *)(iVar13 + uVar3 * 4);
        }
        else {
          fVar1 = 0.0;
        }
        iVar13 = piVar21[1];
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        iVar16 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        uVar3 = *(uint *)(*(int *)(iVar16 + 8) + 0x5c);
        if (uVar3 < 0x37) {
          uVar7 = 1;
          uVar18 = FUN_007a4828(0,1,uVar3);
          bVar6 = (*(uint *)(iVar13 + 0xe0) & uVar7) != 0 ||
                  (*(uint *)(iVar13 + 0xdc) & uVar18) != 0;
        }
        else {
          bVar6 = false;
        }
        if (bVar6) {
          fVar2 = *(float *)(iVar13 + uVar3 * 4);
        }
        else {
          fVar2 = 0.0;
        }
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        iVar13 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        dVar28 = (double)*(float *)(*(int *)(iVar13 + 8) + 0x28);
        iVar13 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        dVar24 = (double)*(float *)(*(int *)(iVar13 + 8) + 0x18);
        pfVar12 = (float *)(**(code **)(*piVar11 + 0x98))(piVar11,5);
        updateAngle((float)dVar29,(float)(dVar29 - (double)(float)piVar4[0x46]),pfVar12,
                    *(float *)((int)pfVar12[2] + 8),(float)dVar24,(float)dVar28);
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        iVar13 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        dVar24 = (double)*(float *)(*(int *)(iVar13 + 8) + 0x2c);
        iVar13 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        dVar28 = (double)*(float *)(*(int *)(iVar13 + 8) + 0x1c);
        pfVar12 = (float *)(**(code **)(*piVar11 + 0x98))(piVar11,5);
        updateAngle((float)dVar27,(float)(dVar27 - (double)(float)piVar4[0x45]),pfVar12,
                    *(float *)((int)pfVar12[2] + 0xc),(float)dVar28,(float)dVar24);
        dVar24 = (double)fVar1;
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        iVar16 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        iVar13 = piVar21[1];
        uVar3 = *(uint *)(*(int *)(iVar16 + 8) + 0x58);
        if ((0x36 < uVar3) || ((int)uVar3 < 0)) {
          std::string::string(asStack_1c0,"");
          std::string::string(asStack_1b4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_190,4,asStack_1c0,0,asStack_1b4);
          poVar17 = std::operator<<(aoStack_170,"1 setInput out of range: ");
          poVar17 = (ostream *)std::ostream::operator<<(poVar17,uVar3);
          poVar17 = std::operator<<(poVar17,". Max is: ");
          std::ostream::operator<<(poVar17,0x37);
          ref2::Debug::~Debug(aDStack_190);
          std::string::~string(asStack_1b4);
          std::string::~string(asStack_1c0);
        }
        if (uVar3 < 0x37) {
          uVar7 = 1;
          uVar18 = FUN_007a4828(0,1,uVar3);
          bVar6 = (*(uint *)(iVar13 + 0xe0) & uVar7) != 0 ||
                  (*(uint *)(iVar13 + 0xdc) & uVar18) != 0;
        }
        else {
          bVar6 = false;
        }
        if (bVar6) {
          *(float *)(iVar13 + uVar3 * 4) = (float)dVar24;
        }
        dVar24 = (double)fVar2;
        piVar11 = *(int **)(*(int *)(iVar22 + 4) + 0x20);
        iVar13 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        iVar22 = piVar21[1];
        uVar3 = *(uint *)(*(int *)(iVar13 + 8) + 0x5c);
        if ((0x36 < uVar3) || ((int)uVar3 < 0)) {
          std::string::string(asStack_1a8,"");
          std::string::string(asStack_19c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_1a8,0,asStack_19c);
          poVar17 = std::operator<<(aoStack_d8,"1 setInput out of range: ");
          poVar17 = (ostream *)std::ostream::operator<<(poVar17,uVar3);
          poVar17 = std::operator<<(poVar17,". Max is: ");
          std::ostream::operator<<(poVar17,0x37);
          ref2::Debug::~Debug(aDStack_f8);
          std::string::~string(asStack_19c);
          std::string::~string(asStack_1a8);
        }
        if (uVar3 < 0x37) {
          uVar7 = 1;
          uVar18 = FUN_007a4828(0,1,uVar3);
          bVar6 = (*(uint *)(iVar22 + 0xe0) & uVar7) != 0 ||
                  (*(uint *)(iVar22 + 0xdc) & uVar18) != 0;
        }
        else {
          bVar6 = false;
        }
        if (bVar6) {
          *(float *)(iVar22 + uVar3 * 4) = (float)dVar24;
        }
        piVar4[0x46] = (int)(float)dVar29;
        piVar4[0x45] = (int)(float)dVar27;
        *param_3 = 1;
        local_228 = local_1f4;
        local_224 = auStack_1f8;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                  (auStack_22c,aaStack_1fc,&local_228,&local_224);
      }
    }
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
    piVar4[0x45] = (int)3.1415927;
  }
  FUN_007a4518(1);
  return;
}


