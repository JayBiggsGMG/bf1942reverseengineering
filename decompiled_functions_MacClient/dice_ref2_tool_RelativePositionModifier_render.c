/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::render
 * Entry: 001e8c78
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::RelativePositionModifier::render
          (RelativePositionModifier *this,list *param_1,IFont *param_2,IRenderView *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 *puVar11;
  ostream *poVar12;
  ostream *poVar13;
  RelativePositionModifier *pRVar14;
  int iVar15;
  double dVar16;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  string asStack_1ec [12];
  string asStack_1e0 [16];
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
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
  undefined **local_150 [2];
  undefined **local_148 [8];
  locale alStack_128 [8];
  undefined1 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined **local_10c [15];
  undefined **local_d0 [2];
  undefined **local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  if (*(int *)param_1 != 0) {
    piVar10 = *(int **)(*(int *)(param_1 + 8) + 8);
    puVar8 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x60))(param_3);
    local_1d0 = *puVar8;
    local_1c8 = puVar8[1];
    local_1c0 = puVar8[2];
    local_1b8 = puVar8[3];
    local_1b0 = puVar8[4];
    local_1a8 = puVar8[5];
    local_1a0 = puVar8[6];
    local_198 = puVar8[7];
    pfVar9 = (float *)(**(code **)(*piVar10 + 0x30))(piVar10);
    dVar16 = (double)(*(float *)(this + 0x40) *
                     (local_198._0_4_ +
                     local_1a8._0_4_ * pfVar9[2] +
                     local_1c8._0_4_ * *pfVar9 + local_1b8._0_4_ * pfVar9[1]));
    puVar8 = (undefined8 *)(**(code **)(*piVar10 + 0x38))(piVar10);
    local_160._4_4_ = (float)(dVar16 * 0.0);
    local_190._0_4_ = (float)((ulonglong)*puVar8 >> 0x20);
    local_190._4_4_ = (float)*puVar8;
    local_188._0_4_ = (float)((ulonglong)puVar8[1] >> 0x20);
    local_180._0_4_ = (float)((ulonglong)puVar8[2] >> 0x20);
    local_180._4_4_ = (float)puVar8[2];
    local_178._0_4_ = (float)((ulonglong)puVar8[3] >> 0x20);
    local_170._0_4_ = (float)((ulonglong)puVar8[4] >> 0x20);
    local_170._4_4_ = (float)puVar8[4];
    local_168._0_4_ = (float)((ulonglong)puVar8[5] >> 0x20);
    local_190 = CONCAT44((float)((double)local_190._0_4_ * dVar16),
                         (float)((double)local_190._4_4_ * dVar16));
    local_180 = CONCAT44((float)((double)local_180._0_4_ * dVar16),
                         (float)((double)local_180._4_4_ * dVar16));
    local_170 = CONCAT44((float)((double)local_170._0_4_ * dVar16),
                         (float)((double)local_170._4_4_ * dVar16));
    local_188 = CONCAT44((float)((double)local_188._0_4_ * dVar16),(int)puVar8[1]);
    local_178 = CONCAT44((float)((double)local_178._0_4_ * dVar16),(int)puVar8[3]);
    local_168 = CONCAT44((float)((double)local_168._0_4_ * dVar16),(int)puVar8[5]);
    local_158._4_4_ = (undefined4)puVar8[7];
    local_158._0_4_ = local_160._4_4_;
    local_160._0_4_ = local_160._4_4_;
    pfVar9 = (float *)(**(code **)(*piVar10 + 0x30))(piVar10);
    local_160 = CONCAT44(local_160._0_4_ + *pfVar9,local_160._4_4_ + pfVar9[1]);
    local_158 = CONCAT44(local_158._0_4_ + pfVar9[2],local_158._4_4_);
    rend::States::push();
    iVar15 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar15 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar15 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_190;
    *(undefined8 *)(iVar15 + 0x28c) = local_188;
    *(undefined8 *)(iVar15 + 0x294) = local_180;
    *(undefined8 *)(iVar15 + 0x29c) = local_178;
    *(undefined8 *)(iVar15 + 0x2a4) = local_170;
    *(undefined8 *)(iVar15 + 0x2ac) = local_168;
    *(undefined8 *)(iVar15 + 0x2b4) = local_160;
    *(undefined8 *)(iVar15 + 700) = local_158;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_190);
    iVar15 = 0;
    pRVar14 = this;
    do {
      if (iVar15 == *(int *)(this + 0x48)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pRVar14 + 0x20),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pRVar14 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,6,0,0);
      iVar15 = iVar15 + 1;
      pRVar14 = pRVar14 + 4;
    } while (iVar15 < 3);
    if (*(int *)(this + 0x48) == 3) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x2c),0);
    }
    else {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x10),0);
    }
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,0);
    iVar15 = 4;
    pRVar14 = this + 0x10;
    do {
      if (iVar15 == *(int *)(this + 0x48) + 4) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pRVar14 + 0x20),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pRVar14 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,2,0,0);
      iVar15 = iVar15 + 1;
      pRVar14 = pRVar14 + 4;
    } while (iVar15 < 7);
    local_10c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_150,(streambuf *)&PTR_PTR_0096832c);
    local_148[2] = (undefined **)0x0;
    local_150[0] = &PTR__stringstream_00968290;
    local_10c[0] = &PTR__stringstream_009682b8;
    local_148[0] = &PTR__stringstream_009682a4;
    local_148[1] = &PTR__streambuf_00966b08;
    local_148[3] = (undefined **)0x0;
    local_148[4] = (undefined **)0x0;
    local_148[5] = (undefined **)0x0;
    local_148[6] = (undefined **)0x0;
    local_148[7] = (undefined **)0x0;
    std::locale::locale(alStack_128);
    local_11c = 0;
    local_148[1] = &PTR__stringbuf_00966ac8;
    local_120 = 0x18;
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
    if (piVar10 != (int *)0x0) {
      puVar11 = (undefined4 *)(**(code **)(*piVar10 + 100))();
      roundVec3(0x3f847ae140000000,&local_1f8,*puVar11,puVar11[1],puVar11[2]);
      poVar12 = std::operator<<((ostream *)local_148,"coords: ");
      poVar13 = (ostream *)std::ostream::operator<<(poVar12,local_1f8);
      std::operator<<(poVar13,'/');
      poVar13 = (ostream *)std::ostream::operator<<(poVar12,local_1f4);
      std::operator<<(poVar13,'/');
      std::ostream::operator<<(poVar12,local_1f0);
    }
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))(0x4072c00000000000,0x4079400000000000,param_2);
    std::string::~string(asStack_1ec);
    local_8c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
    local_d0[0] = &PTR__stringstream_00968290;
    local_8c[0] = &PTR__stringstream_009682b8;
    local_c8 = &PTR__stringstream_009682a4;
    local_c4 = &PTR__streambuf_00966b08;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    std::locale::locale(alStack_a8);
    local_c4 = &PTR__stringbuf_00966ac8;
    local_a0 = 0x18;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    poVar12 = std::operator<<((ostream *)&local_c8,"snap: ");
    std::ostream::operator<<(poVar12,*(float *)(*(int *)(this + 0x78) + *(int *)(this + 0x6c) * 4));
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))(0x4072c00000000000,0x407a800000000000,param_2);
    std::string::~string(asStack_1e0);
    rend::States::pop();
    local_d0[0] = &PTR__stringstream_00968290;
    local_8c[0] = &PTR__stringstream_009682b8;
    local_c8 = &PTR__stringstream_009682a4;
    local_c4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_98);
    local_c4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a8);
    puVar7 = PTR_PTR_00968340;
    puVar5 = PTR_PTR_00968338;
    puVar2 = PTR_PTR_0096832c;
    *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar6 = PTR_PTR_0096833c;
    puVar4 = PTR_PTR_00968334;
    puVar3 = PTR_PTR_00968330;
    local_c8 = (undefined **)puVar5;
    *(undefined **)((ostream *)&local_c8 + *(int *)(puVar5 + -0xc)) = PTR_PTR_0096833c;
    local_d0[0] = (undefined **)puVar3;
    *(undefined **)((int)local_d0 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_8c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_8c);
    local_150[0] = &PTR__stringstream_00968290;
    local_10c[0] = &PTR__stringstream_009682b8;
    local_148[0] = &PTR__stringstream_009682a4;
    local_148[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_118);
    local_148[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_128);
    *(undefined **)((int)local_150 + *(int *)(puVar2 + -0xc)) = puVar7;
    local_148[0] = (undefined **)puVar5;
    *(undefined **)((int)local_148 + *(int *)(puVar5 + -0xc)) = puVar6;
    local_150[0] = (undefined **)puVar3;
    *(undefined **)((int)local_150 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_10c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_10c);
  }
  return;
}


