/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::generate
 * Entry: 0035c194
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::generate(dice::ref2::geom::ITerrain*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::fx::ShadowManager::generate(ShadowManager *this,ITerrain *param_1,IRenderView *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar5;
  undefined4 *puVar9;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar10;
  float *pfVar11;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  undefined8 uVar8;
  longlong lVar12;
  Shadow *pSVar13;
  double dVar14;
  double dVar15;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_128 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_118 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_108 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_f8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b8 [16];
  BaseMatrix4<float> aBStack_a8 [168];
  
  lVar12 = (longlong)(int)param_2;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  rend::States::push();
  rend::States::setFogEnable(0);
  DAT_009b1a18 = 0;
  DAT_009ba9c3 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
    iVar3 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar3 * 4 + 0x80) = 0xb;
    *(int *)(iVar10 + 0x280) = iVar3 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
  DAT_009b1fcc = 0xf;
  DAT_009ba9db = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xa8,0xf);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x23) == '\0') {
    iVar3 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x23;
    *(int *)(iVar10 + 0x280) = iVar3 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x23) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x924) = 0xf;
  DAT_009b1da8 = 0xff;
  DAT_009ba9fc = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c,0xff);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x44) == '\0') {
    iVar3 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x44;
    *(int *)(iVar10 + 0x280) = iVar3 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x44) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x700) = 0xff;
  DAT_009baa01 = 0;
  DAT_009b1dcc = 2;
  DAT_009b1ddc = 3;
  DAT_009b1dec = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
    iVar3 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x49;
    *(int *)(iVar10 + 0x280) = iVar3 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x724) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x734) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
  DAT_009baa05 = 0;
  DAT_009b1dfc = 2;
  DAT_009b1e0c = 3;
  DAT_009b1e1c = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
    iVar3 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x4d;
    *(int *)(iVar10 + 0x280) = iVar3 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x754) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x764) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
  DAT_009baa02 = 0;
  DAT_009b1dd0 = 1;
  DAT_009b1de0 = 2;
  DAT_009b1df0 = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
    iVar3 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x4a;
    *(int *)(iVar10 + 0x280) = iVar3 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x728) = 1;
  *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x748) = 0;
  rend::States::beginIM();
  for (pSVar13 = *(Shadow **)this; pSVar13 != (Shadow *)(*(int *)this + *(int *)(this + 4) * 0x44);
      pSVar13 = pSVar13 + 0x44) {
    if ((pSVar13[0x2a] != (Shadow)0x0) &&
       (pSVar13[0x2a] = (Shadow)0x0, pSVar13[0x28] != (Shadow)0x0)) {
      pSVar13[0x29] = (Shadow)0x0;
      if (*(int *)(pSVar13 + 0x3c) != 0) {
        *(undefined4 *)(pSVar13 + 0x3c) = 0;
      }
      gatherGeometries(this,*(IObject **)(pSVar13 + 8),pSVar13);
      if (*(int *)(pSVar13 + 0x3c) == 0) {
        pSVar13[0x28] = (Shadow)0x0;
        *(undefined4 *)(pSVar13 + 0x10) = 0;
      }
      else {
        puVar9 = (undefined4 *)(**(code **)(**(int **)(pSVar13 + 8) + 0x30))();
        local_130 = puVar9[2];
        local_134 = puVar9[1];
        local_138 = *puVar9;
        setupShadow(this,pSVar13,param_1,(IRenderView *)lVar12,(Vec3 *)&local_138);
        if (*(int *)(pSVar13 + 0x30) == 0) {
          pSVar13[0x28] = (Shadow)0x0;
          *(undefined4 *)(pSVar13 + 0x10) = 0;
        }
        else {
          puVar9 = (undefined4 *)(**(code **)(**(int **)(pSVar13 + 8) + 0x30))();
          uVar1 = puVar9[2];
          uVar2 = puVar9[1];
          *(undefined4 *)(pSVar13 + 0x1c) = *puVar9;
          *(undefined4 *)(pSVar13 + 0x20) = uVar2;
          *(undefined4 *)(pSVar13 + 0x24) = uVar1;
          *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
          (**(code **)(*rend::renderer + 0x50))();
          (**(code **)(*rend::renderer + 0x58))(rend::renderer,*(undefined4 *)(pSVar13 + 4),0);
          (**(code **)(*rend::renderer + 0x54))(0x3ff0000000000000,rend::renderer,1,0);
          (**(code **)(*rend::renderer + 0x4c))();
          uVar8 = (**(code **)(**(int **)pSVar13 + 100))();
          uVar6 = (**(code **)(**(int **)pSVar13 + 0x60))();
          (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,uVar8);
          (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,2,uVar6);
          for (puVar9 = *(undefined4 **)(pSVar13 + 0x38);
              puVar9 != (undefined4 *)(*(int *)(pSVar13 + 0x38) + *(int *)(pSVar13 + 0x3c) * 8);
              puVar9 = puVar9 + 2) {
            piVar4 = (int *)puVar9[1];
            uVar7 = (**(code **)(*(int *)*puVar9 + 0x38))();
            iVar10 = (**(code **)(*piVar4 + 8))(piVar4,0x1f246123);
            if (iVar10 != 0) {
              pBVar5 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)uVar6;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)uVar7;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,3);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x10,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,3);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x20,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,3);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_00 + 0x30,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,3);
              *pfVar11 = (float)dVar14;
              pBVar5 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)uVar8;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_e8,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_d8,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_c8,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,0);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_b8,0);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_e8,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_d8,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_c8,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,1);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_b8,1);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_e8,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_d8,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_c8,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,2);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_b8,2);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_128,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_e8,3);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_118,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_d8,3);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,2);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_108,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_c8,3);
              *pfVar11 = (float)dVar14;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x10,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,1);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,0);
              dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x20,3);
              dVar14 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,2);
              dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (pBVar5 + 0x30,3);
              dVar15 = (double)*pfVar11;
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_f8,3);
              dVar14 = (double)(float)((double)*pfVar11 * dVar15 + dVar14);
              pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (aBStack_b8,3);
              *pfVar11 = (float)dVar14;
              BaseMatrix4<float>::BaseMatrix4(aBStack_a8,(BaseMatrix4 *)aBStack_e8);
              BaseMatrix4<float>::setTranspose
                        ((BaseMatrix4<float> *)aBStack_e8,(BaseMatrix4 *)aBStack_a8);
              (**(code **)(*rend::States::m_device + 0x13c))(rend::States::m_device,0,aBStack_e8,4);
            }
            (**(code **)(*piVar4 + 0x24))(piVar4,uVar7);
            (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)pSVar13,*(undefined4 *)(this + 0x34))
            ;
          }
        }
      }
    }
  }
  rend::States::endIM();
  if (rend::States::m_restoreStates == '\0') {
    rend::States::m_restoreStates = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9cd == '\0') {
    DAT_009ba9cd = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x15;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9cb == '\0') {
    DAT_009ba9cb = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x13;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9cc == '\0') {
    DAT_009ba9cc = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x14;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  rend::States::pop();
  if (*(int *)(this + 0x38) != 0) {
    (**(code **)(*rend::renderer + 0x50))();
    uVar8 = (**(code **)(*rend::renderer + 0xc0))();
    (**(code **)(*rend::renderer + 0x58))(rend::renderer,0,uVar8);
    (**(code **)(*rend::renderer + 0x4c))();
  }
  return;
}


