/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::apply
 * Entry: 0035decc
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::apply(dice::ref2::geom::ITerrain*, dice::ref2::rend::IRenderView*)
    */

void __thiscall
dice::ref2::fx::ShadowManager::apply(ShadowManager *this,ITerrain *param_1,IRenderView *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  BaseMatrix4 *pBVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  BaseMatrix4<float> aBStack_1f0 [64];
  BaseMatrix4<float> aBStack_1b0 [64];
  BaseMatrix4<float> aBStack_170 [64];
  BaseMatrix4<float> aBStack_130 [64];
  BaseMatrix4<float> aBStack_f0 [64];
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  
  lVar12 = (longlong)(int)param_2;
  lVar11 = (longlong)(int)param_1;
  piVar7 = (int *)FUN_007a44c0(this);
  local_b0 = 0x43300000;
  local_a8 = 0x43300000;
  rend::States::push();
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 7) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 7;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x350) = 1;
  DAT_009ba9c0 = 0;
  DAT_009b19ec = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 8) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 8;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 8) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x344) = 1;
  DAT_009ba9c2 = 0;
  DAT_009b19f0 = 5;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 10) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 10;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 10) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x348) = 5;
  DAT_009ba9c1 = 0;
  DAT_009b19f4 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 9) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 9;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 9) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x34c) = 0;
  DAT_009ba9bc = 0;
  DAT_009b19fc = 5;
  DAT_009b1a00 = 6;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 4) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 4;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 4) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
  *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
  DAT_009ba9c6 = 0;
  DAT_009b1a0c = 4;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x17,4);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0xe) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0xe;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0xe) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x364) = 4;
  DAT_009baa19 = 0;
  DAT_009b1e2c = 3;
  DAT_009b1e30 = 3;
  DAT_009b1e34 = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xd,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xe,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x19,3);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x61) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x61;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x61) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x784) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x788) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
  DAT_009baa01 = 0;
  DAT_009b1dcc = 4;
  DAT_009b1ddc = 2;
  DAT_009b1dec = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,4);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,3);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x49;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x724) = 4;
  *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x744) = 3;
  DAT_009baa05 = 0;
  DAT_009b1dfc = 4;
  DAT_009b1e0c = 2;
  DAT_009b1e1c = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,4);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,3);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x4d;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
  *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x774) = 3;
  DAT_009baa02 = 0;
  DAT_009b1dd0 = 1;
  DAT_009b1de0 = 2;
  DAT_009b1df0 = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x4a;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x728) = 1;
  *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x748) = 0;
  DAT_009baa15 = 0;
  DAT_009b1e9c = 2;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x18,2);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x5d) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x5d;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x5d) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x7f4) = 2;
  DAT_009baa11 = 0;
  DAT_009b1eac = 0x20000;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xb,0x20000);
  iVar10 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x59) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x59;
    *(int *)(iVar10 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x59) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x804) = 0x20000;
  dVar16 = 4503599627370496.0;
  dVar17 = 255.0;
  dVar18 = 50.0;
  dVar19 = 5.0;
  dVar20 = 1.0;
  dVar21 = 0.0;
  for (puVar13 = (undefined4 *)*piVar7; puVar13 != (undefined4 *)(*piVar7 + piVar7[1] * 0x44);
      puVar13 = puVar13 + 0x11) {
    if (*(char *)(puVar13 + 10) != '\0') {
      puVar8 = (undefined8 *)(**(code **)(*(int *)*puVar13 + 0x5c))();
      local_270 = *puVar8;
      local_268 = puVar8[1];
      local_260 = puVar8[2];
      local_258 = puVar8[3];
      local_250 = puVar8[4];
      local_248 = puVar8[5];
      local_240 = puVar8[6];
      local_238 = puVar8[7];
      BaseMatrix4<float>::BaseMatrix4(aBStack_1f0,(BaseMatrix4 *)&local_270);
      BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_270,(BaseMatrix4 *)aBStack_1f0);
      puVar8 = (undefined8 *)(**(code **)(*(int *)lVar12 + 0x60))(lVar12);
      local_230 = *puVar8;
      local_228 = puVar8[1];
      local_220 = puVar8[2];
      local_218 = puVar8[3];
      local_210 = puVar8[4];
      local_208 = puVar8[5];
      local_200 = puVar8[6];
      local_1f8 = puVar8[7];
      BaseMatrix4<float>::BaseMatrix4(aBStack_1b0,(BaseMatrix4 *)&local_230);
      BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_230,(BaseMatrix4 *)aBStack_1b0);
      BaseMatrix4<float>::BaseMatrix4(aBStack_170,(BaseMatrix4 *)&local_230);
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)&local_230,(BaseMatrix4 *)aBStack_170,
                 (BaseMatrix4 *)&local_270);
      pBVar9 = (BaseMatrix4 *)(**(code **)(*(int *)*puVar13 + 100))();
      BaseMatrix4<float>::BaseMatrix4(aBStack_130,(BaseMatrix4 *)&local_230);
      BaseMatrix4<float>::mult((BaseMatrix4<float> *)&local_230,(BaseMatrix4 *)aBStack_130,pBVar9);
      BaseMatrix4<float>::BaseMatrix4(aBStack_f0,(BaseMatrix4 *)&local_230);
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)&local_230,(BaseMatrix4 *)aBStack_f0,
                 (BaseMatrix4 *)&DAT_00a5ac30);
      rend::States::setTexture(0,(ITexture *)puVar13[1]);
      DAT_009baa1d = 0;
      (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x10,&local_230);
      iVar10 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x65) == '\0') {
        iVar2 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x65;
        *(int *)(iVar10 + 0x280) = iVar2 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x65) = 1;
      }
      iVar10 = rend::States::m_topStack;
      *(undefined8 *)(rend::States::m_topStack + 0x814) = local_230;
      *(undefined8 *)(iVar10 + 0x81c) = local_228;
      *(undefined8 *)(iVar10 + 0x824) = local_220;
      *(undefined8 *)(iVar10 + 0x82c) = local_218;
      *(undefined8 *)(iVar10 + 0x834) = local_210;
      *(undefined8 *)(iVar10 + 0x83c) = local_208;
      *(undefined8 *)(iVar10 + 0x844) = local_200;
      *(undefined8 *)(iVar10 + 0x84c) = local_1f8;
      uStack_a4 = (uint)*(byte *)(puVar13 + 3);
      uStack_ac = (uint)*(byte *)(puVar13[2] + 0x109);
      dVar15 = (double)((float)((double)(float)((double)CONCAT44(local_b0,uStack_ac) - dVar16) /
                               dVar17) *
                       (float)piVar7[6] * (float)((double)CONCAT44(local_a8,uStack_a4) - dVar16));
      iVar10 = (**(code **)(*(int *)lVar12 + 0x5c))(lVar12);
      fVar3 = *(float *)(iVar10 + 0x34) - (float)puVar13[8];
      fVar4 = *(float *)(iVar10 + 0x30) - (float)puVar13[7];
      fVar5 = *(float *)(iVar10 + 0x38) - (float)puVar13[9];
      dVar14 = (double)_sqrt((double)(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3));
      dVar14 = (double)(float)((double)((float)(dVar18 + (double)(float)puVar13[6]) - (float)dVar14)
                              / dVar19);
      if (dVar20 < dVar14) {
        dVar14 = dVar20;
      }
      if (dVar14 < dVar21) {
        dVar14 = dVar21;
      }
      uStack_a4 = (uint)*(byte *)(puVar13 + 3);
      local_88 = (longlong)(int)(dVar15 * dVar14);
      uStack_ac = (uint)*(byte *)(puVar13 + 3);
      DAT_009ba9fc = 0;
      iVar10 = (int)((float)piVar7[3] * (float)((double)CONCAT44(local_b0,uStack_a4) - dVar16));
      local_a0 = (longlong)iVar10;
      iVar2 = (int)((float)piVar7[4] * (float)((double)CONCAT44(local_a8,uStack_a4) - dVar16));
      local_98 = (longlong)iVar2;
      iVar1 = (int)((float)piVar7[5] * (float)((double)CONCAT44(local_b0,uStack_ac) - dVar16));
      local_90 = (longlong)iVar1;
      uVar6 = CONCAT22(CONCAT11((char)iVar10,(char)iVar2),
                       CONCAT11((char)iVar1,(char)(int)(dVar15 * dVar14)));
      DAT_009b1da8 = uVar6;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c);
      iVar10 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x44) == '\0') {
        iVar2 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x44;
        *(int *)(iVar10 + 0x280) = iVar2 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x44) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x700) = uVar6;
      (**(code **)(*(int *)lVar11 + 0x78))(lVar11,puVar13 + 0xb,lVar12,0);
      piVar7[0xf] = piVar7[0xf] + 1;
    }
  }
  rend::States::pop();
  FUN_007a450c();
  return;
}


