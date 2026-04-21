// Original: soldierHack_pickRandomSensePosition
// Cleaned: soldierHack::pickRandomSensePosition
// Address: 0x08528330


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,
   dice::ref2::Vec3&, dice::bf::ai::AIObject*) */

void dice::bf::ai::(anonymous_namespace)::soldierHack_pickRandomSensePosition
               (Pos3 *param_1,Vec3 *param_2,AIObject *param_3)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined1 *puVar19;
  allocator *paVar20;
  undefined4 uVar21;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
      ::randomGenerator == '\0') {
    soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
    ::randomGenerator = 0x759dc150;
    soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
    ::randomGenerator = '\x01';
  }
  iVar15 = (**(code **)(*(int *)param_3 + 0xa0))(param_3);
  if (iVar15 == 3) {
    uVar17 = (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
              ::randomGenerator & 0xffff) * 0x5e30;
    uVar2 = ((int)uVar17 >> 0x10) +
            ((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                  ::randomGenerator >> 0x10) * 0x5e30;
    uVar2 = ((int)uVar2 >> 0xf) + (uVar17 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
    uVar17 = uVar2 + 0x80000001;
    if ((int)uVar17 < 0) {
      uVar17 = uVar2;
    }
    uVar14 = (uVar17 & 0xffff) * 0x661f;
    uVar2 = ((int)uVar14 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
    uVar2 = ((int)uVar2 >> 0xf) + (uVar14 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
    soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
    ::randomGenerator = uVar2 + 0x80000001;
    if ((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
             ::randomGenerator < 0) {
      soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
      ::randomGenerator = uVar2;
    }
    fVar3 = (float)(int)(((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                               ::randomGenerator >> 7 | 1U) + 1) * _DAT_08678f10;
    iVar15 = (int)ROUND(fVar3 + fVar3 + _DAT_086b4068 + _DAT_086648e8) * 0xc;
    local_2c = *(int *)(soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                        ::coordinates + iVar15);
    local_28 = *(undefined4 *)
                (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                 ::coordinates + iVar15 + 4);
    local_24 = *(undefined4 *)
                (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                 ::coordinates + iVar15 + 8);
  }
  else {
    iVar15 = (**(code **)(*(int *)param_3 + 0xa0))(param_3);
    if (iVar15 == 2) {
      uVar17 = (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                ::randomGenerator & 0xffff) * 0x5e30;
      uVar2 = ((int)uVar17 >> 0x10) +
              ((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                    ::randomGenerator >> 0x10) * 0x5e30;
      uVar2 = ((int)uVar2 >> 0xf) + (uVar17 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
      uVar17 = uVar2 + 0x80000001;
      if ((int)uVar17 < 0) {
        uVar17 = uVar2;
      }
      uVar14 = (uVar17 & 0xffff) * 0x661f;
      uVar2 = ((int)uVar14 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
      uVar2 = ((int)uVar2 >> 0xf) + (uVar14 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
      soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
      ::randomGenerator = uVar2 + 0x80000001;
      if ((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
               ::randomGenerator < 0) {
        soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
        ::randomGenerator = uVar2;
      }
      iVar15 = (int)ROUND((float)(int)(((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                                             ::randomGenerator >> 7 | 1U) + 1) * _DAT_08678f10 *
                          _DAT_08674bc0 + _DAT_086b4068 + _DAT_086648e8) * 0xc;
      local_2c = *(int *)(soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                          ::coordinates + iVar15);
      local_28 = *(undefined4 *)
                  (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                   ::coordinates + iVar15 + 4);
      local_24 = *(undefined4 *)
                  (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                   ::coordinates + iVar15 + 8);
    }
    else {
      uVar18 = (**(code **)(*(int *)param_3 + 0xa0))(param_3);
      uVar21 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 != 1) {
        std::string::string((string *)&local_2c,"",local_12c);
        paVar20 = local_14c;
        puVar19 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar20);
        ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)&local_2c,puVar19,paVar20,
                           uVar21);
        std::operator<<(local_10c,"Unknown pose");
        ref2::Debug::~Debug(local_11c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar15 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar15 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c + -4);
        iVar15 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar15 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
        }
        goto LAB_08528440;
      }
      uVar17 = (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                ::randomGenerator & 0xffff) * 0x5e30;
      uVar2 = ((int)uVar17 >> 0x10) +
              ((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                    ::randomGenerator >> 0x10) * 0x5e30;
      uVar2 = ((int)uVar2 >> 0xf) + (uVar17 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
      uVar17 = uVar2 + 0x80000001;
      if ((int)uVar17 < 0) {
        uVar17 = uVar2;
      }
      uVar14 = (uVar17 & 0xffff) * 0x661f;
      uVar2 = ((int)uVar14 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
      uVar2 = ((int)uVar2 >> 0xf) + (uVar14 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
      soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
      ::randomGenerator = uVar2 + 0x80000001;
      if ((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
               ::randomGenerator < 0) {
        soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
        ::randomGenerator = uVar2;
      }
      iVar15 = (int)ROUND((float)(int)(((int)soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                                             ::randomGenerator >> 7 | 1U) + 1) * _DAT_08678f10 *
                          _DAT_086b406c + _DAT_086b4068 + _DAT_086648e8) * 0xc;
      local_2c = *(int *)(soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                          ::coordinates + iVar15);
      local_28 = *(undefined4 *)
                  (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                   ::coordinates + iVar15 + 4);
      local_24 = *(undefined4 *)
                  (soldierHack_pickRandomSensePosition(dice::ref2::Pos3&,dice::ref2::Vec3&,dice::bf::ai::AIObject*)
                   ::coordinates + iVar15 + 8);
    }
  }
  *(int *)param_2 = local_2c;
  *(undefined4 *)(param_2 + 4) = local_28;
  *(undefined4 *)(param_2 + 8) = local_24;
LAB_08528440:
  pfVar16 = (float *)(**(code **)(*(int *)param_3 + 0x20))(param_3);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = pfVar16[1];
  fVar7 = pfVar16[2];
  fVar8 = pfVar16[5];
  fVar9 = pfVar16[6];
  fVar10 = pfVar16[9];
  fVar11 = pfVar16[10];
  fVar12 = pfVar16[0xd];
  fVar13 = pfVar16[0xe];
  *(float *)param_1 = *pfVar16 * fVar3 + pfVar16[4] * fVar4 + pfVar16[8] * fVar5 + pfVar16[0xc];
  *(float *)(param_1 + 4) = fVar6 * fVar3 + fVar8 * fVar4 + fVar10 * fVar5 + fVar12;
  *(float *)(param_1 + 8) = fVar3 * fVar7 + fVar4 * fVar9 + fVar5 * fVar11 + fVar13;
  return;
}

