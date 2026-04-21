/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::updateStateMask
 * Entry: 00065868
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::updateStateMask(BFSoldierNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  BFSoldier *this_00;
  uint uVar2;
  int iVar3;
  BaseMatrix4<float> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_02;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined2 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_74 [4];
  int local_70;
  undefined1 *local_6c;
  int local_68;
  undefined1 auStack_64 [4];
  int local_60;
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) == 0) {
    iVar15 = *(int *)(this + 0x28);
    uVar2 = iVar15 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar2;
    this_00 = *(BFSoldier **)(this + 0x3c);
    if (*(int *)(this_00 + 0x50) == 0) {
      if (this_00 == (BFSoldier *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)this_00 + 8))(this_00,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        this_01 = (BaseMatrix4<float> *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
      }
      else {
        this_01 = (BaseMatrix4<float> *)(**(code **)(*piVar11 + 0x6c))();
      }
      iVar3 = uVar2 * 0x88;
      iVar6 = *(int *)(this + 0x4c) + iVar3;
      this_02 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar6 + 0x3c);
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,1);
      pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
      dVar17 = (double)*pfVar5;
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,0);
      pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
      dVar17 = (double)(float)((double)*pfVar5 + dVar17);
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,2);
      pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
      if ((float)((double)*pfVar5 + dVar17) <= 0.0) {
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,0);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
        dVar17 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,1);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
        bVar16 = dVar17 < (double)*pfVar5;
        uVar13 = (uint)bVar16;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,(uint)bVar16);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,(uint)bVar16);
        dVar17 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,2);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
        if (dVar17 < (double)*pfVar5) {
          uVar13 = 2;
        }
        iVar14 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt
                         + uVar13 * 4);
        iVar8 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt
                        + iVar14 * 4);
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,iVar8);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,iVar8);
        dVar17 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,iVar14);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,iVar14);
        dVar17 = (double)(float)((double)*pfVar5 + dVar17);
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,uVar13);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,uVar13);
        dVar17 = (double)sqrt((float)((double)*pfVar5 - dVar17) + 1.0);
        dVar18 = (double)(float)(dVar17 * 0.5);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (this_02,uVar13);
        *pfVar5 = (float)dVar18;
        dVar17 = (double)(float)(0.5 / dVar17);
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,iVar14);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,iVar8);
        dVar18 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,iVar8);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,iVar14);
        *(float *)(iVar6 + 0x48) = (float)(dVar17 * (double)(float)((double)*pfVar5 - dVar18));
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,uVar13);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,iVar14);
        dVar18 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,iVar14);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,uVar13);
        dVar18 = (double)(float)(dVar17 * (double)(float)((double)*pfVar5 + dVar18));
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (this_02,iVar14);
        *pfVar5 = (float)dVar18;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,uVar13);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,iVar8);
        dVar18 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,iVar8);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar4,uVar13);
        dVar17 = (double)(float)(dVar17 * (double)(float)((double)*pfVar5 + dVar18));
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (this_02,iVar8);
        *pfVar5 = (float)dVar17;
      }
      else {
        dVar17 = (double)sqrt((float)((double)*pfVar5 + dVar17) + 1.0);
        dVar18 = (double)(float)(0.5 / dVar17);
        *(float *)(iVar6 + 0x48) = (float)(dVar17 * 0.5);
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,1);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
        dVar17 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,2);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
        dVar17 = (double)(float)(dVar18 * (double)(float)((double)*pfVar5 - dVar17));
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_02,0)
        ;
        *pfVar5 = (float)dVar17;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,2);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
        dVar17 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,0);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
        dVar17 = (double)(float)(dVar18 * (double)(float)((double)*pfVar5 - dVar17));
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_02,1)
        ;
        *pfVar5 = (float)dVar17;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,0);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
        dVar17 = (double)*pfVar5;
        pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_01,1);
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
        dVar17 = (double)(float)(dVar18 * (double)(float)((double)*pfVar5 - dVar17));
        pfVar5 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_02,2)
        ;
        *pfVar5 = (float)dVar17;
      }
      iVar14 = iVar15 * 0x88;
      iVar6 = _memcmp((void *)(*(int *)(this + 0x4c) + iVar3 + 0x3c),
                      (void *)(*(int *)(this + 0x4c) + iVar14 + 0x3c),0x10);
      if (iVar6 != 0) {
        *param_1 = *param_1 | 4;
      }
      piVar11 = *(int **)(this + 0x3c);
      if (piVar11 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
      }
      if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
        iVar6 = (**(code **)(*piVar11 + 0x38))(piVar11);
      }
      else {
        iVar6 = (**(code **)(*piVar7 + 0x6c))();
      }
      bVar16 = false;
      uVar10 = *(undefined4 *)(iVar6 + 0x38);
      uVar1 = *(undefined4 *)(iVar6 + 0x34);
      iVar8 = *(int *)(this + 0x4c) + iVar3;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar6 + 0x30);
      *(undefined4 *)(iVar8 + 0xc) = uVar1;
      *(undefined4 *)(iVar8 + 0x10) = uVar10;
      iVar8 = *(int *)(this + 0x4c) + iVar14;
      iVar6 = *(int *)(this + 0x4c) + iVar3;
      if (((*(float *)(iVar6 + 8) == *(float *)(iVar8 + 8)) &&
          (*(float *)(iVar6 + 0xc) == *(float *)(iVar8 + 0xc))) &&
         (*(float *)(iVar6 + 0x10) == *(float *)(iVar8 + 0x10))) {
        bVar16 = true;
      }
      if (!bVar16) {
        *param_1 = *param_1 | 1;
      }
      piVar11 = *(int **)(*(int *)(this + 0x3c) + 0x60);
      if (piVar11 != (int *)0x0) {
        puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x38))(piVar11);
        bVar16 = false;
        uVar10 = puVar9[1];
        iVar6 = *(int *)(this + 0x4c) + iVar3;
        *(undefined4 *)(iVar6 + 0x14) = *puVar9;
        *(undefined4 *)(iVar6 + 0x18) = uVar10;
        *(undefined4 *)(iVar6 + 0x1c) = puVar9[2];
        iVar8 = *(int *)(this + 0x4c) + iVar14;
        iVar6 = *(int *)(this + 0x4c) + iVar3;
        if (((*(float *)(iVar6 + 0x14) == *(float *)(iVar8 + 0x14)) &&
            (*(float *)(iVar6 + 0x18) == *(float *)(iVar8 + 0x18))) &&
           (*(float *)(iVar6 + 0x1c) == *(float *)(iVar8 + 0x1c))) {
          bVar16 = true;
        }
        if (!bVar16) {
          *param_1 = *param_1 | 2;
        }
        puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x78))(piVar11);
        bVar16 = false;
        uVar10 = puVar9[1];
        iVar6 = *(int *)(this + 0x4c) + iVar3;
        *(undefined4 *)(iVar6 + 0x20) = *puVar9;
        *(undefined4 *)(iVar6 + 0x24) = uVar10;
        *(undefined4 *)(iVar6 + 0x28) = puVar9[2];
        iVar8 = *(int *)(this + 0x4c) + iVar14;
        iVar6 = *(int *)(this + 0x4c) + iVar3;
        if (((*(float *)(iVar6 + 0x20) == *(float *)(iVar8 + 0x20)) &&
            (*(float *)(iVar6 + 0x24) == *(float *)(iVar8 + 0x24))) &&
           (*(float *)(iVar6 + 0x28) == *(float *)(iVar8 + 0x28))) {
          bVar16 = true;
        }
        if (!bVar16) {
          *param_1 = *param_1 | 0x200;
        }
        puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x80))(piVar11);
        bVar16 = false;
        uVar10 = puVar9[1];
        iVar6 = *(int *)(this + 0x4c) + iVar3;
        *(undefined4 *)(iVar6 + 0x2c) = *puVar9;
        *(undefined4 *)(iVar6 + 0x30) = uVar10;
        *(undefined4 *)(iVar6 + 0x34) = puVar9[2];
        iVar14 = *(int *)(this + 0x4c) + iVar14;
        iVar3 = *(int *)(this + 0x4c) + iVar3;
        if (((*(float *)(iVar3 + 0x2c) == *(float *)(iVar14 + 0x2c)) &&
            (*(float *)(iVar3 + 0x30) == *(float *)(iVar14 + 0x30))) &&
           (*(float *)(iVar3 + 0x34) == *(float *)(iVar14 + 0x34))) {
          bVar16 = true;
        }
        if (!bVar16) {
          *param_1 = *param_1 | 0x400;
        }
      }
    }
    iVar3 = uVar2 * 0x88;
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar3 + 0x6c) = *(undefined4 *)(this_00 + 0x298);
    iVar15 = iVar15 * 0x88;
    if (*(float *)(*(int *)(this + 0x4c) + 0x6c + iVar3) !=
        *(float *)(*(int *)(this + 0x4c) + 0x6c + iVar15)) {
      *param_1 = *param_1 | 8;
    }
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar3 + 0x68) = *(undefined4 *)(this_00 + 0x294);
    if (*(float *)(*(int *)(this + 0x4c) + 0x68 + iVar3) !=
        *(float *)(*(int *)(this + 0x4c) + 0x68 + iVar15)) {
      *param_1 = *param_1 | 0x10;
    }
    *(BFSoldier *)(*(int *)(this + 0x4c) + iVar3 + 0x38) = this_00[0x5bc];
    *(BFSoldier *)(*(int *)(this + 0x4c) + iVar3 + 0x39) = this_00[0x5bd];
    iVar6 = *(int *)(this + 0x4c) + 0x38;
    if ((*(char *)(iVar6 + iVar3) != *(char *)(iVar6 + iVar15)) ||
       (iVar6 = *(int *)(this + 0x4c) + 0x39, *(char *)(iVar6 + iVar3) != *(char *)(iVar6 + iVar15))
       ) {
      *param_1 = *param_1 | 0x1000;
    }
    uVar10 = anim::AnimationStateMachineInstance::getCurrentState
                       ((AnimationStateMachineInstance *)(this_00 + 0x2a4),&fStack_80,&fStack_7c,
                        &fStack_78);
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar3 + 0x70) = uVar10;
    if (*(int *)(*(int *)(this + 0x4c) + 0x70 + iVar3) !=
        *(int *)(*(int *)(this + 0x4c) + 0x70 + iVar15)) {
      *param_1 = *param_1 | 0x20;
    }
    uVar10 = anim::AnimationStateMachineInstance::getCurrentState
                       ((AnimationStateMachineInstance *)(this_00 + 0x2e8),&fStack_80,&fStack_7c,
                        &fStack_78);
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar3 + 0x74) = uVar10;
    if (*(int *)(*(int *)(this + 0x4c) + 0x74 + iVar3) !=
        *(int *)(*(int *)(this + 0x4c) + 0x74 + iVar15)) {
      *param_1 = *param_1 | 0x40;
    }
    piVar11 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x20))
                               (*(int **)(this + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x1c))();
      dVar17 = (double)_ceil();
      uVar10 = FUN_007a4420((double)(float)dVar17);
      *(undefined4 *)(*(int *)(this + 0x4c) + iVar3 + 0x78) = uVar10;
      if (*(int *)(*(int *)(this + 0x4c) + 0x78 + iVar3) !=
          *(int *)(*(int *)(this + 0x4c) + 0x78 + iVar15)) {
        *param_1 = *param_1 | 0x80;
      }
    }
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar3 + 0x7c) = *(undefined4 *)(this_00 + 0x3c8);
    if (*(int *)(*(int *)(this + 0x4c) + 0x7c + iVar3) !=
        *(int *)(*(int *)(this + 0x4c) + 0x7c + iVar15)) {
      *param_1 = *param_1 | 0x100;
    }
    uVar12 = BFSoldier::getStateBits(this_00);
    *(undefined2 *)(*(int *)(this + 0x4c) + iVar3 + 0x82) = uVar12;
    if (*(short *)(*(int *)(this + 0x4c) + 0x82 + iVar3) !=
        *(short *)(*(int *)(this + 0x4c) + 0x82 + iVar15)) {
      *param_1 = *param_1 | 0x800;
    }
    if (*(int *)(*(int *)(this + 0x3c) + 0x588) == 0) {
      *(undefined1 *)(*(int *)(this + 0x4c) + iVar3 + 0x84) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(this + 0x4c) + iVar3 + 0x84) = 1;
    }
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((allocator *)&local_68);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_68,
               *(undefined4 *)(this_00 + 300),this_00 + 0x128);
    if (local_68 == 0) {
      *(undefined1 *)(*(int *)(this + 0x4c) + iVar3 + 0x85) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(this + 0x4c) + iVar3 + 0x85) =
           *(undefined1 *)(*(int *)(local_60 + 8) + 300);
    }
    if (*(char *)(*(int *)(this + 0x4c) + 0x85 + iVar3) !=
        *(char *)(*(int *)(this + 0x4c) + 0x85 + iVar15)) {
      *param_1 = *param_1 | 0x2000;
    }
    local_6c = auStack_64;
    local_70 = local_60;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_74,&local_68,&local_70,&local_6c);
  }
  return;
}


