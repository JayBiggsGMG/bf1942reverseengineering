/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::createScaleVB
 * Entry: 001e0fe0
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::createScaleVB(dice::ref2::rend::IVertexBlock**, unsigned int*)
    */

void __thiscall
dice::ref2::tool::ScaleModifier::createScaleVB
          (ScaleModifier *this,IVertexBlock **param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  IVertexBlock *pIVar10;
  int iVar11;
  int *piVar12;
  IVertexBlock **ppIVar13;
  int iVar14;
  float *pfVar15;
  uint *puVar16;
  longlong lVar17;
  float *local_160;
  string asStack_15c [12];
  string asStack_150 [12];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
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
  float local_f8 [24];
  int local_98 [38];
  
  lVar17 = 0xc;
  local_f8[0] = -1.0;
  local_f8[1] = -1.0;
  pfVar15 = local_f8 + 0x17;
  local_f8[2] = -1.0;
  pfVar9 = (float *)((int)&DAT_007e3ff0 + 4);
  local_f8[3] = 1.0;
  local_f8[4] = -1.0;
  local_f8[5] = -1.0;
  local_f8[6] = 1.0;
  local_f8[7] = -1.0;
  local_f8[8] = 1.0;
  local_f8[9] = -1.0;
  local_f8[10] = -1.0;
  local_f8[0xb] = 1.0;
  local_f8[0xc] = -1.0;
  local_f8[0xd] = 1.0;
  local_f8[0xe] = -1.0;
  local_f8[0xf] = 1.0;
  local_f8[0x10] = 1.0;
  local_f8[0x11] = -1.0;
  local_f8[0x12] = 1.0;
  local_f8[0x13] = 1.0;
  local_f8[0x14] = 1.0;
  local_f8[0x15] = -1.0;
  local_f8[0x16] = 1.0;
  local_f8[0x17] = 1.0;
  local_128 = 1.0;
  local_124 = 0.0;
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 1.0;
  local_114 = 0.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 1.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  do {
    pfVar8 = pfVar9 + 1;
    pfVar9 = pfVar9 + 2;
    fVar7 = *pfVar9;
    pfVar15[1] = *pfVar8;
    pfVar15 = pfVar15 + 2;
    *pfVar15 = fVar7;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  std::string::string(asStack_15c,"");
  std::string::string(asStack_150,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_15c,0,0,asStack_150);
  std::string::~string(asStack_150);
  std::string::~string(asStack_15c);
  iVar14 = 0;
  ppIVar13 = param_1;
  do {
    pIVar10 = (IVertexBlock *)(**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,0x18);
    iVar14 = iVar14 + 1;
    *ppIVar13 = pIVar10;
    ppIVar13 = ppIVar13 + 1;
  } while (iVar14 < 4);
  iVar14 = 4;
  ppIVar13 = param_1 + 4;
  do {
    pIVar10 = (IVertexBlock *)(**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,2);
    iVar14 = iVar14 + 1;
    *ppIVar13 = pIVar10;
    ppIVar13 = ppIVar13 + 1;
  } while (iVar14 < 7);
  (**(code **)(*rend::renderer + 0x18))();
  pfVar15 = &local_128;
  iVar14 = 0;
  ppIVar13 = param_1;
  puVar16 = param_2;
  pfVar9 = pfVar15;
  do {
    (**(code **)(*(int *)*ppIVar13 + 0xc))(*ppIVar13,&local_160,0,0x180);
    lVar17 = 0xc;
    fVar7 = pfVar9[2];
    fVar1 = pfVar9[1];
    piVar12 = local_98;
    fVar2 = *pfVar9;
    iVar11 = 0;
    do {
      iVar6 = *piVar12;
      fVar3 = *(float *)(this + 0x44);
      fVar4 = local_f8[iVar6 * 3 + 1];
      fVar5 = local_f8[iVar6 * 3 + 2];
      *(float *)(iVar11 + (int)local_160) = local_f8[iVar6 * 3] * fVar3 + fVar2;
      *(float *)((int)local_160 + iVar11 + 4) = fVar4 * fVar3 + fVar1;
      *(float *)((int)local_160 + iVar11 + 8) = fVar5 * fVar3 + fVar7;
      *(uint *)((int)local_160 + iVar11 + 0xc) = *puVar16;
      iVar6 = piVar12[1];
      piVar12 = piVar12 + 2;
      local_13c = *(float *)(this + 0x44);
      local_144 = local_f8[iVar6 * 3] * local_13c;
      local_140 = local_f8[iVar6 * 3 + 1] * local_13c;
      local_13c = local_f8[iVar6 * 3 + 2] * local_13c;
      *(float *)(iVar11 + 0x10 + (int)local_160) = local_144 + fVar2;
      *(float *)((int)local_160 + iVar11 + 0x14) = local_140 + fVar1;
      *(float *)((int)local_160 + iVar11 + 0x18) = local_13c + fVar7;
      *(uint *)((int)local_160 + iVar11 + 0x1c) = *puVar16;
      lVar17 = lVar17 + -1;
      iVar11 = iVar11 + 0x20;
    } while (lVar17 != 0);
    (**(code **)(*(int *)*ppIVar13 + 0x10))(*ppIVar13,1);
    iVar14 = iVar14 + 1;
    ppIVar13 = ppIVar13 + 1;
    pfVar9 = pfVar9 + 3;
    puVar16 = puVar16 + 1;
  } while (iVar14 < 4);
  local_138 = 0.0;
  iVar14 = 0;
  local_134 = 0.0;
  local_130 = 0.0;
  do {
    (**(code **)(*(int *)param_1[4] + 0xc))(param_1[4],&local_160,0,0x20);
    fVar7 = *pfVar15;
    *local_160 = 0.0;
    fVar1 = pfVar15[1];
    local_160[1] = 0.0;
    fVar2 = pfVar15[2];
    local_160[2] = 0.0;
    local_160[3] = (float)*param_2;
    local_160[4] = fVar7;
    local_160[5] = fVar1;
    local_160[6] = fVar2;
    local_160[7] = (float)*param_2;
    (**(code **)(*(int *)param_1[4] + 0x10))(param_1[4],1);
    iVar14 = iVar14 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    pfVar15 = pfVar15 + 3;
  } while (iVar14 < 3);
  return;
}


