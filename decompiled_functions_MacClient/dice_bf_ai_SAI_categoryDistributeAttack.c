/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::categoryDistributeAttack
 * Entry: 00625acc
 * Naming: semantic
 */


/* dice::bf::ai::SAI::categoryDistributeAttack(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

void __thiscall dice::bf::ai::SAI::categoryDistributeAttack(SAI *this,vector *param_1)

{
  undefined4 ******ppppppuVar1;
  ulonglong uVar2;
  int *piVar4;
  AIStrategicObjectManager *pAVar5;
  char cVar8;
  longlong lVar3;
  uint uVar6;
  int iVar7;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined4 ******ppppppuVar12;
  undefined1 *puVar13;
  int iVar14;
  longlong lVar15;
  double dVar16;
  double in_f29;
  double dVar17;
  double dVar18;
  undefined4 local_160;
  AIStrategicObject *local_15c;
  int local_158;
  int local_154;
  undefined4 *****local_150;
  undefined4 *****local_14c;
  undefined1 auStack_148 [4];
  undefined4 *****local_144;
  undefined4 *****local_140;
  undefined4 *****local_13c;
  undefined4 *****local_138;
  undefined1 *local_134;
  undefined1 *local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 auStack_124 [4];
  undefined4 *****local_120;
  undefined1 auStack_11c [4];
  undefined4 *****local_118;
  undefined1 auStack_114 [4];
  undefined1 *local_110;
  undefined1 auStack_10c [4];
  undefined1 *local_108;
  undefined1 auStack_104 [4];
  undefined1 *local_100;
  undefined1 auStack_fc [4];
  undefined4 *****local_f8;
  undefined1 auStack_f4 [4];
  undefined1 *local_f0;
  undefined1 *local_ec;
  undefined1 auStack_e8 [4];
  undefined4 *****local_e4;
  undefined4 *****local_e0;
  undefined1 auStack_dc [4];
  undefined1 *local_d8;
  undefined1 *local_d4;
  undefined1 auStack_d0 [4];
  undefined4 *****local_cc;
  undefined4 *****local_c8;
  undefined1 auStack_c4 [4];
  undefined1 *local_c0;
  undefined1 *local_bc;
  undefined1 auStack_b8 [4];
  undefined4 *****local_b4;
  undefined4 *****local_b0;
  undefined1 auStack_ac [4];
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [4];
  undefined4 *****local_9c;
  undefined4 *****local_98;
  undefined1 auStack_94 [4];
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 auStack_88 [4];
  undefined4 *****local_84;
  undefined4 *****local_80 [2];
  undefined4 local_78;
  float local_74;
  int local_70;
  undefined4 *****local_6c;
  undefined4 *****local_68;
  uint local_64;
  undefined1 auStack_60 [4];
  undefined1 *local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  local_78 = 0xffffffff;
  local_74 = 0.0;
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EEC2Ev(&local_70);
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EEC2Ev(&local_64);
  piVar9 = *(int **)param_1;
  dVar17 = 0.10000000149011612;
  dVar18 = 0.0;
  piVar11 = piVar9 + *(int *)(param_1 + 4);
  lVar15 = 0;
  iVar14 = 0;
  for (; piVar9 != piVar11; piVar9 = piVar9 + 1) {
    piVar4 = (int *)*piVar9;
    if (piVar4 != (int *)0x0) {
      dVar16 = (double)(**(code **)(*piVar4 + 0x24))(piVar4,*(undefined4 *)(this + 0x1fc));
      local_74 = (float)dVar16;
      piVar4 = (int *)AIStrategicObject::getAvailableAttackers
                                ((AIStrategicObject *)*piVar9,*(int *)(this + 0x1fc));
      iVar14 = iVar14 + *piVar4;
      if ((double)local_74 <= dVar17) {
        if ((double)local_74 <= dVar18) {
          AIStrategicObject::isAttack((AIStrategicObject *)*piVar9,*(int *)(this + 0x1fc));
        }
      }
      else {
        local_78 = *(undefined4 *)(*piVar9 + 0xec);
        local_118 = &local_6c;
        __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
                  (auStack_11c,&local_70,&local_118,&local_78);
      }
    }
  }
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE4sortISt4lessIS4_EEEvT_
            (&local_70,local_160);
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE7reverseEv(&local_70);
  if (local_70 == 0) {
    local_ec = auStack_60;
    local_f0 = local_5c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_f4,&local_64,&local_f0,&local_ec);
    local_e4 = local_68;
    local_e0 = &local_6c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_e8,&local_70,&local_e4,&local_e0);
  }
  else {
    dVar17 = 0.800000011920929;
    uVar10 = 0;
    for (ppppppuVar12 = (undefined4 ******)local_68; ppppppuVar12 != &local_6c;
        ppppppuVar12 = (undefined4 ******)ppppppuVar12[1]) {
      uVar10 = uVar10 + 1;
      uVar6 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x120) + 0x10));
      if (uVar6 < uVar10) {
        iVar7 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x120) + 0x10));
        if (((uint)(iVar7 << 1) < uVar10) || ((float)ppppppuVar12[3] < (float)(dVar17 * in_f29)))
        break;
      }
      else {
        in_f29 = (double)(float)ppppppuVar12[3];
      }
    }
    while (ppppppuVar12 != &local_6c) {
      pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      local_15c = (AIStrategicObject *)
                  AIStrategicObjectManager::getStrategicObject(pAVar5,(int)ppppppuVar12[2]);
      if ((local_15c != (AIStrategicObject *)0x0) &&
         (cVar8 = AIStrategicObject::isAttack(local_15c,*(int *)(this + 0x1fc)), cVar8 != '\0')) {
        lVar3 = AIStrategicObject::releaseAssignedResources(local_15c,*(int *)(this + 0x1fc));
        lVar15 = lVar15 + lVar3;
      }
      local_14c = ppppppuVar12;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                (&local_150,&local_70,&local_14c);
      ppppppuVar12 = (undefined4 ******)local_150;
    }
    if (((this[0x245] != (SAI)0x0) && (this[0x246] == (SAI)0x0)) && ((int)lVar15 == 0)) {
      uVar2 = 0;
      ppppppuVar12 = (undefined4 ******)local_6c;
      while (uVar2 != 0) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_15c = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar5,(int)ppppppuVar12[2]);
        if ((local_15c != (AIStrategicObject *)0x0) &&
           (cVar8 = AIStrategicObject::isAttack(local_15c,*(int *)(this + 0x1fc)), cVar8 != '\0')) {
          lVar3 = AIStrategicObject::releaseAssignedResources(local_15c,*(int *)(this + 0x1fc));
          lVar15 = lVar15 + lVar3;
        }
        iVar7 = (int)local_68 - (int)ppppppuVar12;
        ppppppuVar12 = (undefined4 ******)*ppppppuVar12;
        uVar2 = (ulonglong)(LZCOUNT(iVar7) << 0x20) >> 0x25;
      }
    }
    local_144 = ppppppuVar12;
    local_140 = &local_6c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_148,&local_70,&local_144,&local_140);
    if (local_70 == 0) {
      local_d4 = auStack_60;
      local_d8 = local_5c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_dc,&local_64,&local_d8,&local_d4);
      local_cc = local_68;
      local_c8 = &local_6c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_d0,&local_70,&local_cc,&local_c8);
    }
    else if (((this[0x245] == (SAI)0x0) || (this[0x246] != (SAI)0x0)) || ((int)lVar15 != 0)) {
      ppppppuVar12 = (undefined4 ******)local_68;
      while ((uVar10 = local_64, ppppppuVar1 = (undefined4 ******)local_68,
             ppppppuVar12 != &local_6c &&
             (uVar6 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x120) + 0x10)),
             ppppppuVar1 = (undefined4 ******)local_68, uVar10 <= uVar6))) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_15c = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar5,(int)ppppppuVar12[2]);
        if ((local_15c == (AIStrategicObject *)0x0) ||
           (cVar8 = AIStrategicObject::isAttack(local_15c,*(int *)(this + 0x1fc)), cVar8 == '\0')) {
          ppppppuVar12 = (undefined4 ******)ppppppuVar12[1];
        }
        else {
          local_110 = auStack_60;
          __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
                    (auStack_114,&local_64,&local_110,ppppppuVar12 + 2);
          local_138 = ppppppuVar12;
          __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                    (&local_13c,&local_70,&local_138);
          ppppppuVar12 = (undefined4 ******)local_13c;
        }
      }
      for (; (uVar10 = local_64,
             uVar6 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x120) + 0x10)),
             uVar10 <= uVar6 && (ppppppuVar1 != &local_6c));
          ppppppuVar1 = (undefined4 ******)ppppppuVar1[1]) {
        local_108 = auStack_60;
        __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
                  (auStack_10c,&local_64,&local_108,ppppppuVar1 + 2);
      }
      dVar17 = 0.10000000149011612;
      puVar13 = local_5c;
      while (puVar13 != auStack_60) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_15c = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar5,*(int *)(puVar13 + 8));
        if (local_15c == (AIStrategicObject *)0x0) {
          local_128 = puVar13;
          __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                    (&local_12c,&local_64,&local_128);
          puVar13 = local_12c;
        }
        else {
          AIStrategicObject::setAttack(local_15c,1,*(undefined4 *)(this + 0x1fc));
          cVar8 = (**(code **)(*(int *)local_15c + 0x4c))
                            (local_15c,*(undefined4 *)(this + 0x1fc),&local_158);
          if ((cVar8 != '\0') ||
             (dVar18 = (double)AIStrategicObject::getAssignedPartOfWantedStrength
                                         (local_15c,*(int *)(this + 0x1fc)), dVar17 < dVar18)) {
            puVar13 = *(undefined1 **)(puVar13 + 4);
            iVar14 = iVar14 - local_158;
          }
          else {
            if (local_70 != 0) {
              local_100 = auStack_60;
              __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
                        (auStack_104,&local_64,&local_100,local_68 + 2);
              local_f8 = local_68;
              __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                        (auStack_fc,&local_70,&local_f8);
            }
            local_130 = puVar13;
            __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                      (&local_134,&local_64,&local_130);
            puVar13 = local_134;
          }
        }
      }
      local_4c = *(undefined4 *)(this + 0x1fc);
      local_58 = (undefined4 *)0x0;
      local_54 = 0;
      local_50 = 0;
      for (puVar13 = local_5c; puVar13 != auStack_60; puVar13 = *(undefined1 **)(puVar13 + 4)) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_15c = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar5,*(int *)(puVar13 + 8));
        if (local_15c != (AIStrategicObject *)0x0) {
          __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE4pushERKS4_
                    (&local_58,&local_15c);
        }
      }
      while (local_54 != 0) {
        local_15c = (AIStrategicObject *)*local_58;
        __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE3popEv
                  (&local_58);
        iVar7 = (**(code **)(*(int *)local_15c + 0x50))(local_15c,1,*(undefined4 *)(this + 0x1fc));
        if (iVar7 != 0) {
          __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE4pushERKS4_
                    (&local_58,&local_15c);
          iVar14 = iVar14 + -1;
        }
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_58);
      while ((0 < iVar14 && (local_70 != 0))) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_15c = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar5,(int)local_68[2]);
        if (local_15c != (AIStrategicObject *)0x0) {
          AIStrategicObject::setAttack(local_15c,1,*(undefined4 *)(this + 0x1fc));
          (**(code **)(*(int *)local_15c + 0x4c))
                    (local_15c,*(undefined4 *)(this + 0x1fc),&local_154);
          iVar14 = iVar14 - local_154;
        }
        local_120 = local_68;
        __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                  (auStack_124,&local_70,&local_120);
      }
      local_90 = local_5c;
      local_8c = auStack_60;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_94,&local_64,&local_90,&local_8c);
      local_84 = local_68;
      local_80[0] = &local_6c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_88,&local_70,&local_84,local_80);
    }
    else {
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE7reverseEv
                (&local_70);
      for (ppppppuVar12 = (undefined4 ******)local_68; ppppppuVar12 != &local_6c;
          ppppppuVar12 = (undefined4 ******)ppppppuVar12[1]) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_15c = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar5,(int)ppppppuVar12[2]);
        if ((local_15c != (AIStrategicObject *)0x0) &&
           (cVar8 = AIStrategicObject::isAttack(local_15c,*(int *)(this + 0x1fc)), cVar8 != '\0')) {
          lVar3 = AIStrategicObject::releaseAssignedResources(local_15c,*(int *)(this + 0x1fc));
          lVar15 = lVar15 + lVar3;
          if (0 < lVar15) {
            local_bc = auStack_60;
            local_c0 = local_5c;
            __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                      (auStack_c4,&local_64,&local_c0,&local_bc);
            local_b4 = local_68;
            local_b0 = &local_6c;
            __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                      (auStack_b8,&local_70,&local_b4,&local_b0);
            return;
          }
        }
      }
      local_a4 = auStack_60;
      local_a8 = local_5c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_ac,&local_64,&local_a8,&local_a4);
      local_9c = local_68;
      local_98 = &local_6c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_a0,&local_70,&local_9c,&local_98);
    }
  }
  return;
}


