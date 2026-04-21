/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::realDraw
 * Entry: 0032e4c4
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::realDraw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*, __bool8) */

void __thiscall
dice::ref2::geom::TreeMesh::realDraw(TreeMesh *this,int *param_1,undefined8 param_3,uint param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char cVar16;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar5;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar6;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar7;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar8;
  float *pfVar9;
  int iVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  float *pfVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  BaseMatrix4<float> aBStack_f8 [64];
  BaseMatrix4<float> aBStack_b8 [64];
  uint local_78;
  
  local_78 = param_4 & 0xff;
  pfVar17 = &rend::IID_IDX8RendererImpl;
  iVar4 = (**(code **)(*param_1 + 0x5c))(param_1);
  iVar10 = *(int *)(this + 0x9c);
  local_12c = *(float *)(iVar4 + 0x34) - *(float *)(iVar10 + 0x34);
  local_130 = *(float *)(iVar4 + 0x30) - *(float *)(iVar10 + 0x30);
  local_128 = *(float *)(iVar4 + 0x38) - *(float *)(iVar10 + 0x38);
  dVar22 = (double)(local_128 * local_128 + local_130 * local_130 + local_12c * local_12c);
  dVar19 = (double)(**(code **)(*param_1 + 0x20))(param_1);
  dVar20 = (double)(**(code **)(*treeRenderer + 0x4c))();
  dVar19 = (double)(float)(dVar20 * dVar19);
  dVar20 = (double)(float)(dVar19 * dVar19);
  if (dVar22 <= dVar20) {
    uVar18 = 0;
    piVar15 = *(int **)(*(int *)(this + 0x18) + 0x140);
    cVar16 = (**(code **)(*treeRenderer + 0x3c))();
    if ((cVar16 != '\0') && (*(char *)(*(int *)(this + 0x18) + 0x145) != '\0')) {
      uVar18 = 1;
    }
    (**(code **)(*piVar15 + 0x40))(piVar15,uVar18);
    uVar18 = 0;
    cVar16 = (**(code **)(*treeRenderer + 0x44))();
    if ((cVar16 != '\0') && (*(char *)(*(int *)(this + 0x18) + 0x144) != '\0')) {
      uVar18 = 1;
    }
    (**(code **)(*piVar15 + 0x48))(piVar15,uVar18);
    updateStates(this);
    dVar21 = (double)(**(code **)(*treeRenderer + 0x54))();
    dVar19 = (double)((float)(dVar20 - dVar22) /
                     ((float)(dVar19 * dVar21) * (float)(dVar19 * dVar21)));
    if (dVar19 < 0.0) {
      dVar19 = 0.0;
    }
    if (1.0 < dVar19) {
      dVar19 = 1.0;
    }
    uVar18 = (**(code **)(*treeRenderer + 0x24))();
    (**(code **)(**(int **)(this + 0x174) + 8))(uVar18,dVar19);
    pBVar5 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)Swayer::getSwayMatrix();
    pBVar6 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb0);
    pBVar7 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xc0);
    pBVar8 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd0);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    *pfVar9 = (float)dVar19;
  }
  rend::States::push();
  (**(code **)(*rend::renderer + 0x78))
            (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x160),0);
  (**(code **)(*rend::renderer + 0x7c))
            (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x164),0);
  pcVar3 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (rend::States::m_topStack[0x13] == '\0') {
    iVar10 = *(int *)(rend::States::m_topStack + 0x280);
    pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\x13';
    *(int *)(pcVar3 + 0x280) = iVar10 + 1;
    rend::States::m_topStack[0x13] = '\x01';
  }
  pcVar3 = rend::States::m_topStack;
  uVar18 = *(undefined8 *)(this + 0xa8);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(pcVar3 + 0x28c) = uVar18;
  uVar18 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(pcVar3 + 0x294) = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(pcVar3 + 0x29c) = uVar18;
  uVar18 = *(undefined8 *)(this + 200);
  *(undefined8 *)(pcVar3 + 0x2a4) = *(undefined8 *)(this + 0xc0);
  *(undefined8 *)(pcVar3 + 0x2ac) = uVar18;
  uVar18 = *(undefined8 *)(this + 0xd8);
  *(undefined8 *)(pcVar3 + 0x2b4) = *(undefined8 *)(this + 0xd0);
  *(undefined8 *)(pcVar3 + 700) = uVar18;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,this + 0xa0);
  uVar1 = *(undefined4 *)(this + 0x164);
  DAT_009ba9fc = 0;
  DAT_009b1da8 = uVar1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c,uVar1);
  pcVar3 = rend::States::m_topStack;
  if (rend::States::m_topStack[0x44] == '\0') {
    iVar10 = *(int *)(rend::States::m_topStack + 0x280);
    pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = 'D';
    *(int *)(pcVar3 + 0x280) = iVar10 + 1;
    rend::States::m_topStack[0x44] = '\x01';
  }
  *(undefined4 *)(rend::States::m_topStack + 0x700) = uVar1;
  if (*(int *)(*(int *)(this + 0x18) + 0x30) != 0) {
    if (this[0x167] == (TreeMesh)0xff) {
      drawBlocks(this,1,param_3,0);
    }
    else {
      DAT_009ba9bf = 0;
      DAT_009b19f8 = 1;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
      pcVar3 = rend::States::m_topStack;
      if (rend::States::m_topStack[7] == '\0') {
        iVar10 = *(int *)(rend::States::m_topStack + 0x280);
        pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\a';
        *(int *)(pcVar3 + 0x280) = iVar10 + 1;
        rend::States::m_topStack[7] = '\x01';
      }
      rend::States::m_topStack[0x350] = '\x01';
      drawBlocks(this,1,param_3,0);
      DAT_009ba9bf = 0;
      DAT_009b19f8 = 0;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
      pcVar3 = rend::States::m_topStack;
      if (rend::States::m_topStack[7] == '\0') {
        iVar10 = *(int *)(rend::States::m_topStack + 0x280);
        pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\a';
        *(int *)(pcVar3 + 0x280) = iVar10 + 1;
        rend::States::m_topStack[7] = '\x01';
      }
      rend::States::m_topStack[0x350] = '\0';
    }
  }
  iVar10 = (**(code **)(*param_1 + 0x5c))(param_1);
  local_124 = *(undefined4 *)(iVar10 + 0x30);
  local_120 = *(undefined4 *)(iVar10 + 0x34);
  local_11c = *(undefined4 *)(iVar10 + 0x38);
  uVar18 = getAngleIndex(this,(Vec3 *)&local_124);
  if (*(int *)(*(int *)(this + 0x18) + 0x24) != 0) {
    DAT_009ba9ce = 0;
    DAT_009b1fc8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[0x16] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\x16';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[0x16] = '\x01';
    }
    pcVar3 = rend::States::m_topStack;
    pcVar3[0x920] = '\0';
    pcVar3[0x921] = '\0';
    pcVar3[0x922] = '\0';
    pcVar3[0x923] = '\x01';
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[7] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\a';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[7] = '\x01';
    }
    rend::States::m_topStack[0x350] = '\x01';
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[0xc] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\f';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[0xc] = '\x01';
    }
    rend::States::m_topStack[0x368] = '\0';
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[8] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\b';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[8] = '\x01';
    }
    rend::States::m_topStack[0x344] = '\x01';
    drawBlocks(this,0,param_3,uVar18);
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[8] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\b';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[8] = '\x01';
    }
    rend::States::m_topStack[0x344] = '\0';
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[0xc] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\f';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[0xc] = '\x01';
    }
    rend::States::m_topStack[0x368] = '\x01';
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[7] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\a';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[7] = '\x01';
    }
    rend::States::m_topStack[0x350] = '\0';
    DAT_009ba9ce = 0;
    DAT_009b1fc8 = 3;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,3);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[0x16] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\x16';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[0x16] = '\x01';
    }
    pcVar3 = rend::States::m_topStack;
    pcVar3[0x920] = '\0';
    pcVar3[0x921] = '\0';
    pcVar3[0x922] = '\0';
    pcVar3[0x923] = '\x03';
  }
  if ((*(int *)(*(int *)(this + 0x18) + 0x3c) != 0) &&
     (cVar16 = (**(code **)(*treeRenderer + 0x34))(), cVar16 != '\0')) {
    if (DAT_009c7390 == '\0') {
      DAT_009c7390 = '\x01';
    }
    DAT_009c72a0 = 1.0;
    DAT_009c72a4 = 0.0;
    DAT_009c72a8 = 0.0;
    DAT_009c72ac = 0.0;
    DAT_009c72b0 = 0.0;
    DAT_009c72b4 = 1.0;
    DAT_009c72b8 = 0.0;
    DAT_009c72bc = 0.0;
    DAT_009c72c0 = 0.0;
    DAT_009c72c4 = 0.0;
    DAT_009c72c8 = 1.0;
    DAT_009c72cc = 0.0;
    DAT_009c72d0 = 0.0;
    DAT_009c72d4 = 0.0;
    DAT_009c72d8 = 0.0;
    DAT_009c72dc = 1.0;
    pBVar5 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
             (**(code **)(*param_1 + 0x60))(param_1);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72a0,0);
    *pfVar9 = (float)dVar19;
    pBVar6 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb0);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72b0,0);
    *pfVar9 = (float)dVar19;
    pBVar7 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xc0);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72c0,0);
    *pfVar9 = (float)dVar19;
    pBVar8 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd0);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,0);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72d0,0);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72a0,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72b0,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72c0,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,1);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72d0,1);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72a0,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72b0,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72c0,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,2);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72d0,2);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72a0,3);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar6,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72b0,3);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,2);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar7,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72c0,3);
    *pfVar9 = (float)dVar19;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x10,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,1);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar5,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,0);
    dVar20 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x20,3);
    dVar19 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,2);
    dVar19 = (double)(float)((double)*pfVar9 * dVar19 + dVar20);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar5 + 0x30,3);
    dVar20 = (double)*pfVar9;
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar8,3);
    dVar19 = (double)(float)((double)*pfVar9 * dVar20 + dVar19);
    pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c72d0,3);
    *pfVar9 = (float)dVar19;
    BaseMatrix4<float>::BaseMatrix4(aBStack_f8,(BaseMatrix4 *)&DAT_009c72a0);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&DAT_009c72a0,(BaseMatrix4 *)aBStack_f8);
    puVar11 = (undefined8 *)(**(code **)(*param_1 + 100))(param_1);
    DAT_009c72e0 = *puVar11;
    DAT_009c72e8 = puVar11[1];
    DAT_009c72f0 = puVar11[2];
    DAT_009c72f8 = puVar11[3];
    DAT_009c7300 = puVar11[4];
    DAT_009c7308 = puVar11[5];
    DAT_009c7310 = puVar11[6];
    DAT_009c7318 = puVar11[7];
    BaseMatrix4<float>::BaseMatrix4(aBStack_b8,(BaseMatrix4 *)&DAT_009c72e0);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&DAT_009c72e0,(BaseMatrix4 *)aBStack_b8);
    DAT_009c7328 = *(undefined4 *)(this + 0x90);
    DAT_009c7324 = *(undefined4 *)(this + 0x8c);
    DAT_009c7320 = *(undefined4 *)(this + 0x88);
    DAT_009c732c = 0.0;
    DAT_009c7330 = *(undefined8 *)(this + 0x138);
    DAT_009c7338 = *(undefined8 *)(this + 0x140);
    DAT_009c7340 = *(undefined8 *)(this + 0x148);
    DAT_009c7348 = *(undefined8 *)(this + 0x150);
    if (local_78 == 0) {
      if (__ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
          == '\0') {
        __ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
             = '\x01';
      }
      _DAT_009c7350 = *(undefined8 *)(*(int *)(this + 0x18) + 0x104);
      _DAT_009c7358 = CONCAT44(*(undefined4 *)(*(int *)(this + 0x18) + 0x10c),1.0);
      iVar10 = *(int *)(this + 0x18);
      if (__ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
          == '\0') {
        __ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
             = '\x01';
      }
      DAT_00979b20 = *(undefined4 *)(iVar10 + 0x118);
      DAT_00979b1c = *(undefined4 *)(iVar10 + 0x114);
      getVec4<float>(dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>const&,float)::
      v4 = *(undefined4 *)(iVar10 + 0x110);
      _DAT_009c7360 = *(undefined8 *)(iVar10 + 0x110);
      DAT_00979b24 = 1.0;
      _DAT_009c7368 = CONCAT44(DAT_00979b20,1.0);
    }
    else {
      local_118 = 1.0;
      fStack_114 = 1.0;
      _DAT_009c7350 = 0x3f8000003f800000;
      local_110 = 1.0;
      fStack_10c = 1.0;
      _DAT_009c7358 = 0x3f8000003f800000;
      local_108 = 1.0;
      fStack_104 = 1.0;
      _DAT_009c7360 = 0x3f8000003f800000;
      local_100 = 1.0;
      fStack_fc = 1.0;
      _DAT_009c7368 = 0x3f8000003f800000;
    }
    DAT_009c7370 = *(undefined8 *)(this + 0x74);
    DAT_009c7378 = *(undefined8 *)(this + 0x7c);
    DAT_009c7380 = 1.0;
    DAT_009c7384 = 0.0;
    DAT_009c7388 = 0.5;
    DAT_009c738c = 1.0;
    (**(code **)(*rend::States::m_device + 0x13c))(rend::States::m_device,0,&DAT_009c72a0,0xf);
    if (rend::SpriteInfo::m_vertexFogEnabled == '\0') {
      rend::States::setFogEnable(0);
      piVar15 = *(int **)(*(int *)(this + 0x18) + 0x168);
      rend::States::m_restoreStates = 0;
      DAT_009b1fbc = piVar15;
      if (piVar15 == (int *)0x0) {
        if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
           ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
            (uVar14 = (**(code **)(*rend::renderer + 0x13c))(), uVar14 < 0x60)))) {
          piVar12 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
          (**(code **)(*piVar12 + 0x1f0))(piVar12,0);
          rend::States::m_usingSoftwareVertexProcessing = '\0';
          rend::States::m_activeVertexShaderHandle = 0;
        }
      }
      else {
        piVar12 = (int *)(**(code **)(*piVar15 + 8))(piVar15,0x10c926);
        puVar13 = (undefined4 *)(**(code **)(*piVar12 + 0x18))();
        uVar1 = *puVar13;
        rend::States::m_activeVertexShaderHandle = uVar1;
        if ((DAT_009b1fbc == (int *)0x0) ||
           (iVar10 = (**(code **)(*DAT_009b1fbc + 0x10))(), *(int *)(iVar10 + 4) == 0)) {
          if (rend::States::m_usingSoftwareVertexProcessing != '\0') {
            piVar12 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
            (**(code **)(*piVar12 + 0x1f0))(piVar12,0);
            rend::States::m_usingSoftwareVertexProcessing = '\0';
          }
        }
        else if ((rend::States::m_usingSoftwareVertexProcessing == '\0') &&
                ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
                 (uVar14 = (**(code **)(*rend::renderer + 0x13c))(), uVar14 < 0x60)))) {
          piVar12 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
          (**(code **)(*piVar12 + 0x1f0))(piVar12,1);
          rend::States::m_usingSoftwareVertexProcessing = '\x01';
        }
        (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar1);
      }
      pcVar3 = rend::States::m_topStack;
      if (*rend::States::m_topStack == '\0') {
        iVar10 = *(int *)(rend::States::m_topStack + 0x280);
        pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        *(int *)(pcVar3 + 0x280) = iVar10 + 1;
        *rend::States::m_topStack = '\x01';
      }
      *(int **)(rend::States::m_topStack + 0x914) = piVar15;
    }
    else {
      local_140 = rend::SpriteInfo::m_fogRange;
      local_134 = 1.0;
      local_13c = DAT_009aeebc;
      local_138 = 1.0 / (DAT_009aeebc - rend::SpriteInfo::m_fogRange);
      (**(code **)(*rend::States::m_device + 0x13c))(rend::States::m_device,0xf,&local_140,1);
      rend::States::setFogEnable(1);
      DAT_009ba9de = 0;
      DAT_009b1d74 = 0;
      DAT_009b1d78 = 0;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x23,0);
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x8c,0);
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x30,0);
      pcVar3 = rend::States::m_topStack;
      if (rend::States::m_topStack[0x26] == '\0') {
        iVar10 = *(int *)(rend::States::m_topStack + 0x280);
        pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '&';
        *(int *)(pcVar3 + 0x280) = iVar10 + 1;
        rend::States::m_topStack[0x26] = '\x01';
      }
      pcVar3 = rend::States::m_topStack;
      pcVar3[0x6cc] = '\0';
      pcVar3[0x6cd] = '\0';
      pcVar3[0x6ce] = '\0';
      pcVar3[0x6cf] = '\0';
      rend::States::m_topStack[0x6d0] = '\0';
      piVar15 = *(int **)(*(int *)(this + 0x18) + 0x16c);
      rend::States::m_restoreStates = 0;
      DAT_009b1fbc = piVar15;
      if (piVar15 == (int *)0x0) {
        if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
           ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
            (uVar14 = (**(code **)(*rend::renderer + 0x13c))(), uVar14 < 0x60)))) {
          piVar12 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
          (**(code **)(*piVar12 + 0x1f0))(piVar12,0);
          rend::States::m_usingSoftwareVertexProcessing = '\0';
          rend::States::m_activeVertexShaderHandle = 0;
        }
      }
      else {
        piVar12 = (int *)(**(code **)(*piVar15 + 8))(piVar15,0x10c926);
        puVar13 = (undefined4 *)(**(code **)(*piVar12 + 0x18))();
        uVar1 = *puVar13;
        rend::States::m_activeVertexShaderHandle = uVar1;
        if ((DAT_009b1fbc == (int *)0x0) ||
           (iVar10 = (**(code **)(*DAT_009b1fbc + 0x10))(), *(int *)(iVar10 + 4) == 0)) {
          if (rend::States::m_usingSoftwareVertexProcessing != '\0') {
            piVar12 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
            (**(code **)(*piVar12 + 0x1f0))(piVar12,0);
            rend::States::m_usingSoftwareVertexProcessing = '\0';
          }
        }
        else if ((rend::States::m_usingSoftwareVertexProcessing == '\0') &&
                ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
                 (uVar14 = (**(code **)(*rend::renderer + 0x13c))(), uVar14 < 0x60)))) {
          piVar12 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
          (**(code **)(*piVar12 + 0x1f0))(piVar12,1);
          rend::States::m_usingSoftwareVertexProcessing = '\x01';
        }
        (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar1);
      }
      pcVar3 = rend::States::m_topStack;
      if (*rend::States::m_topStack == '\0') {
        iVar10 = *(int *)(rend::States::m_topStack + 0x280);
        pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        *(int *)(pcVar3 + 0x280) = iVar10 + 1;
        *rend::States::m_topStack = '\x01';
      }
      *(int **)(rend::States::m_topStack + 0x914) = piVar15;
    }
    (**(code **)(*rend::renderer + 0x78))
              (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x160),0);
    (**(code **)(*rend::renderer + 0x7c))
              (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x164),0);
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[0xc] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\f';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[0xc] = '\x01';
    }
    rend::States::m_topStack[0x368] = '\0';
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[8] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\b';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[8] = '\x01';
    }
    rend::States::m_topStack[0x344] = '\x01';
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[7] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\a';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[7] = '\x01';
    }
    rend::States::m_topStack[0x350] = '\x01';
    DAT_009ba9c2 = 0;
    DAT_009b19f0 = 5;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[10] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\n';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[10] = '\x01';
    }
    pcVar3 = rend::States::m_topStack;
    pcVar3[0x348] = '\0';
    pcVar3[0x349] = '\0';
    pcVar3[0x34a] = '\0';
    pcVar3[0x34b] = '\x05';
    DAT_009ba9c1 = 0;
    DAT_009b19f4 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[9] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\t';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[9] = '\x01';
    }
    pcVar3 = rend::States::m_topStack;
    pcVar3[0x34c] = '\0';
    pcVar3[0x34d] = '\0';
    pcVar3[0x34e] = '\0';
    pcVar3[0x34f] = '\0';
    drawBlocks(this,2,param_3,uVar18);
    rend::States::m_restoreStates = 0;
    DAT_009b1fbc = (int *)0x0;
    if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
       ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
        (uVar14 = (**(code **)(*rend::renderer + 0x13c))(), uVar14 < 0x60)))) {
      piVar15 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,*pfVar17);
      (**(code **)(*piVar15 + 0x1f0))(piVar15,0);
      rend::States::m_usingSoftwareVertexProcessing = '\0';
      rend::States::m_activeVertexShaderHandle = 0;
    }
    pcVar3 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      *rend::States::m_topStack = '\x01';
    }
    pcVar3 = rend::States::m_topStack;
    pcVar3[0x914] = '\0';
    pcVar3[0x915] = '\0';
    pcVar3[0x916] = '\0';
    pcVar3[0x917] = '\0';
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,1);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[0xc] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\f';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[0xc] = '\x01';
    }
    rend::States::m_topStack[0x368] = '\x01';
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[7] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\a';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[7] = '\x01';
    }
    rend::States::m_topStack[0x350] = '\0';
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,0);
    pcVar3 = rend::States::m_topStack;
    if (rend::States::m_topStack[8] == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\b';
      *(int *)(pcVar3 + 0x280) = iVar10 + 1;
      rend::States::m_topStack[8] = '\x01';
    }
    rend::States::m_topStack[0x344] = '\0';
  }
  rend::States::pop();
  return;
}


