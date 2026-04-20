/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::pushDefaultStates
 * Entry: 00260538
 * Naming: semantic
 */


/* dice::ref2::rend::States::pushDefaultStates() */

void dice::ref2::rend::States::pushDefaultStates(void)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  BaseMatrix4 *pBVar6;
  ref2 *this;
  undefined8 uVar5;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  float local_290;
  float local_28c;
  undefined4 local_288;
  float local_284;
  float local_280;
  float local_27c;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_278 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_268 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_258 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_248 [16];
  BaseMatrix4<float> aBStack_238 [64];
  Mat4 aMStack_1f8 [64];
  Mat4 aMStack_1b8 [64];
  Mat4 aMStack_178 [64];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  Vec3 aVStack_d8 [12];
  Vec3 aVStack_cc [12];
  Vec3 aVStack_c0 [12];
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  
  push();
  pBVar6 = (BaseMatrix4 *)BaseMatrix4<float>::getIdentity();
  Mat4::Mat4(aMStack_1f8,pBVar6);
  DAT_009ba9cb = 0;
  setDirty(0x13);
  Mat4::operator=((Mat4 *)(m_topStack + 0x284),aMStack_1f8);
  setWorldMatrixIM(aMStack_1f8);
  pcVar4 = m_topStack;
  if (m_topStack[0x13] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x13';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x13] = '\x01';
  }
  pBVar6 = (BaseMatrix4 *)BaseMatrix4<float>::getIdentity();
  Mat4::Mat4(aMStack_1b8,pBVar6);
  DAT_009ba9cc = 0;
  setDirty(0x14);
  Mat4::operator=((Mat4 *)(m_topStack + 0x2c4),aMStack_1b8);
  setViewMatrixIM(aMStack_1b8);
  pcVar4 = m_topStack;
  if (m_topStack[0x14] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x14';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x14] = '\x01';
  }
  DAT_009ba9bf = 0;
  setAlphaBlendEnableIM(0);
  setDirty(7);
  m_topStack[0x350] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[7] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\a';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[7] = '\x01';
  }
  DAT_009ba9c0 = 0;
  setAlphaTestEnableIM(0);
  setDirty(8);
  m_topStack[0x344] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[8] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\b';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[8] = '\x01';
  }
  DAT_009ba9c2 = 0;
  setAlphaTestFuncIM(8);
  setDirty(10);
  pcVar4 = m_topStack;
  pcVar4[0x348] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x349] = '\0';
  pcVar4[0x34a] = '\0';
  pcVar4[0x34b] = '\b';
  if (m_topStack[10] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\n';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[10] = '\x01';
  }
  DAT_009ba9c1 = 0;
  setAlphaTestRefIM(0);
  setDirty(9);
  pcVar4 = m_topStack;
  pcVar4[0x34c] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x34d] = '\0';
  pcVar4[0x34e] = '\0';
  pcVar4[0x34f] = '\0';
  if (m_topStack[9] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\t';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[9] = '\x01';
  }
  DAT_009ba9bc = 0;
  setBlendModeIM(2,1);
  setDirty(4);
  pcVar4 = m_topStack;
  pcVar4[0x354] = '\0';
  pcVar4[0x355] = '\0';
  pcVar4[0x356] = '\0';
  pcVar4[0x357] = '\x02';
  pcVar4 = m_topStack;
  pcVar4[0x358] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x359] = '\0';
  pcVar4[0x35a] = '\0';
  pcVar4[0x35b] = '\x01';
  if (m_topStack[4] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x04';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[4] = '\x01';
  }
  DAT_009ba9bd = 0;
  setBlendOpIM(1);
  setDirty(5);
  pcVar4 = m_topStack;
  pcVar4[0x35c] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x35d] = '\0';
  pcVar4[0x35e] = '\0';
  pcVar4[0x35f] = '\x01';
  if (m_topStack[5] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x05';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[5] = '\x01';
  }
  pcVar4 = m_topStack;
  if (m_topStack[6] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x06';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[6] = '\x01';
  }
  DAT_009ba9c4 = 0;
  setDepthWriteEnableIM(1);
  setDirty(0xc);
  m_topStack[0x368] = '\x01';
  pcVar4 = m_topStack;
  if (m_topStack[0xc] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\f';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0xc] = '\x01';
  }
  DAT_009ba9c6 = 0;
  setDepthFuncIM(4);
  setDirty(0xe);
  pcVar4 = m_topStack;
  pcVar4[0x364] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x365] = '\0';
  pcVar4[0x366] = '\0';
  pcVar4[0x367] = '\x04';
  if (m_topStack[0xe] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x0e';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0xe] = '\x01';
  }
  DAT_009ba9c5 = 0;
  setDepthBiasIM(0);
  setDirty(0xd);
  pcVar4 = m_topStack;
  pcVar4[0x36c] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x36d] = '\0';
  pcVar4[0x36e] = '\0';
  pcVar4[0x36f] = '\0';
  if (m_topStack[0xd] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\r';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0xd] = '\x01';
  }
  DAT_009ba9c3 = 0;
  setDepthBufferModeIM(1);
  setDirty(0xb);
  pcVar4 = m_topStack;
  pcVar4[0x370] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x371] = '\0';
  pcVar4[0x372] = '\0';
  pcVar4[0x373] = '\x01';
  if (m_topStack[0xb] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\v';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0xb] = '\x01';
  }
  DAT_009ba9c7 = 0;
  setStencilEnableIM(0);
  setDirty(0xf);
  m_topStack[0x374] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[0xf] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x0f';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0xf] = '\x01';
  }
  DAT_009ba9c8 = 0;
  setStencilPassOpIM(1);
  setDirty(0x10);
  pcVar4 = m_topStack;
  pcVar4[0x378] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x379] = '\0';
  pcVar4[0x37a] = '\0';
  pcVar4[0x37b] = '\x01';
  if (m_topStack[0x10] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x10';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x10] = '\x01';
  }
  DAT_009ba9c9 = 0;
  setStencilFuncIM(8);
  setDirty(0x11);
  pcVar4 = m_topStack;
  pcVar4[0x37c] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x37d] = '\0';
  pcVar4[0x37e] = '\0';
  pcVar4[0x37f] = '\b';
  if (m_topStack[0x11] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x11';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x11] = '\x01';
  }
  DAT_009ba9ca = 0;
  setStencilTestValueIM(0);
  setDirty(0x12);
  pcVar4 = m_topStack;
  pcVar4[0x380] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x381] = '\0';
  pcVar4[0x382] = '\0';
  pcVar4[899] = '\0';
  if (m_topStack[0x12] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x12';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x12] = '\x01';
  }
  DAT_009ba9d0 = 0;
  setLightingEnableIM(0);
  setDirty(0x18);
  m_topStack[900] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[0x18] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x18';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x18] = '\x01';
  }
  DAT_009ba9d1 = 0;
  setSpecularEnableIM(0);
  setDirty(0x19);
  m_topStack[0x385] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[0x19] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x19';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x19] = '\x01';
  }
  DAT_009ba9d7 = 0;
  setNormalizeNormalsEnableIM(1);
  setDirty(0x1f);
  m_topStack[0x386] = '\x01';
  DAT_009ba9d8 = 0;
  setLocalViewerEnableIM(1);
  setDirty(0x20);
  m_topStack[0x387] = '\x01';
  local_284 = 0.2;
  local_280 = 0.2;
  local_27c = 0.2;
  Color32::Color32((Color32 *)&local_2a0,(Vec3 *)&local_284);
  local_298 = local_2a0;
  DAT_009ba9d9 = 0;
  setAmbientIM();
  setDirty(0x21);
  Color32::operator=((Color32 *)(m_topStack + 0x388),(Color32 *)&local_298);
  DAT_009ba9d5 = 0;
  setShadeModeIM(1);
  setDirty(0x1d);
  pcVar4 = m_topStack;
  pcVar4[0x38c] = '\0';
  pcVar4[0x38d] = '\0';
  pcVar4[0x38e] = '\0';
  pcVar4[0x38f] = '\x01';
  Vec4::Vec4((Vec4 *)&local_138);
  Vec4::Vec4((Vec4 *)&local_128);
  Vec4::Vec4((Vec4 *)&local_118);
  Vec4::Vec4((Vec4 *)&local_108);
  local_138 = 1.0;
  local_134 = 1.0;
  local_130 = 1.0;
  local_12c = 1.0;
  local_118 = 1.0;
  local_114 = 1.0;
  local_110 = 1.0;
  local_10c = 1.0;
  local_128 = 1.0;
  local_124 = 1.0;
  local_120 = 1.0;
  local_11c = 1.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_f8 = 20.0;
  DAT_009ba9d2 = 0;
  setMaterialIM((LightingMaterial *)&local_138);
  setDirty(0x1a);
  LightingMaterial::operator=
            ((LightingMaterial *)(m_topStack + 0x390),(LightingMaterial *)&local_138);
  puVar14 = &m_restoreStates;
  DAT_009ba9d4 = 0;
  setMaterialSourceIM(0,0);
  setDirty(0x1c);
  pcVar4 = m_topStack;
  pcVar4[0x3d4] = '\0';
  pcVar4[0x3d5] = '\0';
  pcVar4[0x3d6] = '\0';
  pcVar4[0x3d7] = '\0';
  pcVar4 = m_topStack;
  pcVar4[0x3d8] = '\0';
  pcVar4[0x3d9] = '\0';
  pcVar4[0x3da] = '\0';
  pcVar4[0x3db] = '\0';
  puVar14[0x1c] = 0;
  setMaterialSourceIM(1,0);
  setDirty(0x1c);
  pcVar4 = m_topStack;
  pcVar4[0x3d4] = '\0';
  pcVar4[0x3d5] = '\0';
  pcVar4[0x3d6] = '\0';
  pcVar4[0x3d7] = '\x01';
  pcVar4 = m_topStack;
  pcVar4[0x3d8] = '\0';
  pcVar4[0x3d9] = '\0';
  pcVar4[0x3da] = '\0';
  pcVar4[0x3db] = '\0';
  puVar14[0x1c] = 0;
  setMaterialSourceIM(2,0);
  setDirty(0x1c);
  pcVar4 = m_topStack;
  pcVar4[0x3d4] = '\0';
  pcVar4[0x3d5] = '\0';
  pcVar4[0x3d6] = '\0';
  pcVar4[0x3d7] = '\x02';
  pcVar4 = m_topStack;
  pcVar4[0x3d8] = '\0';
  pcVar4[0x3d9] = '\0';
  pcVar4[0x3da] = '\0';
  pcVar4[0x3db] = '\0';
  puVar14[0x1c] = 0;
  setMaterialSourceIM(3,0);
  setDirty(0x1c);
  pcVar4 = m_topStack;
  pcVar4[0x3d4] = '\0';
  pcVar4[0x3d5] = '\0';
  pcVar4[0x3d6] = '\0';
  pcVar4[0x3d7] = '\x03';
  uVar7 = ZEXT48(&io::IID_IAsyncResult);
  dVar16 = 1000.0;
  dVar17 = 0.0;
  pcVar4 = m_topStack;
  pcVar4[0x3d8] = '\0';
  pcVar4[0x3d9] = '\0';
  pcVar4[0x3da] = '\0';
  pcVar4[0x3db] = '\0';
  puVar9 = &m_restoreStates;
  dVar18 = -1.0;
  iVar13 = 0;
  uVar15 = 0;
  puVar14 = puVar9;
  do {
    local_f4 = 0;
    Vec3::Vec3((Vec3 *)&local_f0);
    Vec3::Vec3((Vec3 *)&local_e4);
    Vec3::Vec3(aVStack_d8,1.0,1.0,1.0);
    Vec3::Vec3(aVStack_cc,1.0,1.0,1.0);
    fVar1 = *(float *)((int)uVar7 + -0x69c);
    Vec3::Vec3(aVStack_c0,fVar1,fVar1,fVar1);
    local_b4 = (float)dVar16;
    local_b0 = (float)dVar17;
    local_a0 = (float)dVar17;
    local_9c = (float)dVar17;
    local_a4 = (float)dVar17;
    local_a8 = (float)dVar17;
    local_ac = (float)dVar17;
    local_e4 = (float)dVar17;
    local_e0 = (float)dVar18;
    local_dc = (float)dVar17;
    local_f0 = (float)dVar17;
    local_ec = (float)dVar17;
    local_e8 = (float)dVar17;
    puVar14[0x34] = 0;
    setLightIM(uVar15,(Light *)&local_f4);
    setDirty(uVar15 + 0x34);
    Light::operator=((Light *)(m_topStack + iVar13 + 0x3dc),(Light *)&local_f4);
    uVar15 = uVar15 + 1;
    puVar14 = puVar14 + 1;
    iVar13 = iVar13 + 0x5c;
  } while (uVar15 < 8);
  uVar15 = 0;
  uVar7 = ZEXT48(&DAT_009b0558);
  puVar14 = puVar9;
  do {
    puVar14[0x3c] = 0;
    setLightEnableIM(uVar15,0);
    setDirty(uVar15 + 0x3c);
    puVar14 = puVar14 + 1;
    iVar13 = *(int *)(&UNK_00001a80 + (int)uVar7) + uVar15;
    uVar15 = uVar15 + 1;
    *(undefined1 *)(iVar13 + 0x6bc) = 0;
  } while (uVar15 < 8);
  setFogEnable(0);
  pcVar4 = m_topStack;
  if (m_topStack[0x25] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '%';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x25] = '\x01';
  }
  DAT_009ba9df = 0;
  setPixelFogModeIM(3);
  setDirty(0x27);
  pcVar4 = m_topStack;
  pcVar4[0x6c8] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x6c9] = '\0';
  pcVar4[0x6ca] = '\0';
  pcVar4[0x6cb] = '\x03';
  if (m_topStack[0x27] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\'';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x27] = '\x01';
  }
  DAT_009ba9de = 0;
  setVertexFogModeIM(3,0);
  setDirty(0x26);
  pcVar4 = m_topStack;
  pcVar4[0x6cc] = '\0';
  pcVar4[0x6cd] = '\0';
  pcVar4[0x6ce] = '\0';
  pcVar4[0x6cf] = '\x03';
  m_topStack[0x6d0] = '\0';
  setFogStart(0.0);
  pcVar4 = m_topStack;
  if (m_topStack[0x28] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '(';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x28] = '\x01';
  }
  setFogEnd(0.0);
  pcVar4 = m_topStack;
  if (m_topStack[0x29] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = ')';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x29] = '\x01';
  }
  DAT_009ba9e2 = 0;
  setFogDensityIM(1.0);
  setDirty(0x2a);
  *(float *)(m_topStack + 0x6dc) = 1.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x2a] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '*';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x2a] = '\x01';
  }
  local_29c = 0xffffff00;
  DAT_009ba9e3 = 0;
  local_294 = 0xffffff00;
  setFogColorIM();
  setDirty(0x2b);
  Color32::operator=((Color32 *)(m_topStack + 0x6e0),(Color32 *)&local_294);
  pcVar4 = m_topStack;
  if (m_topStack[0x2b] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '+';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x2b] = '\x01';
  }
  DAT_009ba9e4 = 0;
  setPointSpriteEnableIM(0);
  setDirty(0x2c);
  m_topStack[0x6e4] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[0x2c] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = ',';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x2c] = '\x01';
  }
  DAT_009ba9e5 = 0;
  setPointSpriteScaleEnableIM(0);
  setDirty(0x2d);
  m_topStack[0x6e5] = '\0';
  pcVar4 = m_topStack;
  if (m_topStack[0x2d] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '-';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x2d] = '\x01';
  }
  DAT_009ba9e6 = 0;
  setPointSpriteSizeIM(1.0);
  setDirty(0x2e);
  *(float *)(m_topStack + 0x6e8) = 1.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x2e] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '.';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x2e] = '\x01';
  }
  DAT_009ba9e7 = 0;
  setPointSpriteSizeMinIM(1.0);
  setDirty(0x2f);
  *(float *)(m_topStack + 0x6ec) = 1.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x2f] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '/';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x2f] = '\x01';
  }
  DAT_009ba9e8 = 0;
  setPointSpriteSizeMaxIM(64.0);
  setDirty(0x30);
  *(float *)(m_topStack + 0x6f0) = 64.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x30] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '0';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x30] = '\x01';
  }
  DAT_009ba9e9 = 0;
  setPointSpriteScaleAIM(1.0);
  setDirty(0x31);
  *(float *)(m_topStack + 0x6f4) = 1.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x31] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '1';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x31] = '\x01';
  }
  DAT_009ba9ea = 0;
  setPointSpriteScaleBIM(0.0);
  setDirty(0x32);
  *(float *)(m_topStack + 0x6f8) = 0.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x32] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '2';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x32] = '\x01';
  }
  DAT_009ba9eb = 0;
  setPointSpriteScaleCIM(0.0);
  this = (ref2 *)setDirty(0x33);
  *(float *)(m_topStack + 0x6fc) = 0.0;
  pcVar4 = m_topStack;
  if (m_topStack[0x33] == '\0') {
    this = *(ref2 **)(m_topStack + 0x280);
    pcVar3 = m_topStack + (int)this * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '3';
    *(ref2 **)(pcVar4 + 0x280) = this + 1;
    m_topStack[0x33] = '\x01';
  }
  sincos(this,0.5235988,&local_28c,&local_290);
  dVar17 = (double)(local_290 / local_28c);
  dVar16 = (double)(float)(dVar17 * 0.75);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            (aBStack_248,0.0,0.0,-0.10000499,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4(aBStack_258,0.0,0.0,1.00005,1.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            (aBStack_268,0.0,(float)dVar17,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            (aBStack_278,(float)dVar16,0.0,0.0,0.0);
  BaseMatrix4<float>::set
            (aBStack_238,(BaseVector4 *)aBStack_278,(BaseVector4 *)aBStack_268,
             (BaseVector4 *)aBStack_258,(BaseVector4 *)aBStack_248);
  DAT_009ba9cd = 0;
  setDirty(0x15);
  Mat4::operator=((Mat4 *)(m_topStack + 0x304),(Mat4 *)aBStack_238);
  setProjectionMatrixIM((Mat4 *)aBStack_238);
  DAT_009ba9ce = 0;
  setCullModeIM(3);
  setDirty(0x16);
  pcVar4 = m_topStack;
  pcVar4[0x920] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x921] = '\0';
  pcVar4[0x922] = '\0';
  pcVar4[0x923] = '\x03';
  if (m_topStack[0x16] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x16';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x16] = '\x01';
  }
  DAT_009ba9cf = 0;
  setFillModeIM(3);
  setDirty(0x17);
  pcVar4 = m_topStack;
  pcVar4[0x91c] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x91d] = '\0';
  pcVar4[0x91e] = '\0';
  pcVar4[0x91f] = '\x03';
  if (m_topStack[0x17] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x17';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x17] = '\x01';
  }
  uVar15 = 0;
  local_98 = 0;
  dVar16 = 0.0;
  local_94 = 0;
  iVar13 = 0;
  iVar11 = 0;
  local_90 = 0;
  iVar12 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  uVar8 = 0;
  puVar10 = &m_activeTexture;
  local_7c = 0;
  do {
    if (uVar15 == 0) {
      DAT_009baa01 = 0;
      setColorCombineIM(0,4,2,0);
      setDirty(0x49);
      pcVar4 = m_topStack;
      pcVar4[0x724] = '\0';
      pcVar4[0x725] = '\0';
      pcVar4[0x726] = '\0';
      pcVar4[0x727] = '\x04';
      pcVar4 = m_topStack;
      pcVar4[0x734] = '\0';
      pcVar4[0x735] = '\0';
      pcVar4[0x736] = '\0';
      pcVar4[0x737] = '\x02';
      pcVar4 = m_topStack;
      pcVar4[0x744] = '\0';
      pcVar3 = m_topStack;
      pcVar4[0x745] = '\0';
      pcVar4[0x746] = '\0';
      pcVar4[0x747] = '\0';
      if (m_topStack[0x49] == '\0') {
        iVar2 = *(int *)(m_topStack + 0x280);
        pcVar4 = m_topStack + iVar2 * 4 + 0x80;
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = 'I';
        *(int *)(pcVar3 + 0x280) = iVar2 + 1;
        m_topStack[0x49] = '\x01';
      }
      DAT_009baa05 = 0;
      setAlphaCombineIM(0,4,2,0);
      setDirty(0x4d);
      pcVar4 = m_topStack;
      pcVar4[0x754] = '\0';
      pcVar4[0x755] = '\0';
      pcVar4[0x756] = '\0';
      pcVar4[0x757] = '\x04';
      pcVar4 = m_topStack;
      pcVar4[0x764] = '\0';
      pcVar4[0x765] = '\0';
      pcVar4[0x766] = '\0';
      pcVar4[0x767] = '\x02';
      pcVar4 = m_topStack;
      pcVar4[0x774] = '\0';
      pcVar3 = m_topStack;
      pcVar4[0x775] = '\0';
      pcVar4[0x776] = '\0';
      pcVar4[0x777] = '\0';
      if (m_topStack[0x4d] == '\0') {
        iVar2 = *(int *)(m_topStack + 0x280);
        pcVar4 = m_topStack + iVar2 * 4 + 0x80;
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = 'M';
        *(int *)(pcVar3 + 0x280) = iVar2 + 1;
        m_topStack[0x4d] = '\x01';
      }
    }
    else {
      puVar9[0x49] = 0;
      setColorCombineIM(uVar15,1,2,0);
      setDirty(uVar15 + 0x49);
      pcVar4 = m_topStack + iVar13 + 0x724;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\x01';
      pcVar4 = m_topStack + iVar13 + 0x734;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\x02';
      pcVar4 = m_topStack + iVar13 + 0x744;
      pcVar4[0] = '\0';
      pcVar3 = m_topStack;
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      if (m_topStack[uVar15 + 0x49] == '\0') {
        iVar2 = *(int *)(m_topStack + 0x280);
        *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x49;
        *(int *)(pcVar3 + 0x280) = iVar2 + 1;
        m_topStack[uVar15 + 0x49] = '\x01';
      }
      puVar9[0x4d] = 0;
      setAlphaCombineIM(uVar15,1,2,0);
      setDirty(uVar15 + 0x4d);
      pcVar4 = m_topStack + iVar13 + 0x754;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\x01';
      pcVar4 = m_topStack + iVar13 + 0x764;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\x02';
      *(int *)(m_topStack + iVar13 + 0x774) = (int)uVar8;
      pcVar4 = m_topStack;
      if (m_topStack[uVar15 + 0x4d] == '\0') {
        iVar2 = *(int *)(m_topStack + 0x280);
        *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x4d;
        *(int *)(pcVar4 + 0x280) = iVar2 + 1;
        m_topStack[uVar15 + 0x4d] = '\x01';
      }
    }
    setTexture(uVar15,(ITexture *)0x0);
    pcVar4 = m_topStack;
    *puVar10 = local_98;
    if (pcVar4[uVar15 + 0x45] == '\0') {
      iVar2 = *(int *)(pcVar4 + 0x280);
      *(uint *)(pcVar4 + iVar2 * 4 + 0x80) = uVar15 + 0x45;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x45] = '\x01';
    }
    setTexturePalette(uVar15,(ITexturePalette *)0x0);
    pcVar4 = m_topStack;
    if (m_topStack[uVar15 + 0x51] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x51;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x51] = '\x01';
    }
    puVar9[0x59] = (char)local_94;
    setTextureCoordIM(uVar15,uVar15);
    setDirty(uVar15 + 0x59);
    *(uint *)(m_topStack + iVar13 + 0x804) = uVar15;
    pcVar4 = m_topStack;
    if (m_topStack[uVar15 + 0x59] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x59;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x59] = '\x01';
    }
    uVar5 = bf::RenderSetup::getMipFilter(*(RenderSetup **)(bf::setup + 0x21c));
    puVar9[0x55] = (char)local_90;
    setTextureFilterIM(uVar15,2,2,uVar5);
    setDirty(uVar15 + 0x55);
    pcVar4 = m_topStack + iVar11 + 0x7b4;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x02';
    pcVar4 = m_topStack + iVar11 + 0x7b8;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x02';
    *(int *)(m_topStack + iVar11 + 0x7bc) = (int)uVar5;
    pcVar4 = m_topStack;
    if (m_topStack[uVar15 + 0x55] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x55;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x55] = '\x01';
    }
    puVar9[0x61] = (char)local_8c;
    setTextureAddressModeIM(uVar15,1,1,1);
    setDirty(uVar15 + 0x61);
    pcVar4 = m_topStack + iVar11 + 0x784;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x01';
    pcVar4 = m_topStack + iVar11 + 0x788;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x01';
    pcVar4 = m_topStack + iVar11 + 0x78c;
    pcVar4[0] = '\0';
    pcVar3 = m_topStack;
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x01';
    if (m_topStack[uVar15 + 0x61] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x61;
      *(int *)(pcVar3 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x61] = '\x01';
    }
    puVar9[0x5d] = (char)local_88;
    setTextureTransformIM(uVar15,0);
    setDirty(uVar15 + 0x5d);
    *(undefined4 *)(m_topStack + iVar13 + 0x7f4) = local_84;
    pcVar4 = m_topStack;
    if (m_topStack[uVar15 + 0x5d] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x5d;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x5d] = '\x01';
    }
    puVar9[0x6d] = (char)local_80;
    setTextureMipmapBiasIM(uVar15,0.0);
    setDirty(uVar15 + 0x6d);
    *(float *)(m_topStack + iVar13 + 0x7e4) = (float)dVar16;
    pcVar4 = m_topStack;
    if (m_topStack[uVar15 + 0x6d] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x6d;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x6d] = '\x01';
    }
    pBVar6 = (BaseMatrix4 *)BaseMatrix4<float>::getIdentity();
    Mat4::Mat4(aMStack_178,pBVar6);
    puVar9[0x65] = (char)local_7c;
    setTextureMatrixIM(uVar15,aMStack_178);
    setDirty(uVar15 + 0x65);
    Mat4::operator=((Mat4 *)(m_topStack + iVar12 + 0x814),aMStack_178);
    pcVar4 = m_topStack;
    if (m_topStack[uVar15 + 0x65] == '\0') {
      iVar2 = *(int *)(m_topStack + 0x280);
      *(uint *)(m_topStack + iVar2 * 4 + 0x80) = uVar15 + 0x65;
      *(int *)(pcVar4 + 0x280) = iVar2 + 1;
      m_topStack[uVar15 + 0x65] = '\x01';
    }
    uVar15 = uVar15 + 1;
    puVar9 = puVar9 + 1;
    iVar13 = iVar13 + 4;
    puVar10 = puVar10 + 1;
    iVar11 = iVar11 + 0xc;
    iVar12 = iVar12 + 0x40;
  } while (uVar15 < 4);
  local_288 = 0;
  DAT_009ba9fc = 0;
  setTextureFactorIM(0);
  setDirty(0x44);
  Color32::operator=((Color32 *)(m_topStack + 0x700),(Color32 *)&local_288);
  pcVar4 = m_topStack;
  if (m_topStack[0x44] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = 'D';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x44] = '\x01';
  }
  m_restoreStates = 0;
  setVertexShaderIM((IVertexShader *)0x0);
  setDirty(0);
  pcVar4 = m_topStack;
  pcVar4[0x914] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x915] = '\0';
  pcVar4[0x916] = '\0';
  pcVar4[0x917] = '\0';
  if (*m_topStack == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    *m_topStack = '\x01';
  }
  setPixelShader((IPixelShader *)0x0);
  pcVar4 = m_topStack;
  if (m_topStack[1] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\x01';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[1] = '\x01';
  }
  DAT_009ba9db = 0;
  setColorWriteIM(0xf);
  setDirty(0x23);
  pcVar4 = m_topStack;
  pcVar4[0x924] = '\0';
  pcVar3 = m_topStack;
  pcVar4[0x925] = '\0';
  pcVar4[0x926] = '\0';
  pcVar4[0x927] = '\x0f';
  if (m_topStack[0x23] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar4 = m_topStack + iVar13 * 4 + 0x80;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '#';
    *(int *)(pcVar3 + 0x280) = iVar13 + 1;
    m_topStack[0x23] = '\x01';
  }
  pcVar4 = m_topStack;
  if (m_topStack[0x24] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '$';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x24] = '\x01';
  }
  pcVar4 = m_topStack;
  if (m_topStack[0x7e] == '\0') {
    iVar13 = *(int *)(m_topStack + 0x280);
    pcVar3 = m_topStack + iVar13 * 4 + 0x80;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '~';
    *(int *)(pcVar4 + 0x280) = iVar13 + 1;
    m_topStack[0x7e] = '\x01';
  }
  return;
}


