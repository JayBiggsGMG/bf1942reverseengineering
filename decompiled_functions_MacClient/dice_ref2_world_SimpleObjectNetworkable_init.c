/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::init
 * Entry: 000769b8
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::init(void*) */

bool __thiscall
dice::ref2::world::SimpleObjectNetworkable::init(SimpleObjectNetworkable *this,void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  BaseMatrix4<float> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  char cVar12;
  undefined4 *puVar10;
  undefined1 uVar13;
  int *piVar11;
  uint uVar14;
  bool bVar15;
  double dVar16;
  double dVar17;
  
  *(void **)(this + 0x3c) = param_1;
  uVar5 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar5;
  uVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x900);
  uVar5 = ___cxa_vec_newinit(uVar4,0x10,0x90,0,UPDATE::UPDATE,0);
  *(undefined4 *)(this + 0x54) = uVar5;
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
  iVar9 = *(int *)(this + 0x54);
  this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar9 + 0x14);
  pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,1);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
  dVar16 = (double)*pfVar7;
  pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,0);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
  dVar16 = (double)(float)((double)*pfVar7 + dVar16);
  pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,2);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
  if ((float)((double)*pfVar7 + dVar16) <= 0.0) {
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
    dVar16 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    bVar15 = dVar16 < (double)*pfVar7;
    uVar14 = (uint)bVar15;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,(uint)bVar15);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                (pBVar6,(uint)bVar15);
    dVar16 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
    if (dVar16 < (double)*pfVar7) {
      uVar14 = 2;
    }
    iVar2 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                    uVar14 * 4);
    iVar3 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                    iVar2 * 4);
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar3);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,iVar3);
    dVar16 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,iVar2);
    dVar16 = (double)(float)((double)*pfVar7 + dVar16);
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,uVar14);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,uVar14)
    ;
    dVar16 = (double)sqrt((float)((double)*pfVar7 - dVar16) + 1.0);
    dVar17 = (double)(float)(dVar16 * 0.5);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                (this_01,uVar14);
    *pfVar7 = (float)dVar17;
    dVar16 = (double)(float)(0.5 / dVar16);
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,iVar3);
    dVar17 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar3);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,iVar2);
    *(float *)(iVar9 + 0x20) = (float)(dVar16 * (double)(float)((double)*pfVar7 - dVar17));
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,uVar14);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,iVar2);
    dVar17 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,uVar14)
    ;
    dVar17 = (double)(float)(dVar16 * (double)(float)((double)*pfVar7 + dVar17));
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,iVar2)
    ;
    *pfVar7 = (float)dVar17;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,uVar14);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,iVar3);
    dVar17 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar3);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,uVar14)
    ;
    dVar16 = (double)(float)(dVar16 * (double)(float)((double)*pfVar7 + dVar17));
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,iVar3)
    ;
    *pfVar7 = (float)dVar16;
  }
  else {
    dVar16 = (double)sqrt((float)((double)*pfVar7 + dVar16) + 1.0);
    dVar17 = (double)(float)(0.5 / dVar16);
    *(float *)(iVar9 + 0x20) = (float)(dVar16 * 0.5);
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
    dVar16 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    dVar16 = (double)(float)(dVar17 * (double)(float)((double)*pfVar7 - dVar16));
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,0);
    *pfVar7 = (float)dVar16;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
    dVar16 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
    dVar16 = (double)(float)(dVar17 * (double)(float)((double)*pfVar7 - dVar16));
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,1);
    *pfVar7 = (float)dVar16;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    dVar16 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
    dVar16 = (double)(float)(dVar17 * (double)(float)((double)*pfVar7 - dVar16));
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,2);
    *pfVar7 = (float)dVar16;
  }
  piVar11 = *(int **)(this + 0x3c);
  if (piVar11 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
  }
  if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
    iVar9 = (**(code **)(*piVar11 + 0x38))(piVar11);
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 0x6c))();
  }
  iVar2 = *(int *)(this + 0x54);
  uVar5 = *(undefined4 *)(iVar9 + 0x38);
  uVar1 = *(undefined4 *)(iVar9 + 0x34);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar9 + 0x30);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  *(undefined4 *)(iVar2 + 0x10) = uVar5;
  piVar11 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  cVar12 = (**(code **)(*piVar11 + 0xe0))(piVar11);
  if (cVar12 != '\0') {
    puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x38))(piVar11);
    iVar9 = *(int *)(this + 0x54);
    uVar5 = puVar10[1];
    *(undefined4 *)(iVar9 + 0x40) = *puVar10;
    *(undefined4 *)(iVar9 + 0x44) = uVar5;
    *(undefined4 *)(iVar9 + 0x48) = puVar10[2];
    puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x78))(piVar11);
    iVar9 = *(int *)(this + 0x54);
    uVar5 = puVar10[1];
    *(undefined4 *)(iVar9 + 0x4c) = *puVar10;
    *(undefined4 *)(iVar9 + 0x50) = uVar5;
    *(undefined4 *)(iVar9 + 0x54) = puVar10[2];
    puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x3c))(piVar11);
    iVar9 = *(int *)(this + 0x54);
    uVar5 = puVar10[1];
    *(undefined4 *)(iVar9 + 100) = *puVar10;
    *(undefined4 *)(iVar9 + 0x68) = uVar5;
    *(undefined4 *)(iVar9 + 0x6c) = puVar10[2];
    puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x7c))(piVar11);
    iVar9 = *(int *)(this + 0x54);
    uVar5 = puVar10[1];
    *(undefined4 *)(iVar9 + 0x70) = *puVar10;
    *(undefined4 *)(iVar9 + 0x74) = uVar5;
    *(undefined4 *)(iVar9 + 0x78) = puVar10[2];
    puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x80))(piVar11);
    iVar9 = *(int *)(this + 0x54);
    uVar5 = puVar10[1];
    *(undefined4 *)(iVar9 + 0x58) = *puVar10;
    *(undefined4 *)(iVar9 + 0x5c) = uVar5;
    *(undefined4 *)(iVar9 + 0x60) = puVar10[2];
    puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x84))(piVar11);
    iVar9 = *(int *)(this + 0x54);
    uVar5 = puVar10[1];
    *(undefined4 *)(iVar9 + 0x7c) = *puVar10;
    *(undefined4 *)(iVar9 + 0x80) = uVar5;
    *(undefined4 *)(iVar9 + 0x84) = puVar10[2];
    uVar13 = (**(code **)(*piVar11 + 0xcc))(piVar11);
    *(undefined1 *)(*(int *)(this + 0x54) + 0x8c) = uVar13;
  }
  piVar11 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x20))
                             (*(int **)(this + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x1c))();
    dVar16 = (double)_ceil();
    uVar5 = FUN_007a4420((double)(float)dVar16);
    *(undefined4 *)(*(int *)(this + 0x54) + 0x88) = uVar5;
  }
  *(undefined1 *)(*(int *)(this + 0x54) + 0x8d) = 0;
  if (*(int *)(this + 0x54) != 0) {
    *(undefined4 *)(this + 0x58) = 0xffffffff;
    *(undefined4 *)(this + 0x5c) = 0xffffffff;
  }
  return *(int *)(this + 0x54) != 0;
}


