/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::categoryDistributeDefence
 * Entry: 0062535c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::categoryDistributeDefence(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

void __thiscall dice::bf::ai::SAI::categoryDistributeDefence(SAI *this,vector *param_1)

{
  int *piVar1;
  AIStrategicObjectManager *pAVar3;
  char cVar6;
  longlong lVar2;
  uint uVar4;
  int iVar5;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined4 local_b0;
  AIStrategicObject *local_ac;
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [4];
  undefined1 *local_9c;
  undefined1 auStack_98 [4];
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 auStack_8c [4];
  undefined1 *local_88;
  undefined1 *local_84;
  undefined1 auStack_80 [4];
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 auStack_74 [4];
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [4];
  undefined1 *local_64;
  undefined1 *local_60 [2];
  undefined4 local_58;
  float local_54;
  int local_50;
  undefined1 auStack_4c [4];
  undefined1 *local_48;
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_58 = 0xffffffff;
  local_54 = 0.0;
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EEC2Ev(&local_50);
  piVar7 = *(int **)param_1;
  dVar13 = 0.10000000149011612;
  dVar14 = 0.0;
  piVar9 = piVar7 + *(int *)(param_1 + 4);
  lVar11 = 0;
  for (; piVar7 != piVar9; piVar7 = piVar7 + 1) {
    piVar1 = (int *)*piVar7;
    if (piVar1 != (int *)0x0) {
      dVar12 = (double)(**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(this + 0x1fc));
      local_54 = (float)dVar12;
      if ((double)(float)dVar12 <= dVar13) {
        if (((double)(float)dVar12 <= dVar14) &&
           (cVar6 = AIStrategicObject::isAttack((AIStrategicObject *)*piVar7,*(int *)(this + 0x1fc))
           , cVar6 == '\0')) {
          lVar2 = AIStrategicObject::releaseAssignedResources
                            ((AIStrategicObject *)*piVar7,*(int *)(this + 0x1fc));
          lVar11 = lVar11 + lVar2;
        }
      }
      else {
        local_58 = *(undefined4 *)(*piVar7 + 0xec);
        local_9c = auStack_4c;
        __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
                  (auStack_a0,&local_50,&local_9c,&local_58);
      }
    }
  }
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE4sortISt4lessIS4_EEEvT_
            (&local_50,local_b0);
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE7reverseEv(&local_50);
  if (local_50 == 0) {
    local_94 = local_48;
    local_90 = auStack_4c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_98,&local_50,&local_94,&local_90);
  }
  else {
    dVar13 = 0.0;
    dVar14 = 0.8999999761581421;
    uVar8 = 0;
    for (puVar10 = local_48; puVar10 != auStack_4c; puVar10 = *(undefined1 **)(puVar10 + 4)) {
      uVar8 = uVar8 + 1;
      iVar5 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x120) + 0x10));
      if (uVar8 == iVar5 << 1) {
        dVar13 = (double)*(float *)(puVar10 + 0xc);
      }
      else {
        iVar5 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x120) + 0x10));
        if (((uint)(iVar5 << 1) < uVar8) && (*(float *)(puVar10 + 0xc) < (float)(dVar14 * dVar13)))
        break;
      }
    }
    while (puVar10 != auStack_4c) {
      pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      local_ac = (AIStrategicObject *)
                 AIStrategicObjectManager::getStrategicObject(pAVar3,*(int *)(puVar10 + 8));
      if ((local_ac != (AIStrategicObject *)0x0) &&
         (cVar6 = AIStrategicObject::isAttack(local_ac,*(int *)(this + 0x1fc)), cVar6 == '\0')) {
        lVar2 = AIStrategicObject::releaseAssignedResources(local_ac,*(int *)(this + 0x1fc));
        lVar11 = lVar11 + lVar2;
      }
      local_a4 = puVar10;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEE
                (&local_a8,&local_50,&local_a4);
      puVar10 = local_a8;
    }
    if (local_50 == 0) {
      local_88 = local_48;
      local_84 = auStack_4c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_8c,&local_50,&local_88,&local_84);
    }
    else if (((this[0x244] == (SAI)0x0) || (this[0x246] != (SAI)0x0)) || ((int)lVar11 != 0)) {
      local_34 = *(undefined4 *)(this + 0x1fc);
      uVar8 = 0;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
      local_38 = 0;
      for (puVar10 = local_48; puVar10 != auStack_4c; puVar10 = *(undefined1 **)(puVar10 + 4)) {
        pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_ac = (AIStrategicObject *)
                   AIStrategicObjectManager::getStrategicObject(pAVar3,*(int *)(puVar10 + 8));
        if (local_ac != (AIStrategicObject *)0x0) {
          AIStrategicObject::setAttack(local_ac,0,*(undefined4 *)(this + 0x1fc));
          __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE4pushERKS4_
                    (&local_40,&local_ac);
          uVar8 = uVar8 + 1;
          uVar4 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x120) + 0x10));
          if (uVar4 <= uVar8) break;
        }
      }
      while (local_3c != 0) {
        local_ac = (AIStrategicObject *)*local_40;
        __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE3popEv
                  (&local_40);
        iVar5 = (**(code **)(*(int *)local_ac + 0x50))(local_ac,1,*(undefined4 *)(this + 0x1fc));
        if (iVar5 != 0) {
          __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE4pushERKS4_
                    (&local_40,&local_ac);
        }
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_40);
      local_64 = local_48;
      local_60[0] = auStack_4c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_68,&local_50,&local_64,local_60);
    }
    else {
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE7reverseEv
                (&local_50);
      for (puVar10 = local_48; puVar10 != auStack_4c; puVar10 = *(undefined1 **)(puVar10 + 4)) {
        pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_ac = (AIStrategicObject *)
                   AIStrategicObjectManager::getStrategicObject(pAVar3,*(int *)(puVar10 + 8));
        if ((local_ac != (AIStrategicObject *)0x0) &&
           (cVar6 = AIStrategicObject::isAttack(local_ac,*(int *)(this + 0x1fc)), cVar6 == '\0')) {
          lVar2 = AIStrategicObject::releaseAssignedResources(local_ac,*(int *)(this + 0x1fc));
          lVar11 = lVar11 + lVar2;
          if (0 < lVar11) {
            local_7c = local_48;
            local_78 = auStack_4c;
            __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                      (auStack_80,&local_50,&local_7c,&local_78);
            return;
          }
        }
      }
      local_70 = local_48;
      local_6c = auStack_4c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
                (auStack_74,&local_50,&local_70,&local_6c);
    }
  }
  return;
}


