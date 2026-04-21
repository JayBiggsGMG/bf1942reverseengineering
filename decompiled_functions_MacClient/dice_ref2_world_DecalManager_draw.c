/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalManager::draw
 * Entry: 00087088
 * Naming: semantic
 */


/* dice::ref2::world::DecalManager::draw(dice::ref2::rend::IRenderView*) */

void dice::ref2::world::DecalManager::draw(IRenderView *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 *puVar16;
  float *pfVar17;
  int iVar18;
  longlong lVar19;
  double dVar20;
  double dVar21;
  undefined1 auStack_190 [4];
  int local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  float local_60;
  float local_5c;
  
  iVar15 = FUN_007a44c8(param_1);
  local_ac = 0xff;
  local_ab = 0xff;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_aa = 0xff;
  local_a9 = 0xff;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0xff;
  local_93 = 0xff;
  local_92 = 0xff;
  local_91 = 0xff;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0xff;
  local_7b = 0xff;
  local_7a = 0xff;
  local_79 = 0xff;
  local_78 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0xff;
  local_63 = 0xff;
  local_62 = 0xff;
  local_61 = 0xff;
  local_60 = 0.0;
  local_5c = 0.0;
  rend::States::push();
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 7) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 7;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x350) = 0;
  DAT_009baa01 = 0;
  DAT_009b1dcc = 2;
  DAT_009b1ddc = 2;
  DAT_009b1dec = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x724) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
  DAT_009baa02 = 0;
  DAT_009b1dd0 = 1;
  DAT_009b1de0 = 2;
  DAT_009b1df0 = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x4a;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x728) = 1;
  *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x748) = 0;
  rend::States::setTexture(0,(ITexture *)0x0);
  iVar2 = rend::States::m_topStack;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_148 = 0.0;
    fStack_144 = 0.0;
    DAT_00975218 = 0;
    local_140 = 0.0;
    fStack_13c = 1.0;
    DAT_00975220 = 0x3f800000;
    local_158 = 0.0;
    fStack_154 = 0.0;
    DAT_00975208 = 0;
    local_150 = 1.0;
    fStack_14c = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_168 = 0.0;
    fStack_164 = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_160 = 0.0;
    fStack_15c = 0.0;
    DAT_00975200 = 0;
    local_178 = 1.0;
    fStack_174 = 0.0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_170 = 0.0;
    fStack_16c = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar14 = DAT_00975220;
  uVar13 = DAT_00975218;
  uVar12 = DAT_00975210;
  uVar11 = DAT_00975208;
  uVar10 = DAT_00975200;
  uVar9 = DAT_009751f8;
  uVar8 = DAT_009751f0;
  uVar7 = BaseMatrix4<float>::getIdentity()::identity;
  local_f8 = BaseMatrix4<float>::getIdentity()::identity;
  local_f0 = DAT_009751f0;
  local_e8 = DAT_009751f8;
  local_e0 = DAT_00975200;
  local_d8 = DAT_00975208;
  local_d0 = DAT_00975210;
  local_c8 = DAT_00975218;
  local_c0 = DAT_00975220;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar2 = rend::States::m_topStack;
  *(undefined8 *)(rend::States::m_topStack + 0x284) = uVar7;
  *(undefined8 *)(iVar2 + 0x28c) = uVar8;
  *(undefined8 *)(iVar2 + 0x294) = uVar9;
  *(undefined8 *)(iVar2 + 0x29c) = uVar10;
  *(undefined8 *)(iVar2 + 0x2a4) = uVar11;
  *(undefined8 *)(iVar2 + 0x2ac) = uVar12;
  *(undefined8 *)(iVar2 + 0x2b4) = uVar13;
  *(undefined8 *)(iVar2 + 700) = uVar14;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_f8);
  dVar20 = (double)io::System::getExactTime();
  dVar20 = (double)(float)dVar20;
  dVar21 = 10.0;
  for (iVar2 = *(int *)(iVar15 + 0x10); iVar2 != iVar15 + 0xc; iVar2 = *(int *)(iVar2 + 4)) {
    iVar1 = *(int *)(iVar2 + 8);
    iVar18 = *(int *)(iVar1 + 0x18);
    while (iVar18 != iVar1 + 0x14) {
      if ((double)(float)(dVar20 - (double)*(float *)(iVar18 + 0x6c)) <= dVar21) {
        puVar16 = (undefined8 *)(**(code **)(**(int **)(iVar1 + 0xc) + 0x38))();
        local_138 = *puVar16;
        local_130 = puVar16[1];
        local_128 = puVar16[2];
        local_120 = puVar16[3];
        local_118 = puVar16[4];
        local_110 = puVar16[5];
        local_108 = puVar16[6];
        local_100 = puVar16[7];
        _memcpy(&local_b8,(void *)(iVar18 + 8),0x60);
        lVar19 = 2;
        pfVar17 = &local_b8;
        do {
          fVar4 = pfVar17[1];
          fVar5 = *pfVar17;
          fVar6 = pfVar17[2];
          *pfVar17 = local_108._0_4_ +
                     local_118._0_4_ * fVar6 + local_138._0_4_ * fVar5 + local_128._0_4_ * fVar4;
          pfVar17[1] = local_108._4_4_ +
                       local_118._4_4_ * fVar6 + local_138._4_4_ * fVar5 + local_128._4_4_ * fVar4;
          pfVar17[2] = local_100._0_4_ +
                       local_110._0_4_ * fVar6 + local_130._0_4_ * fVar5 + local_120._0_4_ * fVar4;
          local_184 = pfVar17[7];
          local_188 = pfVar17[6];
          local_180 = pfVar17[8];
          pfVar17[6] = local_108._0_4_ +
                       local_118._0_4_ * local_180 +
                       local_138._0_4_ * local_188 + local_128._0_4_ * local_184;
          pfVar17[7] = local_108._4_4_ +
                       local_118._4_4_ * local_180 +
                       local_138._4_4_ * local_188 + local_128._4_4_ * local_184;
          pfVar17[8] = local_100._0_4_ +
                       local_110._0_4_ * local_180 +
                       local_130._0_4_ * local_188 + local_120._0_4_ * local_184;
          pfVar17 = pfVar17 + 0xc;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
        (**(code **)(*rend::renderer + 0x8c))(rend::renderer,6,1,0x441,&local_b8);
        iVar18 = *(int *)(iVar18 + 4);
      }
      else {
        iVar3 = *(int *)(iVar18 + 4);
        local_18c = iVar18;
        std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::
        erase(auStack_190,iVar1 + 0x10,&local_18c);
        iVar18 = iVar3;
      }
    }
  }
  rend::States::pop();
  FUN_007a4514();
  return;
}


