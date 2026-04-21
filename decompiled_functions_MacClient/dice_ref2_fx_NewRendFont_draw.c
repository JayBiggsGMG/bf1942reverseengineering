/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::draw
 * Entry: 00355bf8
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::draw(float, float, std::string const&) */

void dice::ref2::fx::NewRendFont::draw(float param_1,float param_2,string *param_3)

{
  float fVar1;
  string sVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  byte *pbVar12;
  float *pfVar13;
  char cVar14;
  undefined1 uVar15;
  int iVar16;
  byte *in_r6;
  uint uVar17;
  ulonglong uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  void *local_60 [2];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  dVar19 = (double)param_2;
  dVar21 = (double)param_1;
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  if (((ulonglong)*in_r6 << 0x20) >> 0x27 == 0) {
    uVar18 = (ulonglong)*in_r6 & 0x7f;
  }
  else {
    uVar18 = (ulonglong)*(uint *)(in_r6 + 4);
  }
  if (0 < (int)uVar18) {
    cVar14 = (**(code **)(*sVertexBlock + 0xc))(sVertexBlock,local_60,0,uVar18 * 0xa8);
    if (cVar14 != '\0') {
      _memset(local_60[0],0,(size_t)(uVar18 * 0xa8));
      uVar17 = 0;
      iVar16 = 0;
      if (0 < (int)uVar18) {
        do {
          uVar11 = (ulonglong)(LZCOUNT((uint)(*in_r6 >> 7)) << 0x20) >> 0x25;
          if (uVar11 == 0) {
            pbVar12 = *(byte **)(in_r6 + 8);
          }
          else {
            pbVar12 = in_r6 + 1;
          }
          if (pbVar12[iVar16] == 0x20) {
            uStack_54 = *(uint *)(param_3 + 0xc20);
            dVar20 = (double)(float)((double)(CONCAT44(local_58,uStack_54) ^ 0x80000000) -
                                    4503601774854144.0) * (double)*(float *)(param_3 + 8);
          }
          else {
            if (uVar11 == 0) {
              pbVar12 = *(byte **)(in_r6 + 8);
            }
            else {
              pbVar12 = in_r6 + 1;
            }
            bVar3 = pbVar12[iVar16];
            uVar8 = *(undefined4 *)(param_3 + 0xc28);
            uStack_54 = *(uint *)(param_3 + 0xc18);
            uVar9 = *(undefined4 *)(param_3 + 0xc2c);
            fVar4 = *(float *)(param_3 + 0xc);
            dVar20 = (double)*(float *)(param_3 + (uint)bVar3 * 0xc + 0x20);
            pfVar13 = (float *)((int)local_60[0] + uVar17 * 0xa8);
            fVar1 = (float)(dVar20 * (double)*(float *)(param_3 + 8) + dVar21);
            fVar5 = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x18);
            fVar6 = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x1c);
            fVar7 = *(float *)(param_3 + 0x10);
            uVar17 = uVar17 + 1;
            *pfVar13 = (float)dVar21;
            pfVar13[1] = (float)dVar19;
            pfVar13[2] = fVar7;
            pfVar13[3] = 1.0;
            fVar7 = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x1c);
            fVar5 = (float)(dVar20 / (double)(float)((double)(CONCAT44(local_50,uVar8) ^ 0x80000000)
                                                    - 4503601774854144.0)) + fVar5;
            pfVar13[5] = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x18);
            pfVar13[6] = fVar7;
            pfVar13[4] = (float)(*(uint *)(param_3 + 0x14) << 8 | *(uint *)(param_3 + 0x14) >> 0x18)
            ;
            fVar7 = *(float *)(param_3 + 0x10);
            pfVar13[7] = fVar1;
            fVar6 = (float)((double)(CONCAT44(local_58,uStack_54) ^ 0x80000000) - 4503601774854144.0
                           ) /
                    (float)((double)(CONCAT44(local_50,uVar9) ^ 0x80000000) - 4503601774854144.0) +
                    fVar6;
            pfVar13[8] = (float)dVar19;
            fVar4 = (float)((double)(float)((double)(CONCAT44(local_58,uStack_54) ^ 0x80000000) -
                                           4503601774854144.0) * (double)fVar4 + dVar19);
            pfVar13[9] = fVar7;
            pfVar13[10] = 1.0;
            fVar7 = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x1c);
            pfVar13[0xc] = fVar5;
            pfVar13[0xd] = fVar7;
            pfVar13[0xb] = (float)(*(uint *)(param_3 + 0x14) << 8 |
                                  *(uint *)(param_3 + 0x14) >> 0x18);
            fVar7 = *(float *)(param_3 + 0x10);
            pfVar13[0xe] = fVar1;
            pfVar13[0xf] = fVar4;
            pfVar13[0x10] = fVar7;
            pfVar13[0x11] = 1.0;
            pfVar13[0x13] = fVar5;
            pfVar13[0x14] = fVar6;
            pfVar13[0x12] =
                 (float)(*(uint *)(param_3 + 0x14) << 8 | *(uint *)(param_3 + 0x14) >> 0x18);
            fVar1 = *(float *)(param_3 + 0x10);
            pfVar13[0x15] = (float)dVar21;
            pfVar13[0x16] = (float)dVar19;
            pfVar13[0x17] = fVar1;
            pfVar13[0x18] = 1.0;
            fVar1 = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x1c);
            pfVar13[0x1a] = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x18);
            pfVar13[0x1b] = fVar1;
            pfVar13[0x19] =
                 (float)(*(uint *)(param_3 + 0x14) << 8 | *(uint *)(param_3 + 0x14) >> 0x18);
            *(undefined8 *)(pfVar13 + 0x1c) = *(undefined8 *)(pfVar13 + 0xe);
            *(undefined8 *)(pfVar13 + 0x1e) = *(undefined8 *)(pfVar13 + 0x10);
            pfVar13[0x21] = fVar5;
            pfVar13[0x22] = fVar6;
            pfVar13[0x20] =
                 (float)(*(uint *)(param_3 + 0x14) << 8 | *(uint *)(param_3 + 0x14) >> 0x18);
            fVar1 = *(float *)(param_3 + 0x10);
            pfVar13[0x23] = (float)dVar21;
            pfVar13[0x24] = fVar4;
            pfVar13[0x25] = fVar1;
            pfVar13[0x26] = 1.0;
            pfVar13[0x28] = *(float *)(param_3 + (uint)bVar3 * 0xc + 0x18);
            pfVar13[0x29] = fVar6;
            pfVar13[0x27] =
                 (float)(*(uint *)(param_3 + 0x14) << 8 | *(uint *)(param_3 + 0x14) >> 0x18);
            uStack_4c = *(uint *)(param_3 + 0xc1c) ^ 0x80000000;
            dVar20 = (double)(float)(dVar20 + (double)(float)((double)(CONCAT44(local_50,*(uint *)(
                                                  param_3 + 0xc1c)) ^ 0x80000000) -
                                                  4503601774854144.0)) *
                     (double)*(float *)(param_3 + 8);
          }
          uStack_54 = uStack_54 ^ 0x80000000;
          dVar21 = (double)(float)(dVar20 + dVar21);
          iVar16 = iVar16 + 1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      cVar14 = (**(code **)(*sVertexBlock + 0x10))(sVertexBlock,1);
      if (cVar14 != '\0') {
        rend::States::push();
        DAT_009ba9c3 = 0;
        DAT_009b1a18 = 0;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
        iVar16 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
          iVar10 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 0xb;
          *(int *)(iVar16 + 0x280) = iVar10 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
        DAT_009baa01 = 0;
        DAT_009b1dcc = 4;
        DAT_009b1ddc = 2;
        DAT_009b1dec = 0;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,4);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
        iVar16 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
          iVar10 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 0x49;
          *(int *)(iVar16 + 0x280) = iVar10 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x724) = 4;
        *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
        DAT_009baa05 = 0;
        DAT_009b1dfc = 4;
        DAT_009b1e0c = 2;
        DAT_009b1e1c = 0;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,4);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
        iVar16 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
          iVar10 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 0x4d;
          *(int *)(iVar16 + 0x280) = iVar10 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
        *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
        rend::States::setTexture(0,*(ITexture **)(param_3 + 0xc30));
        sVar2 = param_3[0xc25];
        DAT_009ba9bf = 0;
        DAT_009b19f8 = sVar2;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,sVar2);
        iVar16 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 7) == '\0') {
          iVar10 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 7;
          *(int *)(iVar16 + 0x280) = iVar10 + 1;
          *(undefined1 *)(rend::States::m_topStack + 7) = 1;
        }
        *(string *)(rend::States::m_topStack + 0x350) = sVar2;
        sVar2 = param_3[0xc24];
        DAT_009ba9c0 = 0;
        DAT_009b19ec = sVar2;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,sVar2);
        iVar16 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 8) == '\0') {
          iVar10 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 8;
          *(int *)(iVar16 + 0x280) = iVar10 + 1;
          *(undefined1 *)(rend::States::m_topStack + 8) = 1;
        }
        *(string *)(rend::States::m_topStack + 0x344) = sVar2;
        if ((param_3[0xc25] == (string)0x0) && (param_3[0xc24] == (string)0x0)) {
          DAT_009baa05 = 0;
          DAT_009b1dfc = 1;
          DAT_009b1e0c = 2;
          DAT_009b1e1c = 0;
          (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,1);
          (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
          (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
          iVar16 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
            iVar10 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 0x4d;
            *(int *)(iVar16 + 0x280) = iVar10 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x754) = 1;
          *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
        }
        else if (param_3[0xc25] == (string)0x0) {
          DAT_009ba9c2 = 0;
          DAT_009b19f0 = 5;
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
          iVar16 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 10) == '\0') {
            iVar10 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 10;
            *(int *)(iVar16 + 0x280) = iVar10 + 1;
            *(undefined1 *)(rend::States::m_topStack + 10) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x348) = 5;
          DAT_009ba9c1 = 0;
          DAT_009b19f4 = 0x7f;
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0x7f);
          iVar16 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 9) == '\0') {
            iVar10 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 9;
            *(int *)(iVar16 + 0x280) = iVar10 + 1;
            *(undefined1 *)(rend::States::m_topStack + 9) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x34c) = 0x7f;
        }
        else {
          DAT_009ba9bc = 0;
          DAT_009b19fc = 5;
          DAT_009b1a00 = 6;
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
          iVar16 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 4) == '\0') {
            iVar10 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar10 * 4 + 0x80) = 4;
            *(int *)(iVar16 + 0x280) = iVar10 + 1;
            *(undefined1 *)(rend::States::m_topStack + 4) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
          *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
        }
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,sVertexBlock,0);
        uVar15 = (**(code **)(*rend::renderer + 0x1bc))();
        (**(code **)(*rend::renderer + 0x1b8))(rend::renderer,1);
        (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,uVar17 & 0x7fffffff);
        (**(code **)(*rend::renderer + 0x1b8))(rend::renderer,uVar15);
        rend::States::pop();
      }
    }
  }
  return;
}


