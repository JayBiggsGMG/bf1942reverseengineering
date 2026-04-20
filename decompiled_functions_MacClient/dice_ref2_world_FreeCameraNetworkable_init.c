/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraNetworkable::init
 * Entry: 0006b9cc
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::FreeCameraNetworkable::init(FreeCameraNetworkable *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar6;
  undefined8 uVar5;
  int iVar7;
  BaseMatrix4<float> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar8;
  float *pfVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  bool bVar13;
  double dVar14;
  double dVar15;
  
  *(void **)(this + 0x3c) = param_1;
  uVar6 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar6;
  uVar5 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x380);
  iVar7 = ___cxa_vec_newinit(uVar5,0x10,0x38,0,UPDATE::UPDATE,0);
  *(int *)(this + 0x4c) = iVar7;
  if (iVar7 == 0) {
    uVar5 = 0;
  }
  else {
    piVar2 = *(int **)(this + 0x3c);
    if (piVar2 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar2 + 0x38))(piVar2);
    }
    else {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar10 + 0x6c))();
    }
    iVar7 = *(int *)(this + 0x4c);
    this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar7 + 0x20);
    pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,1);
    dVar14 = (double)*pfVar9;
    pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,0);
    dVar14 = (double)(float)((double)*pfVar9 + dVar14);
    pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,2);
    if ((float)((double)*pfVar9 + dVar14) <= 0.0) {
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,0);
      dVar14 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,1);
      bVar13 = dVar14 < (double)*pfVar9;
      uVar12 = (uint)bVar13;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,(uint)bVar13);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,(uint)bVar13);
      dVar14 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,2);
      if (dVar14 < (double)*pfVar9) {
        uVar12 = 2;
      }
      iVar3 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      uVar12 * 4);
      iVar4 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                      iVar3 * 4);
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar4);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,iVar4);
      dVar14 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar3);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,iVar3);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar12);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,uVar12);
      dVar14 = (double)sqrt((float)((double)*pfVar9 - dVar14) + 1.0);
      dVar15 = (double)(float)(dVar14 * 0.5);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_01,uVar12);
      *pfVar9 = (float)dVar15;
      dVar14 = (double)(float)(0.5 / dVar14);
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar3);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,iVar4);
      dVar15 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar4);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,iVar3);
      *(float *)(iVar7 + 0x2c) = (float)(dVar14 * (double)(float)((double)*pfVar9 - dVar15));
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar12);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,iVar3);
      dVar15 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar3);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,uVar12);
      dVar15 = (double)(float)(dVar14 * (double)(float)((double)*pfVar9 + dVar15));
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_01,iVar3);
      *pfVar9 = (float)dVar15;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,uVar12);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,iVar4);
      dVar15 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,iVar4);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar8,uVar12);
      dVar14 = (double)(float)(dVar14 * (double)(float)((double)*pfVar9 + dVar15));
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (this_01,iVar4);
      *pfVar9 = (float)dVar14;
    }
    else {
      dVar14 = (double)sqrt((float)((double)*pfVar9 + dVar14) + 1.0);
      dVar15 = (double)(float)(0.5 / dVar14);
      *(float *)(iVar7 + 0x2c) = (float)(dVar14 * 0.5);
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,2);
      dVar14 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,1);
      dVar14 = (double)(float)(dVar15 * (double)(float)((double)*pfVar9 - dVar14));
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,0);
      *pfVar9 = (float)dVar14;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,0);
      dVar14 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,2);
      dVar14 = (double)(float)(dVar15 * (double)(float)((double)*pfVar9 - dVar14));
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,1);
      *pfVar9 = (float)dVar14;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,1);
      dVar14 = (double)*pfVar9;
      pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar8,0);
      dVar14 = (double)(float)(dVar15 * (double)(float)((double)*pfVar9 - dVar14));
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,2);
      *pfVar9 = (float)dVar14;
    }
    piVar2 = *(int **)(this + 0x3c);
    if (piVar2 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
      iVar7 = (**(code **)(*piVar2 + 0x38))(piVar2);
    }
    else {
      iVar7 = (**(code **)(*piVar10 + 0x6c))();
    }
    iVar3 = *(int *)(this + 0x4c);
    uVar6 = *(undefined4 *)(iVar7 + 0x38);
    uVar1 = *(undefined4 *)(iVar7 + 0x34);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar7 + 0x30);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar6;
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x30) = *(undefined4 *)(*(int *)(this + 0x3c) + 0x170);
    uVar11 = FreeCamera::getEnableFreeCamera();
    *(undefined1 *)(*(int *)(this + 0x4c) + 0x34) = uVar11;
    uVar5 = 1;
  }
  return uVar5;
}


