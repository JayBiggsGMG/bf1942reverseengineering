/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::init
 * Entry: 00065084
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::BFSoldierNetworkable::init(BFSoldierNetworkable *this,void *param_1)

{
  undefined4 uVar1;
  BFSoldier *this_00;
  int iVar2;
  int iVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  int iVar6;
  BaseMatrix4<float> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_02;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined2 uVar12;
  uint uVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  float fStack_50;
  float fStack_4c;
  float afStack_48 [18];
  
  *(void **)(this + 0x3c) = param_1;
  uVar5 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar5;
  this_00 = *(BFSoldier **)(this + 0x3c);
  uVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x880);
  iVar6 = ___cxa_vec_newinit(uVar4,0x10,0x88,0,UPDATE::UPDATE,0);
  *(int *)(this + 0x4c) = iVar6;
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    piVar11 = *(int **)(this + 0x3c);
    if (piVar11 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
    }
    if ((piVar9 == (int *)0x0) || (piVar9[0x14] == 0)) {
      this_01 = (BaseMatrix4<float> *)(**(code **)(*piVar11 + 0x38))(piVar11);
    }
    else {
      this_01 = (BaseMatrix4<float> *)(**(code **)(*piVar9 + 0x6c))();
    }
    iVar6 = *(int *)(this + 0x4c);
    this_02 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar6 + 0x3c);
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_01,1);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_01,0);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
    dVar15 = (double)(float)((double)*pfVar8 + dVar15);
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_01,2);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
    if ((float)((double)*pfVar8 + dVar15) <= 0.0) {
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,0);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
      dVar15 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,1);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
      bVar14 = dVar15 < (double)*pfVar8;
      uVar13 = (uint)bVar14;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,(uint)bVar14);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,(uint)bVar14);
      dVar15 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,2);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
      if (dVar15 < (double)*pfVar8) {
        uVar13 = 2;
      }
      iVar2 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      uVar13 * 4);
      iVar3 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      iVar2 * 4);
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,iVar3);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,iVar3);
      dVar15 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,iVar2);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,iVar2);
      dVar15 = (double)(float)((double)*pfVar8 + dVar15);
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,uVar13);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,uVar13);
      dVar15 = (double)sqrt((float)((double)*pfVar8 - dVar15) + 1.0);
      dVar16 = (double)(float)(dVar15 * 0.5);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_02,uVar13);
      *pfVar8 = (float)dVar16;
      dVar15 = (double)(float)(0.5 / dVar15);
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,iVar2);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,iVar3);
      dVar16 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,iVar3);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,iVar2);
      *(float *)(iVar6 + 0x48) = (float)(dVar15 * (double)(float)((double)*pfVar8 - dVar16));
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,uVar13);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,iVar2);
      dVar16 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,iVar2);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,uVar13);
      dVar16 = (double)(float)(dVar15 * (double)(float)((double)*pfVar8 + dVar16));
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_02,iVar2);
      *pfVar8 = (float)dVar16;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,uVar13);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,iVar3);
      dVar16 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,iVar3);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar7,uVar13);
      dVar15 = (double)(float)(dVar15 * (double)(float)((double)*pfVar8 + dVar16));
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_02,iVar3);
      *pfVar8 = (float)dVar15;
    }
    else {
      dVar15 = (double)sqrt((float)((double)*pfVar8 + dVar15) + 1.0);
      dVar16 = (double)(float)(0.5 / dVar15);
      *(float *)(iVar6 + 0x48) = (float)(dVar15 * 0.5);
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,1);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
      dVar15 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,2);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
      dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar8 - dVar15));
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_02,0);
      *pfVar8 = (float)dVar15;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,2);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
      dVar15 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,0);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
      dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar8 - dVar15));
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_02,1);
      *pfVar8 = (float)dVar15;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,0);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
      dVar15 = (double)*pfVar8;
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_01,1);
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
      dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar8 - dVar15));
      pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_02,2);
      *pfVar8 = (float)dVar15;
    }
    piVar11 = *(int **)(this + 0x3c);
    if (piVar11 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
    }
    if ((piVar9 == (int *)0x0) || (piVar9[0x14] == 0)) {
      iVar6 = (**(code **)(*piVar11 + 0x38))(piVar11);
    }
    else {
      iVar6 = (**(code **)(*piVar9 + 0x6c))();
    }
    iVar2 = *(int *)(this + 0x4c);
    uVar5 = *(undefined4 *)(iVar6 + 0x38);
    uVar1 = *(undefined4 *)(iVar6 + 0x34);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    *(undefined4 *)(iVar2 + 0x10) = uVar5;
    piVar11 = *(int **)(*(int *)(this + 0x3c) + 0x60);
    if (piVar11 != (int *)0x0) {
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x38))(piVar11);
      iVar6 = *(int *)(this + 0x4c);
      uVar5 = puVar10[1];
      *(undefined4 *)(iVar6 + 0x14) = *puVar10;
      *(undefined4 *)(iVar6 + 0x18) = uVar5;
      *(undefined4 *)(iVar6 + 0x1c) = puVar10[2];
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x78))(piVar11);
      iVar6 = *(int *)(this + 0x4c);
      uVar5 = puVar10[1];
      *(undefined4 *)(iVar6 + 0x20) = *puVar10;
      *(undefined4 *)(iVar6 + 0x24) = uVar5;
      *(undefined4 *)(iVar6 + 0x28) = puVar10[2];
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x80))(piVar11);
      iVar6 = *(int *)(this + 0x4c);
      uVar5 = puVar10[1];
      *(undefined4 *)(iVar6 + 0x2c) = *puVar10;
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
      *(undefined4 *)(iVar6 + 0x34) = puVar10[2];
    }
    *(BFSoldier *)(*(int *)(this + 0x4c) + 0x38) = this_00[0x5bc];
    *(BFSoldier *)(*(int *)(this + 0x4c) + 0x39) = this_00[0x5bd];
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x6c) = *(undefined4 *)(this_00 + 0x298);
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x68) = *(undefined4 *)(this_00 + 0x294);
    uVar5 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this_00 + 0x2a4),&fStack_50,&fStack_4c,
                       afStack_48);
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x70) = uVar5;
    uVar5 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this_00 + 0x2e8),&fStack_50,&fStack_4c,
                       afStack_48);
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x74) = uVar5;
    piVar11 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x20))
                               (*(int **)(this + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x1c))();
      dVar15 = (double)_ceil();
      uVar5 = FUN_007a4420((double)(float)dVar15);
      *(undefined4 *)(*(int *)(this + 0x4c) + 0x78) = uVar5;
    }
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x7c) = *(undefined4 *)(this_00 + 0x3c8);
    uVar12 = BFSoldier::getStateBits(this_00);
    *(undefined2 *)(*(int *)(this + 0x4c) + 0x82) = uVar12;
    *(byte *)(*(int *)(this + 0x4c) + 0x84) =
         (byte)((byte)(-(ulonglong)*(uint *)(this_00 + 0x588) >> 0x18) |
               (byte)(*(uint *)(this_00 + 0x588) >> 0x18)) >> 7;
    *(undefined4 *)(this + 0x50) = 0xffffffff;
    *(undefined4 *)(this + 0x54) = 0xffffffff;
    if (*(int *)(this_00 + 0x124) == 0) {
      *(undefined1 *)(*(int *)(this + 0x4c) + 0x85) = 0;
    }
    else {
      *(char *)(*(int *)(this + 0x4c) + 0x85) =
           (char)((ulonglong)
                  (LZCOUNT(*(undefined4 *)(*(int *)(*(int *)(this_00 + 300) + 8) + 0x110)) << 0x20)
                 >> 0x25);
    }
    uVar4 = 1;
  }
  return uVar4;
}


