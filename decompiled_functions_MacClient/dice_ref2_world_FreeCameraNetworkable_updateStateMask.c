/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraNetworkable::updateStateMask
 * Entry: 0006bef0
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::FreeCameraNetworkable::updateStateMask(FreeCameraNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  BaseMatrix4<float> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) == 0) {
    iVar12 = *(int *)(this + 0x28);
    uVar11 = iVar12 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar11;
    piVar3 = *(int **)(this + 0x3c);
    if (piVar3 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    if ((piVar9 == (int *)0x0) || (piVar9[0x14] == 0)) {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar3 + 0x38))(piVar3);
    }
    else {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar9 + 0x6c))();
    }
    iVar13 = uVar11 * 0x38;
    iVar8 = *(int *)(this + 0x4c) + iVar13;
    this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar8 + 0x20);
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    dVar15 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
    dVar15 = (double)(float)((double)*pfVar7 + dVar15);
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
    if ((float)((double)*pfVar7 + dVar15) <= 0.0) {
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
      dVar15 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
      bVar14 = dVar15 < (double)*pfVar7;
      uVar11 = (uint)bVar14;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,(uint)bVar14);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,(uint)bVar14);
      dVar15 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
      if (dVar15 < (double)*pfVar7) {
        uVar11 = 2;
      }
      iVar5 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      uVar11 * 4);
      iVar4 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      iVar5 * 4);
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar4);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,iVar4);
      dVar15 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar5);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,iVar5);
      dVar15 = (double)(float)((double)*pfVar7 + dVar15);
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar11);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,uVar11);
      dVar15 = (double)sqrt((float)((double)*pfVar7 - dVar15) + 1.0);
      dVar16 = (double)(float)(dVar15 * 0.5);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_01,uVar11);
      *pfVar7 = (float)dVar16;
      dVar15 = (double)(float)(0.5 / dVar15);
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar5);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,iVar4);
      dVar16 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar4);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,iVar5);
      *(float *)(iVar8 + 0x2c) = (float)(dVar15 * (double)(float)((double)*pfVar7 - dVar16));
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar11);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,iVar5);
      dVar16 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar5);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,uVar11);
      dVar16 = (double)(float)(dVar15 * (double)(float)((double)*pfVar7 + dVar16));
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_01,iVar5);
      *pfVar7 = (float)dVar16;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar11);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,iVar4);
      dVar16 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar4);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,uVar11);
      dVar15 = (double)(float)(dVar15 * (double)(float)((double)*pfVar7 + dVar16));
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_01,iVar4);
      *pfVar7 = (float)dVar15;
    }
    else {
      dVar15 = (double)sqrt((float)((double)*pfVar7 + dVar15) + 1.0);
      dVar16 = (double)(float)(0.5 / dVar15);
      *(float *)(iVar8 + 0x2c) = (float)(dVar15 * 0.5);
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
      dVar15 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
      dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar7 - dVar15));
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,0);
      *pfVar7 = (float)dVar15;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
      dVar15 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
      dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar7 - dVar15));
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,1);
      *pfVar7 = (float)dVar15;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
      dVar15 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
      dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar7 - dVar15));
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,2);
      *pfVar7 = (float)dVar15;
    }
    iVar12 = iVar12 * 0x38;
    iVar8 = _memcmp((void *)(*(int *)(this + 0x4c) + iVar13 + 0x20),
                    (void *)(*(int *)(this + 0x4c) + iVar12 + 0x20),0x10);
    if (iVar8 != 0) {
      *param_1 = *param_1 | 1;
    }
    piVar3 = *(int **)(this + 0x3c);
    if (piVar3 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    if ((piVar9 == (int *)0x0) || (piVar9[0x14] == 0)) {
      iVar8 = (**(code **)(*piVar3 + 0x38))(piVar3);
    }
    else {
      iVar8 = (**(code **)(*piVar9 + 0x6c))();
    }
    bVar14 = false;
    uVar1 = *(undefined4 *)(iVar8 + 0x38);
    uVar2 = *(undefined4 *)(iVar8 + 0x34);
    iVar5 = *(int *)(this + 0x4c) + iVar13;
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar8 + 0x30);
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = uVar1;
    iVar5 = *(int *)(this + 0x4c) + iVar12;
    iVar8 = *(int *)(this + 0x4c) + iVar13;
    if (((*(float *)(iVar8 + 8) == *(float *)(iVar5 + 8)) &&
        (*(float *)(iVar8 + 0xc) == *(float *)(iVar5 + 0xc))) &&
       (*(float *)(iVar8 + 0x10) == *(float *)(iVar5 + 0x10))) {
      bVar14 = true;
    }
    if (!bVar14) {
      *param_1 = *param_1 | 2;
    }
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar13 + 0x30) =
         *(undefined4 *)(*(int *)(this + 0x3c) + 0x170);
    if (*(int *)(*(int *)(this + 0x4c) + 0x30 + iVar13) !=
        *(int *)(*(int *)(this + 0x4c) + 0x30 + iVar12)) {
      *param_1 = *param_1 | 4;
    }
    uVar10 = FreeCamera::getEnableFreeCamera();
    *(undefined1 *)(*(int *)(this + 0x4c) + iVar13 + 0x34) = uVar10;
    if (*(char *)(*(int *)(this + 0x4c) + 0x34 + iVar13) !=
        *(char *)(*(int *)(this + 0x4c) + 0x34 + iVar12)) {
      *param_1 = *param_1 | 8;
    }
  }
  return;
}


