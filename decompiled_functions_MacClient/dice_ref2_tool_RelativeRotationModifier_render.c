/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::render
 * Entry: 001eb628
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::RelativeRotationModifier::render
          (RelativeRotationModifier *this,list *param_1,IFont *param_2,IRenderView *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  float *pfVar4;
  int *piVar5;
  BaseMatrix4<float> *this_00;
  BaseVector3 *pBVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  ostream *this_01;
  ostream *poVar8;
  int iVar9;
  RelativeRotationModifier *pRVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  string asStack_1d4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1c8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1bc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1b0 [16];
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  BaseMatrix4<float> aBStack_120 [64];
  undefined **local_e0 [2];
  undefined **local_d8 [8];
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c [39];
  
  if (*(int *)param_1 != 0) {
    piVar5 = *(int **)(*(int *)(param_1 + 8) + 8);
    puVar3 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x60))(param_3);
    local_1a0 = *puVar3;
    local_198 = puVar3[1];
    local_190 = puVar3[2];
    local_188 = puVar3[3];
    local_180 = puVar3[4];
    local_178 = puVar3[5];
    local_170 = puVar3[6];
    local_168 = puVar3[7];
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
    dVar13 = (double)(*(float *)(this + 0x30) *
                     (local_168._0_4_ +
                     local_178._0_4_ * pfVar4[2] +
                     local_198._0_4_ * *pfVar4 + local_188._0_4_ * pfVar4[1]));
    puVar3 = (undefined8 *)(**(code **)(*piVar5 + 0x38))(piVar5);
    local_130._4_4_ = (float)(dVar13 * 0.0);
    local_160._0_4_ = (float)((ulonglong)*puVar3 >> 0x20);
    local_160._4_4_ = (float)*puVar3;
    local_158._0_4_ = (float)((ulonglong)puVar3[1] >> 0x20);
    local_150._0_4_ = (float)((ulonglong)puVar3[2] >> 0x20);
    local_150._4_4_ = (float)puVar3[2];
    local_148._0_4_ = (float)((ulonglong)puVar3[3] >> 0x20);
    local_140._0_4_ = (float)((ulonglong)puVar3[4] >> 0x20);
    local_140._4_4_ = (float)puVar3[4];
    local_138._0_4_ = (float)((ulonglong)puVar3[5] >> 0x20);
    local_160 = CONCAT44((float)((double)local_160._0_4_ * dVar13),
                         (float)((double)local_160._4_4_ * dVar13));
    local_150 = CONCAT44((float)((double)local_150._0_4_ * dVar13),
                         (float)((double)local_150._4_4_ * dVar13));
    local_140 = CONCAT44((float)((double)local_140._0_4_ * dVar13),
                         (float)((double)local_140._4_4_ * dVar13));
    local_158._4_4_ = (undefined4)puVar3[1];
    local_158 = CONCAT44((float)((double)local_158._0_4_ * dVar13),local_158._4_4_);
    local_148._4_4_ = (undefined4)puVar3[3];
    local_148 = CONCAT44((float)((double)local_148._0_4_ * dVar13),local_148._4_4_);
    local_138._4_4_ = (undefined4)puVar3[5];
    local_138 = CONCAT44((float)((double)local_138._0_4_ * dVar13),local_138._4_4_);
    local_128._4_4_ = (undefined4)puVar3[7];
    local_128._0_4_ = local_130._4_4_;
    local_130._0_4_ = local_130._4_4_;
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
    local_130 = CONCAT44(local_130._0_4_ + *pfVar4,local_130._4_4_ + pfVar4[1]);
    local_128 = CONCAT44(local_128._0_4_ + pfVar4[2],local_128._4_4_);
    (**(code **)(*(int *)param_3 + 100))(param_3);
    rend::States::push();
    iVar9 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar9 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar9 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_160;
    *(undefined8 *)(iVar9 + 0x28c) = local_158;
    *(undefined8 *)(iVar9 + 0x294) = local_150;
    *(undefined8 *)(iVar9 + 0x29c) = local_148;
    *(undefined8 *)(iVar9 + 0x2a4) = local_140;
    *(undefined8 *)(iVar9 + 0x2ac) = local_138;
    *(undefined8 *)(iVar9 + 0x2b4) = local_130;
    *(ulonglong *)(iVar9 + 700) = local_128;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_160);
    iVar9 = 0;
    pRVar10 = this;
    do {
      if (iVar9 == *(int *)(this + 0x24)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pRVar10 + 0x14),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pRVar10 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,3,0,0);
      iVar9 = iVar9 + 1;
      pRVar10 = pRVar10 + 4;
    } while (iVar9 < 3);
    rend::States::pop();
    puVar3 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x60))(param_3);
    local_160 = *puVar3;
    local_158 = puVar3[1];
    local_150 = puVar3[2];
    local_148 = puVar3[3];
    local_140 = puVar3[4];
    local_138 = puVar3[5];
    local_128 = puVar3[7] & 0xffffffff;
    local_130 = 0;
    BaseMatrix4<float>::BaseMatrix4(aBStack_120,(BaseMatrix4 *)&local_160);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&local_160,(BaseMatrix4 *)aBStack_120);
    local_130._4_4_ = (float)((double)local_130._4_4_ * dVar13);
    local_160 = CONCAT44((float)((double)local_160._0_4_ * dVar13),
                         (float)((double)local_160._4_4_ * dVar13));
    local_150 = CONCAT44((float)((double)local_150._0_4_ * dVar13),
                         (float)((double)local_150._4_4_ * dVar13));
    local_140 = CONCAT44((float)((double)local_140._0_4_ * dVar13),
                         (float)((double)local_140._4_4_ * dVar13));
    local_158 = CONCAT44((float)((double)local_158._0_4_ * dVar13),local_158._4_4_);
    local_148 = CONCAT44((float)((double)local_148._0_4_ * dVar13),local_148._4_4_);
    local_138 = CONCAT44((float)((double)local_138._0_4_ * dVar13),local_138._4_4_);
    local_130._0_4_ = (float)((double)local_130._0_4_ * dVar13);
    local_128._0_4_ = (float)((double)local_128._0_4_ * dVar13);
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
    local_130 = CONCAT44(local_130._0_4_ + *pfVar4,local_130._4_4_ + pfVar4[1]);
    local_128 = CONCAT44(local_128._0_4_ + pfVar4[2],local_128._4_4_);
    rend::States::push();
    iVar9 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar9 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar9 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_160;
    *(undefined8 *)(iVar9 + 0x28c) = local_158;
    *(undefined8 *)(iVar9 + 0x294) = local_150;
    *(undefined8 *)(iVar9 + 0x29c) = local_148;
    *(undefined8 *)(iVar9 + 0x2a4) = local_140;
    *(undefined8 *)(iVar9 + 0x2ac) = local_138;
    *(undefined8 *)(iVar9 + 0x2b4) = local_130;
    *(ulonglong *)(iVar9 + 700) = local_128;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_160);
    if (*(int *)(this + 0x24) == 3) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x20),0);
    }
    else {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x10),0);
    }
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,3,0,0);
    local_9c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_e0,(streambuf *)&PTR_PTR_0096832c);
    local_d8[2] = (undefined **)0x0;
    local_e0[0] = &PTR__stringstream_00968290;
    local_9c[0] = &PTR__stringstream_009682b8;
    local_d8[0] = &PTR__stringstream_009682a4;
    local_d8[1] = &PTR__streambuf_00966b08;
    local_d8[3] = (undefined **)0x0;
    local_d8[4] = (undefined **)0x0;
    local_d8[5] = (undefined **)0x0;
    local_d8[6] = (undefined **)0x0;
    local_d8[7] = (undefined **)0x0;
    std::locale::locale(alStack_b8);
    local_ac = 0;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    local_b0 = 0x18;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    if (piVar5 != (int *)0x0) {
      this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar5 + 0x6c))();
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
      pBVar6 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_1c8,pBVar6);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_1b0,0.0,1.0,0.0);
      pBVar6 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,2);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                (aBStack_1bc,pBVar6,(BaseVector3 *)aBStack_1b0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_1bc);
      dVar13 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                 (aBStack_1c8,(BaseVector3 *)aBStack_1bc);
      if (1.0 < dVar13) {
        dVar13 = 1.0;
      }
      if (dVar13 < -1.0) {
        dVar13 = -1.0;
      }
      dVar13 = (double)acos((float)dVar13);
      dVar13 = (double)(180.0 - (float)(dVar13 * 57.2957763671875));
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,0);
      pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
      if (*pfVar4 < 0.0) {
        dVar13 = -dVar13;
      }
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
      dVar11 = (double)abs(*pfVar4);
      if (0.95 <= dVar11) {
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_00,2);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
        dVar11 = (double)asin(*pfVar4);
        dVar11 = -dVar11;
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_00,1);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
        dVar12 = (double)*pfVar4;
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_00,1);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                  (aBStack_1c8,*pfVar4,0.0,(float)dVar12);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_1c8);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_1c8,2);
        dVar12 = (double)acos(*pfVar4);
        dVar14 = (double)(float)(dVar11 * 57.2957763671875);
        dVar11 = (double)(float)(dVar12 * 57.2957763671875);
        if (dVar14 < 0.0) {
          dVar11 = (double)(float)(dVar11 + 180.0);
        }
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_1c8,0);
        if (*pfVar4 < 0.0) {
          dVar11 = (double)(float)(360.0 - dVar11);
        }
      }
      else {
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_00,2);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,1);
        dVar11 = (double)asin(*pfVar4);
        dVar11 = -dVar11;
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_00,2);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,2);
        dVar12 = (double)*pfVar4;
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](this_00,2);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar7,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                  (aBStack_1c8,*pfVar4,0.0,(float)dVar12);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_1c8);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_1c8,2);
        dVar12 = (double)acos(*pfVar4);
        dVar14 = (double)(float)(dVar11 * 57.2957763671875);
        dVar11 = (double)(float)(dVar12 * 57.2957763671875);
        pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_1c8,0);
        if (*pfVar4 < 0.0) {
          dVar11 = (double)(float)(360.0 - dVar11);
        }
      }
      if (180.0 < dVar11) {
        dVar11 = (double)(float)(dVar11 - 360.0);
      }
      if (dVar11 < -180.0) {
        dVar11 = (double)(float)(dVar11 + 360.0);
      }
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1e0,(float)dVar11,
                 (float)dVar14,(float)dVar13);
      local_1ec = local_1e0;
      local_1e8 = local_1dc;
      local_1e4 = local_1d8;
      roundVec3(0x3f847ae140000000,&local_1f8);
      this_01 = std::operator<<((ostream *)local_d8,"coords: ");
      poVar8 = (ostream *)std::ostream::operator<<(this_01,local_1f8);
      std::operator<<(poVar8,'/');
      poVar8 = (ostream *)std::ostream::operator<<(this_01,local_1f4);
      std::operator<<(poVar8,'/');
      std::ostream::operator<<(this_01,local_1f0);
    }
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))(0x4072c00000000000,0x4079400000000000,param_2);
    std::string::~string(asStack_1d4);
    rend::States::pop();
    local_e0[0] = &PTR__stringstream_00968290;
    local_9c[0] = &PTR__stringstream_009682b8;
    local_d8[0] = &PTR__stringstream_009682a4;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a8);
    local_d8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b8);
    local_d8[0] = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar2 = PTR_PTR_00968334;
    local_e0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_e0 + *(int *)((int)local_e0[0] + -0xc)) = puVar2;
    local_9c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_9c);
  }
  return;
}


