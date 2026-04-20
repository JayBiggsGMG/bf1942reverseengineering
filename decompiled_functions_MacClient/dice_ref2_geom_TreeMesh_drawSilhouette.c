/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::drawSilhouette
 * Entry: 0032d2c0
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::drawSilhouette(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::TreeMesh::drawSilhouette
          (TreeMesh *this,IRenderView *param_1,IRenderContext *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  TreeMesh *pTVar16;
  int iVar4;
  char cVar11;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  float *pfVar5;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_01;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_02;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_03;
  undefined8 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  BaseMatrix4<float> aBStack_f0 [64];
  BaseMatrix4<float> aBStack_b0 [64];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  
  _pTVar16 = (TreeMesh *)(longlong)(int)this;
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  puVar12 = &rend::States::m_restoreStates;
  updateStates(this);
  (**(code **)(*rend::renderer + 0x78))
            (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x160),0);
  (**(code **)(*rend::renderer + 0x7c))
            (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x164),0);
  rend::States::push();
  pcVar3 = rend::States::m_topStack;
  puVar12[0x13] = 0;
  if (pcVar3[0x13] == '\0') {
    iVar4 = *(int *)(pcVar3 + 0x280);
    pcVar2 = pcVar3 + iVar4 * 4 + 0x80;
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\x13';
    *(int *)(pcVar3 + 0x280) = iVar4 + 1;
    rend::States::m_topStack[0x13] = '\x01';
  }
  pcVar3 = rend::States::m_topStack;
  uVar13 = *(undefined8 *)(this + 0xa8);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(pcVar3 + 0x28c) = uVar13;
  uVar13 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(pcVar3 + 0x294) = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(pcVar3 + 0x29c) = uVar13;
  uVar13 = *(undefined8 *)(this + 200);
  *(undefined8 *)(pcVar3 + 0x2a4) = *(undefined8 *)(this + 0xc0);
  *(undefined8 *)(pcVar3 + 0x2ac) = uVar13;
  uVar13 = *(undefined8 *)(this + 0xd8);
  *(undefined8 *)(pcVar3 + 0x2b4) = *(undefined8 *)(this + 0xd0);
  *(undefined8 *)(pcVar3 + 700) = uVar13;
  (**(code **)(*rend::States::m_device + 0x94))
            (rend::States::m_device,0x100,(undefined8)(_pTVar16 + 0xa0));
  if (*(int *)(*(int *)(this + 0x18) + 0x30) != 0) {
    drawBlocks(_pTVar16,1,param_2,0);
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  local_120 = *(undefined4 *)(iVar4 + 0x30);
  local_11c = *(undefined4 *)(iVar4 + 0x34);
  local_118 = *(undefined4 *)(iVar4 + 0x38);
  uVar13 = getAngleIndex(this,(Vec3 *)&local_120);
  if (*(int *)(*(int *)(this + 0x18) + 0x24) != 0) {
    drawBlocks(_pTVar16,0,param_2,uVar13);
  }
  if ((*(int *)(*(int *)(this + 0x18) + 0x3c) != 0) &&
     (cVar11 = (**(code **)(*treeRenderer + 0x34))(), cVar11 != '\0')) {
    if (DAT_009c7488 == '\0') {
      DAT_009c7488 = '\x01';
    }
    DAT_009c7398 = 1.0;
    DAT_009c739c = 0.0;
    DAT_009c73a0 = 0.0;
    DAT_009c73a4 = 0.0;
    DAT_009c73a8 = 0.0;
    DAT_009c73ac = 1.0;
    DAT_009c73b0 = 0.0;
    DAT_009c73b4 = 0.0;
    DAT_009c73b8 = 0.0;
    DAT_009c73bc = 0.0;
    DAT_009c73c0 = 1.0;
    DAT_009c73c4 = 0.0;
    DAT_009c73c8 = 0.0;
    DAT_009c73cc = 0.0;
    DAT_009c73d0 = 0.0;
    DAT_009c73d4 = 1.0;
    this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
              (**(code **)(*(int *)param_1 + 0x60))(param_1);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c7398,0);
    *pfVar5 = (float)dVar14;
    this_01 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb0);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73a8,0);
    *pfVar5 = (float)dVar14;
    this_02 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xc0);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73b8,0);
    *pfVar5 = (float)dVar14;
    this_03 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd0);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73c8,0);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c7398,1);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73a8,1);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73b8,1);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73c8,1);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c7398,2);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73a8,2);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73b8,2);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73c8,2);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0xa0),3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c7398,3);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73a8,3);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,2);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73b8,3);
    *pfVar5 = (float)dVar14;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,1);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,0);
    dVar15 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,3);
    dVar14 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,2);
    dVar14 = (double)(float)((double)*pfVar5 * dVar14 + dVar15);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,3);
    dVar15 = (double)*pfVar5;
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,3);
    dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
    pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &DAT_009c73c8,3);
    *pfVar5 = (float)dVar14;
    BaseMatrix4<float>::BaseMatrix4(aBStack_f0,(BaseMatrix4 *)&DAT_009c7398);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&DAT_009c7398,(BaseMatrix4 *)aBStack_f0);
    puVar6 = (undefined8 *)(**(code **)(*(int *)param_1 + 100))(param_1);
    DAT_009c73d8 = *puVar6;
    DAT_009c73e0 = puVar6[1];
    DAT_009c73e8 = puVar6[2];
    DAT_009c73f0 = puVar6[3];
    DAT_009c73f8 = puVar6[4];
    DAT_009c7400 = puVar6[5];
    DAT_009c7408 = puVar6[6];
    DAT_009c7410 = puVar6[7];
    BaseMatrix4<float>::BaseMatrix4(aBStack_b0,(BaseMatrix4 *)&DAT_009c73d8);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&DAT_009c73d8,(BaseMatrix4 *)aBStack_b0);
    DAT_009c7420 = *(undefined4 *)(this + 0x90);
    DAT_009c741c = *(undefined4 *)(this + 0x8c);
    DAT_009c7418 = *(undefined4 *)(this + 0x88);
    DAT_009c7424 = 0.0;
    DAT_009c7428 = *(undefined8 *)(this + 0x138);
    DAT_009c7430 = *(undefined8 *)(this + 0x140);
    DAT_009c7438 = *(undefined8 *)(this + 0x148);
    DAT_009c7440 = *(undefined8 *)(this + 0x150);
    local_f8 = 1.0;
    uStack_6c = (byte)this[0x166] ^ 0x80000000;
    uStack_64 = (byte)this[0x167] ^ 0x80000000;
    local_110 = (float)((double)(CONCAT44(local_70,(uint)(byte)this[0x164]) ^ 0x80000000) -
                       4503601774854144.0) / 255.0;
    fStack_f4 = 1.0;
    fStack_10c = (float)((double)(CONCAT44(local_68,(uint)(byte)this[0x165]) ^ 0x80000000) -
                        4503601774854144.0) / 255.0;
    local_100 = 1.0;
    fStack_fc = 1.0;
    DAT_009c7458 = 0x3f8000003f800000;
    DAT_009c7460 = 0x3f8000003f800000;
    local_108 = (float)((double)(CONCAT44(local_70,(uint)(byte)this[0x166]) ^ 0x80000000) -
                       4503601774854144.0) / 255.0;
    DAT_009c7448 = CONCAT44(local_110,fStack_10c);
    fStack_104 = (float)((double)(CONCAT44(local_68,(uint)(byte)this[0x167]) ^ 0x80000000) -
                        4503601774854144.0) / 255.0;
    DAT_009c7450 = CONCAT44(local_108,fStack_104);
    DAT_009c7468 = *(undefined8 *)(this + 0x74);
    DAT_009c7470 = *(undefined8 *)(this + 0x7c);
    DAT_009c7478 = 1.0;
    DAT_009c747c = 0.0;
    DAT_009c7480 = 0.5;
    DAT_009c7484 = 1.0;
    piVar10 = *(int **)(*(int *)(this + 0x18) + 0x168);
    *puVar12 = 0;
    DAT_009b1fbc = piVar10;
    if (piVar10 == (int *)0x0) {
      if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
         ((iVar4 = (**(code **)(*rend::renderer + 0x138))(), iVar4 == 0 ||
          (uVar9 = (**(code **)(*rend::renderer + 0x13c))(), uVar9 < 0x60)))) {
        piVar7 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
        (**(code **)(*piVar7 + 0x1f0))(piVar7,0);
        rend::States::m_usingSoftwareVertexProcessing = '\0';
        rend::States::m_activeVertexShaderHandle = 0;
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar10 + 8))(piVar10,0x10c926);
      puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x18))();
      uVar1 = *puVar8;
      rend::States::m_activeVertexShaderHandle = uVar1;
      if ((DAT_009b1fbc == (int *)0x0) ||
         (iVar4 = (**(code **)(*DAT_009b1fbc + 0x10))(), *(int *)(iVar4 + 4) == 0)) {
        if (rend::States::m_usingSoftwareVertexProcessing != '\0') {
          piVar7 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
          (**(code **)(*piVar7 + 0x1f0))(piVar7,0);
          rend::States::m_usingSoftwareVertexProcessing = '\0';
        }
      }
      else if ((rend::States::m_usingSoftwareVertexProcessing == '\0') &&
              ((iVar4 = (**(code **)(*rend::renderer + 0x138))(), iVar4 == 0 ||
               (uVar9 = (**(code **)(*rend::renderer + 0x13c))(), uVar9 < 0x60)))) {
        piVar7 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
        (**(code **)(*piVar7 + 0x1f0))(piVar7,1);
        rend::States::m_usingSoftwareVertexProcessing = '\x01';
      }
      (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar1);
    }
    pcVar3 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar4 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      *(int *)(pcVar3 + 0x280) = iVar4 + 1;
      *rend::States::m_topStack = '\x01';
    }
    *(int **)(rend::States::m_topStack + 0x914) = piVar10;
    (**(code **)(*rend::States::m_device + 0x13c))(rend::States::m_device,0,&DAT_009c7398,0xf);
    (**(code **)(*rend::renderer + 0x78))
              (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x160),0);
    (**(code **)(*rend::renderer + 0x7c))
              (rend::renderer,*(undefined4 *)(*(int *)(this + 0x18) + 0x164),0);
    drawBlocks(_pTVar16,2,param_2,uVar13);
    cVar11 = rend::States::m_usingSoftwareVertexProcessing;
    *puVar12 = 0;
    DAT_009b1fbc = (int *)0x0;
    if ((cVar11 != '\0') &&
       ((iVar4 = (**(code **)(*rend::renderer + 0x138))(), iVar4 == 0 ||
        (uVar9 = (**(code **)(*rend::renderer + 0x13c))(), uVar9 < 0x60)))) {
      piVar10 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
      (**(code **)(*piVar10 + 0x1f0))(piVar10,0);
      rend::States::m_usingSoftwareVertexProcessing = '\0';
      rend::States::m_activeVertexShaderHandle = 0;
    }
    pcVar3 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar2 = rend::States::m_topStack + iVar4 * 4 + 0x80;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      *(int *)(pcVar3 + 0x280) = iVar4 + 1;
      *rend::States::m_topStack = '\x01';
    }
    pcVar3 = rend::States::m_topStack;
    pcVar3[0x914] = '\0';
    pcVar3[0x915] = '\0';
    pcVar3[0x916] = '\0';
    pcVar3[0x917] = '\0';
  }
  rend::States::pop();
  return;
}


