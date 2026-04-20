/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::updateStateMask
 * Entry: 000771d4
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::updateStateMask
          (SimpleObjectNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  IObject *pIVar2;
  int iVar3;
  BaseMatrix4<float> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar4;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char cVar13;
  undefined4 *puVar10;
  undefined1 uVar14;
  int *piVar11;
  undefined4 uVar12;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  double dVar19;
  double dVar20;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  Mat4 aMStack_80 [128];
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) == 0) {
    iVar16 = *(int *)(this + 0x28);
    uVar15 = iVar16 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar15;
    piVar11 = *(int **)(this + 0x3c);
    if (piVar11 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar11 + 0x38))(piVar11);
    }
    else {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar8 + 0x6c))();
    }
    iVar17 = uVar15 * 0x90;
    iVar7 = *(int *)(this + 0x54) + iVar17;
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar7 + 0x14);
    pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,1);
    dVar19 = (double)*pfVar6;
    pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,0);
    dVar19 = (double)(float)((double)*pfVar6 + dVar19);
    pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,2);
    if ((float)((double)*pfVar6 + dVar19) <= 0.0) {
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,0);
      dVar19 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,1);
      bVar18 = dVar19 < (double)*pfVar6;
      uVar15 = (uint)bVar18;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,(uint)bVar18);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,(uint)bVar18);
      dVar19 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,2);
      if (dVar19 < (double)*pfVar6) {
        uVar15 = 2;
      }
      iVar9 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      uVar15 * 4);
      iVar3 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      iVar9 * 4);
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar3);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,iVar3);
      dVar19 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar9);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,iVar9);
      dVar19 = (double)(float)((double)*pfVar6 + dVar19);
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar15);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,uVar15);
      dVar19 = (double)sqrt((float)((double)*pfVar6 - dVar19) + 1.0);
      dVar20 = (double)(float)(dVar19 * 0.5);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar4,uVar15);
      *pfVar6 = (float)dVar20;
      dVar19 = (double)(float)(0.5 / dVar19);
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar9);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,iVar3);
      dVar20 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar3);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,iVar9);
      *(float *)(iVar7 + 0x20) = (float)(dVar19 * (double)(float)((double)*pfVar6 - dVar20));
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar15);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,iVar9);
      dVar20 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar9);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,uVar15);
      dVar20 = (double)(float)(dVar19 * (double)(float)((double)*pfVar6 + dVar20));
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar4,iVar9);
      *pfVar6 = (float)dVar20;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar15);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,iVar3);
      dVar20 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar3);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar5,uVar15);
      dVar19 = (double)(float)(dVar19 * (double)(float)((double)*pfVar6 + dVar20));
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar4,iVar3);
      *pfVar6 = (float)dVar19;
    }
    else {
      dVar19 = (double)sqrt((float)((double)*pfVar6 + dVar19) + 1.0);
      dVar20 = (double)(float)(0.5 / dVar19);
      *(float *)(iVar7 + 0x20) = (float)(dVar19 * 0.5);
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,2);
      dVar19 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,1);
      dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar6 - dVar19));
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
      *pfVar6 = (float)dVar19;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,0);
      dVar19 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,2);
      dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar6 - dVar19));
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
      *pfVar6 = (float)dVar19;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,1);
      dVar19 = (double)*pfVar6;
      pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar5,0);
      dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar6 - dVar19));
      pfVar6 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
      *pfVar6 = (float)dVar19;
    }
    iVar16 = iVar16 * 0x90;
    iVar7 = _memcmp((void *)(*(int *)(this + 0x54) + iVar17 + 0x14),
                    (void *)(*(int *)(this + 0x54) + iVar16 + 0x14),0x10);
    if (iVar7 != 0) {
      *param_1 = *param_1 | 1;
    }
    piVar11 = *(int **)(this + 0x3c);
    if (piVar11 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      iVar7 = (**(code **)(*piVar11 + 0x38))(piVar11);
    }
    else {
      iVar7 = (**(code **)(*piVar8 + 0x6c))();
    }
    uVar12 = *(undefined4 *)(iVar7 + 0x38);
    uVar1 = *(undefined4 *)(iVar7 + 0x34);
    iVar9 = *(int *)(this + 0x54) + iVar17;
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar7 + 0x30);
    *(undefined4 *)(iVar9 + 0xc) = uVar1;
    *(undefined4 *)(iVar9 + 0x10) = uVar12;
    iVar7 = *(int *)(this + 0x54) + iVar17;
    local_90 = *(undefined4 *)(iVar7 + 8);
    local_8c = *(undefined4 *)(iVar7 + 0xc);
    local_88 = *(undefined4 *)(iVar7 + 0x10);
    pIVar2 = *(IObject **)(this + 0x3c);
    Mat4::Mat4(aMStack_80);
    BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar7 + 0x14),(BaseMatrix4 *)aMStack_80);
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_80,3);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(pBVar4,(BaseVector3 *)&local_90);
    world::setTransformation(pIVar2,aMStack_80);
    bVar18 = false;
    iVar9 = *(int *)(this + 0x54) + iVar16;
    iVar7 = *(int *)(this + 0x54) + iVar17;
    if (((*(float *)(iVar7 + 8) == *(float *)(iVar9 + 8)) &&
        (*(float *)(iVar7 + 0xc) == *(float *)(iVar9 + 0xc))) &&
       (*(float *)(iVar7 + 0x10) == *(float *)(iVar9 + 0x10))) {
      bVar18 = true;
    }
    if (!bVar18) {
      *param_1 = *param_1 | 2;
    }
    piVar11 = *(int **)(*(int *)(this + 0x3c) + 0x60);
    cVar13 = (**(code **)(*piVar11 + 0xe0))(piVar11);
    if (cVar13 != '\0') {
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x38))(piVar11);
      bVar18 = false;
      uVar12 = puVar10[1];
      iVar7 = *(int *)(this + 0x54) + iVar17;
      *(undefined4 *)(iVar7 + 0x40) = *puVar10;
      *(undefined4 *)(iVar7 + 0x44) = uVar12;
      *(undefined4 *)(iVar7 + 0x48) = puVar10[2];
      iVar9 = *(int *)(this + 0x54) + iVar16;
      iVar7 = *(int *)(this + 0x54) + iVar17;
      if (((*(float *)(iVar7 + 0x40) == *(float *)(iVar9 + 0x40)) &&
          (*(float *)(iVar7 + 0x44) == *(float *)(iVar9 + 0x44))) &&
         (*(float *)(iVar7 + 0x48) == *(float *)(iVar9 + 0x48))) {
        bVar18 = true;
      }
      if (!bVar18) {
        *param_1 = *param_1 | 4;
      }
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x78))(piVar11);
      bVar18 = false;
      uVar12 = puVar10[1];
      iVar7 = *(int *)(this + 0x54) + iVar17;
      *(undefined4 *)(iVar7 + 0x4c) = *puVar10;
      *(undefined4 *)(iVar7 + 0x50) = uVar12;
      *(undefined4 *)(iVar7 + 0x54) = puVar10[2];
      iVar9 = *(int *)(this + 0x54) + iVar16;
      iVar7 = *(int *)(this + 0x54) + iVar17;
      if (((*(float *)(iVar7 + 0x4c) == *(float *)(iVar9 + 0x4c)) &&
          (*(float *)(iVar7 + 0x50) == *(float *)(iVar9 + 0x50))) &&
         (*(float *)(iVar7 + 0x54) == *(float *)(iVar9 + 0x54))) {
        bVar18 = true;
      }
      if (!bVar18) {
        *param_1 = *param_1 | 0x20;
      }
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x3c))(piVar11);
      bVar18 = false;
      uVar12 = puVar10[1];
      iVar7 = *(int *)(this + 0x54) + iVar17;
      *(undefined4 *)(iVar7 + 100) = *puVar10;
      *(undefined4 *)(iVar7 + 0x68) = uVar12;
      *(undefined4 *)(iVar7 + 0x6c) = puVar10[2];
      iVar9 = *(int *)(this + 0x54) + iVar16;
      iVar7 = *(int *)(this + 0x54) + iVar17;
      if (((*(float *)(iVar7 + 100) == *(float *)(iVar9 + 100)) &&
          (*(float *)(iVar7 + 0x68) == *(float *)(iVar9 + 0x68))) &&
         (*(float *)(iVar7 + 0x6c) == *(float *)(iVar9 + 0x6c))) {
        bVar18 = true;
      }
      if (!bVar18) {
        *param_1 = *param_1 | 8;
      }
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x7c))(piVar11);
      bVar18 = false;
      uVar12 = puVar10[1];
      iVar7 = *(int *)(this + 0x54) + iVar17;
      *(undefined4 *)(iVar7 + 0x70) = *puVar10;
      *(undefined4 *)(iVar7 + 0x74) = uVar12;
      *(undefined4 *)(iVar7 + 0x78) = puVar10[2];
      iVar9 = *(int *)(this + 0x54) + iVar16;
      iVar7 = *(int *)(this + 0x54) + iVar17;
      if (((*(float *)(iVar7 + 0x70) == *(float *)(iVar9 + 0x70)) &&
          (*(float *)(iVar7 + 0x74) == *(float *)(iVar9 + 0x74))) &&
         (*(float *)(iVar7 + 0x78) == *(float *)(iVar9 + 0x78))) {
        bVar18 = true;
      }
      if (!bVar18) {
        *param_1 = *param_1 | 0x40;
      }
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x80))(piVar11);
      bVar18 = false;
      uVar12 = puVar10[1];
      iVar7 = *(int *)(this + 0x54) + iVar17;
      *(undefined4 *)(iVar7 + 0x58) = *puVar10;
      *(undefined4 *)(iVar7 + 0x5c) = uVar12;
      *(undefined4 *)(iVar7 + 0x60) = puVar10[2];
      iVar9 = *(int *)(this + 0x54) + iVar16;
      iVar7 = *(int *)(this + 0x54) + iVar17;
      if (((*(float *)(iVar7 + 0x58) == *(float *)(iVar9 + 0x58)) &&
          (*(float *)(iVar7 + 0x5c) == *(float *)(iVar9 + 0x5c))) &&
         (*(float *)(iVar7 + 0x60) == *(float *)(iVar9 + 0x60))) {
        bVar18 = true;
      }
      if (!bVar18) {
        *param_1 = *param_1 | 0x100;
      }
      puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x84))(piVar11);
      bVar18 = false;
      uVar12 = puVar10[1];
      iVar7 = *(int *)(this + 0x54) + iVar17;
      *(undefined4 *)(iVar7 + 0x7c) = *puVar10;
      *(undefined4 *)(iVar7 + 0x80) = uVar12;
      *(undefined4 *)(iVar7 + 0x84) = puVar10[2];
      iVar9 = *(int *)(this + 0x54) + iVar16;
      iVar7 = *(int *)(this + 0x54) + iVar17;
      if (((*(float *)(iVar7 + 0x7c) == *(float *)(iVar9 + 0x7c)) &&
          (*(float *)(iVar7 + 0x80) == *(float *)(iVar9 + 0x80))) &&
         (*(float *)(iVar7 + 0x84) == *(float *)(iVar9 + 0x84))) {
        bVar18 = true;
      }
      if (!bVar18) {
        *param_1 = *param_1 | 0x200;
      }
      uVar14 = (**(code **)(*piVar11 + 0xcc))(piVar11);
      *(undefined1 *)(*(int *)(this + 0x54) + iVar17 + 0x8c) = uVar14;
      if (*(char *)(*(int *)(this + 0x54) + 0x8c + iVar17) !=
          *(char *)(*(int *)(this + 0x54) + 0x8c + iVar16)) {
        *param_1 = *param_1 | 0x80;
      }
    }
    piVar11 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x20))
                               (*(int **)(this + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x1c))();
      dVar19 = (double)_ceil();
      uVar12 = FUN_007a4420((double)(float)dVar19);
      *(undefined4 *)(*(int *)(this + 0x54) + iVar17 + 0x88) = uVar12;
      if (*(int *)(*(int *)(this + 0x54) + 0x88 + iVar17) !=
          *(int *)(*(int *)(this + 0x54) + 0x88 + iVar16)) {
        *param_1 = *param_1 | 0x10;
      }
    }
    *(undefined1 *)(*(int *)(this + 0x54) + iVar17 + 0x8d) =
         *(undefined1 *)(*(int *)(this + 0x3c) + 0x10a);
    if (*(char *)(*(int *)(this + 0x54) + 0x8d + iVar17) !=
        *(char *)(*(int *)(this + 0x54) + 0x8d + iVar16)) {
      *param_1 = *param_1 | 0x400;
    }
  }
  return;
}


