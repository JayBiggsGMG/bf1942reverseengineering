/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileNetworkable::updateStateMask
 * Entry: 000736d0
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ProjectileNetworkable::updateStateMask(ProjectileNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  BaseMatrix4<float> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  
  iVar12 = *(int *)(this + 0x28);
  uVar11 = iVar12 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar11;
  piVar3 = *(int **)(this + 0x3c);
  if (piVar3 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
    this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar3 + 0x38))(piVar3);
  }
  else {
    this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar10 + 0x6c))();
  }
  iVar13 = uVar11 * 0x48;
  iVar9 = *(int *)(this + 0x4c) + iVar13;
  this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar9 + 0x10);
  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,1);
  pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
  dVar15 = (double)*pfVar8;
  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,0);
  pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
  dVar15 = (double)(float)((double)*pfVar8 + dVar15);
  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,2);
  pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
  if ((float)((double)*pfVar8 + dVar15) <= 0.0) {
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
    bVar14 = dVar15 < (double)*pfVar8;
    uVar11 = (uint)bVar14;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,(uint)bVar14);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                (pBVar7,(uint)bVar14);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
    if (dVar15 < (double)*pfVar8) {
      uVar11 = 2;
    }
    iVar6 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                    uVar11 * 4);
    iVar4 = *(int *)(&BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                    iVar6 * 4);
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar4);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,iVar4);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar6);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,iVar6);
    dVar15 = (double)(float)((double)*pfVar8 + dVar15);
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,uVar11);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,uVar11)
    ;
    dVar15 = (double)sqrt((float)((double)*pfVar8 - dVar15) + 1.0);
    dVar16 = (double)(float)(dVar15 * 0.5);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                (this_01,uVar11);
    *pfVar8 = (float)dVar16;
    dVar15 = (double)(float)(0.5 / dVar15);
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar6);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,iVar4);
    dVar16 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar4);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,iVar6);
    *(float *)(iVar9 + 0x1c) = (float)(dVar15 * (double)(float)((double)*pfVar8 - dVar16));
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,uVar11);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,iVar6);
    dVar16 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar6);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,uVar11)
    ;
    dVar16 = (double)(float)(dVar15 * (double)(float)((double)*pfVar8 + dVar16));
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,iVar6)
    ;
    *pfVar8 = (float)dVar16;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,uVar11);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,iVar4);
    dVar16 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,iVar4);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,uVar11)
    ;
    dVar15 = (double)(float)(dVar15 * (double)(float)((double)*pfVar8 + dVar16));
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,iVar4)
    ;
    *pfVar8 = (float)dVar15;
  }
  else {
    dVar15 = (double)sqrt((float)((double)*pfVar8 + dVar15) + 1.0);
    dVar16 = (double)(float)(0.5 / dVar15);
    *(float *)(iVar9 + 0x1c) = (float)(dVar15 * 0.5);
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
    dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar8 - dVar15));
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,0);
    *pfVar8 = (float)dVar15;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
    dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar8 - dVar15));
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,1);
    *pfVar8 = (float)dVar15;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
    dVar15 = (double)*pfVar8;
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
    dVar15 = (double)(float)(dVar16 * (double)(float)((double)*pfVar8 - dVar15));
    pfVar8 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,2);
    *pfVar8 = (float)dVar15;
  }
  iVar12 = iVar12 * 0x48;
  iVar9 = _memcmp((void *)(*(int *)(this + 0x4c) + iVar13 + 0x10),
                  (void *)(*(int *)(this + 0x4c) + iVar12 + 0x10),0x10);
  if (iVar9 != 0) {
    *param_1 = *param_1 | 1;
  }
  piVar3 = *(int **)(this + 0x3c);
  if (piVar3 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
    iVar9 = (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  else {
    iVar9 = (**(code **)(*piVar10 + 0x6c))();
  }
  bVar14 = false;
  uVar1 = *(undefined4 *)(iVar9 + 0x38);
  uVar2 = *(undefined4 *)(iVar9 + 0x34);
  iVar6 = *(int *)(this + 0x4c) + iVar13;
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar9 + 0x30);
  *(undefined4 *)(iVar6 + 8) = uVar2;
  *(undefined4 *)(iVar6 + 0xc) = uVar1;
  iVar6 = *(int *)(this + 0x4c) + iVar12;
  iVar9 = *(int *)(this + 0x4c) + iVar13;
  if (((*(float *)(iVar9 + 4) == *(float *)(iVar6 + 4)) &&
      (*(float *)(iVar9 + 8) == *(float *)(iVar6 + 8))) &&
     (*(float *)(iVar9 + 0xc) == *(float *)(iVar6 + 0xc))) {
    bVar14 = true;
  }
  if (!bVar14) {
    *param_1 = *param_1 | 2;
  }
  *(undefined1 *)(*(int *)(this + 0x4c) + iVar13 + 0x20) =
       *(undefined1 *)(*(int *)(this + 0x3c) + 0x115);
  if (*(char *)(*(int *)(this + 0x4c) + 0x20 + iVar13) !=
      *(char *)(*(int *)(this + 0x4c) + 0x20 + iVar12)) {
    *param_1 = *param_1 | 4;
  }
  *(undefined1 *)(*(int *)(this + 0x4c) + iVar13 + 0x21) =
       *(undefined1 *)(*(int *)(this + 0x3c) + 0x116);
  if (*(char *)(*(int *)(this + 0x4c) + 0x21 + iVar13) !=
      *(char *)(*(int *)(this + 0x4c) + 0x21 + iVar12)) {
    *param_1 = *param_1 | 8;
  }
  uVar11 = *(uint *)(*(int *)(this + 0x3c) + 0x150);
  uVar5 = ((ulonglong)uVar11 & 0xf) * 0x10000000 - (ulonglong)(uVar11 >> 0x1f);
  *(byte *)(*(int *)(this + 0x4c) + iVar13 + 0x3c) =
       ((byte)((uVar5 & 0xffffffff) << 4) | (byte)(uVar5 >> 0x18) >> 4) -
       (char)((int)uVar11 >> 0x1f);
  if (*(char *)(*(int *)(this + 0x4c) + 0x3c + iVar13) !=
      *(char *)(*(int *)(this + 0x4c) + 0x3c + iVar12)) {
    *param_1 = *param_1 | 0x20;
  }
  iVar9 = *(int *)(this + 0x3c);
  bVar14 = false;
  uVar1 = *(undefined4 *)(iVar9 + 0x144);
  uVar2 = *(undefined4 *)(iVar9 + 0x140);
  iVar6 = *(int *)(this + 0x4c) + iVar13;
  *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar9 + 0x13c);
  *(undefined4 *)(iVar6 + 0x28) = uVar2;
  *(undefined4 *)(iVar6 + 0x2c) = uVar1;
  iVar6 = *(int *)(this + 0x4c) + iVar12;
  iVar9 = *(int *)(this + 0x4c) + iVar13;
  if (((*(float *)(iVar9 + 0x24) == *(float *)(iVar6 + 0x24)) &&
      (*(float *)(iVar9 + 0x28) == *(float *)(iVar6 + 0x28))) &&
     (*(float *)(iVar9 + 0x2c) == *(float *)(iVar6 + 0x2c))) {
    bVar14 = true;
  }
  if (!bVar14) {
    *param_1 = *param_1 | 0x10;
  }
  *(undefined4 *)(*(int *)(this + 0x4c) + iVar13 + 0x40) =
       *(undefined4 *)(*(int *)(this + 0x3c) + 0x110);
  if (*(int *)(*(int *)(this + 0x4c) + 0x40 + iVar13) !=
      *(int *)(*(int *)(this + 0x4c) + 0x40 + iVar12)) {
    *param_1 = *param_1 | 0x40;
  }
  *(char *)(*(int *)(this + 0x4c) + iVar13 + 0x44) =
       (char)*(undefined4 *)(*(int *)(this + 0x3c) + 0x134);
  if (*(char *)(*(int *)(this + 0x4c) + 0x44 + iVar13) !=
      *(char *)(*(int *)(this + 0x4c) + 0x44 + iVar12)) {
    *param_1 = *param_1 | 0x80;
  }
  return;
}


