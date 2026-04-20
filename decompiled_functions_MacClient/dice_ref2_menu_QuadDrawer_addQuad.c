/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::addQuad
 * Entry: 003401c4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00340380) */
/* dice::ref2::menu::QuadDrawer::addQuad(dice::ref2::menu::Texture*, dice::meme::PaintData&, float,
   float, float, float) */

void __thiscall
dice::ref2::menu::QuadDrawer::addQuad
          (QuadDrawer *this,Texture *param_1,PaintData *param_2,float param_3,float param_4,
          float param_5,float param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  Vertex *pVVar6;
  Vertex *pVVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  QuadDrawer *this_00;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  Vertex *this_01;
  undefined *puVar17;
  undefined1 *puVar18;
  ulonglong uVar16;
  float *pfVar19;
  longlong lVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int iVar24;
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  float *pfVar30;
  ulonglong uVar29;
  int iVar31;
  double extraout_f1;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double in_f29;
  double dVar37;
  double in_f30;
  double dVar38;
  double in_f31;
  
  dVar36 = (double)param_6;
  dVar35 = (double)param_5;
  dVar34 = (double)param_4;
  lVar20 = (longlong)(int)param_2;
  uVar15 = (ulonglong)(int)param_1;
  this_00 = (QuadDrawer *)FUN_007a44c0((double)param_3,this);
  pcVar4 = (char *)uVar15;
  piVar3 = (int *)lVar20;
  if (*this_00 != (QuadDrawer)0x0) {
    *(char **)(this_00 + 0x90008) = pcVar4;
    this_00[0x9000c] = *(QuadDrawer *)(piVar3 + 1);
    *(int *)(this_00 + 0x90010) = piVar3[2];
    *(int *)(this_00 + 0x90014) = piVar3[3];
    *(int *)(this_00 + 0x90018) = piVar3[4];
    this_00[0x90020] = *(QuadDrawer *)(piVar3 + 6);
    *(int *)(this_00 + 0x9001c) = piVar3[5];
    if ((uVar15 & 0xffffffff) == 0) {
      *(undefined4 *)(this_00 + 0x90024) = 1;
      *(float *)(this_00 + 0x9002c) = 0.0;
      *(float *)(this_00 + 0x90030) = 0.0;
    }
    else {
      if (*pcVar4 == '\0') {
        *(undefined4 *)(this_00 + 0x90024) = *(undefined4 *)(this_00 + 0x90028);
      }
      else {
        *(undefined4 *)(this_00 + 0x90024) = 2;
      }
      if (*(int *)(this_00 + 0x90024) == 2) {
        *(float *)(this_00 + 0x9002c) =
             0.5 / (float)((double)CONCAT44(0x43300000,*(uint *)(pcVar4 + 0x34) ^ 0x80000000) -
                          4503601774854144.0);
        *(float *)(this_00 + 0x90030) =
             0.5 / (float)((double)CONCAT44(0x43300000,*(uint *)(pcVar4 + 0x38) ^ 0x80000000) -
                          4503601774854144.0);
      }
      else {
        *(float *)(this_00 + 0x9002c) = 0.0;
        *(float *)(this_00 + 0x90030) = 0.0;
      }
    }
  }
  dVar33 = extraout_f1;
  if ((*this_00 == (QuadDrawer)0x0) &&
     ((((((uVar15 & 0xffffffff) != (ulonglong)*(uint *)(this_00 + 0x90008) ||
         (*(QuadDrawer *)(piVar3 + 1) != this_00[0x9000c])) ||
        (piVar3[2] != *(int *)(this_00 + 0x90010))) ||
       ((piVar3[3] != *(int *)(this_00 + 0x90014) || (piVar3[4] != *(int *)(this_00 + 0x90018)))))
      || ((*(QuadDrawer *)(piVar3 + 6) != this_00[0x90020] ||
          (piVar3[5] != *(int *)(this_00 + 0x9001c))))))) {
    flush(this_00);
    *(char **)(this_00 + 0x90008) = pcVar4;
    this_00[0x9000c] = *(QuadDrawer *)(piVar3 + 1);
    *(int *)(this_00 + 0x90010) = piVar3[2];
    *(int *)(this_00 + 0x90014) = piVar3[3];
    *(int *)(this_00 + 0x90018) = piVar3[4];
    this_00[0x90020] = *(QuadDrawer *)(piVar3 + 6);
    *(int *)(this_00 + 0x9001c) = piVar3[5];
    if ((uVar15 & 0xffffffff) == 0) {
      *(undefined4 *)(this_00 + 0x90024) = 1;
      *(float *)(this_00 + 0x9002c) = 0.0;
      *(float *)(this_00 + 0x90030) = 0.0;
    }
    else {
      if (*pcVar4 == '\0') {
        *(undefined4 *)(this_00 + 0x90024) = *(undefined4 *)(this_00 + 0x90028);
      }
      else {
        *(undefined4 *)(this_00 + 0x90024) = 2;
      }
      if (*(int *)(this_00 + 0x90024) == 2) {
        *(float *)(this_00 + 0x9002c) = 0.0;
        *(float *)(this_00 + 0x90030) = 0.0;
      }
      else {
        *(float *)(this_00 + 0x9002c) = 0.0;
        *(float *)(this_00 + 0x90030) = 0.0;
      }
    }
  }
  dVar35 = (double)(float)(dVar35 + (double)*(float *)(this_00 + 0x9002c));
  dVar36 = (double)(float)(dVar36 + (double)*(float *)(this_00 + 0x90030));
  if (*piVar3 == 0) {
    iVar25 = *(int *)(this_00 + 4);
    *(int *)(this_00 + 4) = iVar25 + 6;
    if (((uVar15 & 0xffffffff) == 0) || (*(int *)(this_00 + 0x90024) == 2)) {
      iVar24 = piVar3[0x2a];
      iVar31 = piVar3[0x29];
      *(int *)(this_00 + iVar25 * 0x18 + 8) = piVar3[0x28];
      *(int *)(this_00 + iVar25 * 0x18 + 0xc) = iVar31;
      *(int *)(this_00 + iVar25 * 0x18 + 0x10) = iVar24;
    }
    else {
      dVar38 = (double)(float)piVar3[0x2a];
      dVar32 = (double)_round((double)(float)piVar3[0x29]);
      dVar37 = (double)(float)dVar32;
      dVar32 = (double)_round((double)(float)piVar3[0x28]);
      *(float *)(this_00 + iVar25 * 0x18 + 8) = (float)dVar32;
      *(float *)(this_00 + iVar25 * 0x18 + 0xc) = (float)dVar37;
      *(float *)(this_00 + iVar25 * 0x18 + 0x10) = (float)dVar38;
    }
    uVar13 = FUN_007a4420((double)((float)piVar3[0x2b] * 255.0));
    uVar14 = FUN_007a4420((double)((float)piVar3[0x2e] * 255.0));
    uVar22 = (uVar14 & 0xff) << 0x18 | (uVar13 & 0xffff) << 0x10;
    uVar13 = FUN_007a4420((double)((float)piVar3[0x2c] * 255.0));
    uVar14 = FUN_007a4420((double)((float)piVar3[0x2d] * 255.0));
    *(uint *)(this_00 + iVar25 * 0x18 + 0x14) =
         (uint)((uVar14 & 0xffffffff | (uVar13 & 0xffffff) << 8 | uVar22) << 8) |
         (uint)(byte)((byte)(uVar14 >> 0x18) | (byte)((uVar13 & 0xffffff) >> 0x10) |
                     (byte)(uVar22 >> 0x18));
    *(float *)(this_00 + iVar25 * 0x18 + 0x18) = (float)dVar33;
    *(float *)(this_00 + iVar25 * 0x18 + 0x1c) = (float)dVar36;
    if (((uVar15 & 0xffffffff) == 0) || (*(int *)(this_00 + 0x90024) == 2)) {
      iVar24 = piVar3[0xc];
      iVar31 = piVar3[0xb];
      *(int *)(this_00 + iVar25 * 0x18 + 0x20) = piVar3[10];
      *(int *)(this_00 + iVar25 * 0x18 + 0x24) = iVar31;
      *(int *)(this_00 + iVar25 * 0x18 + 0x28) = iVar24;
    }
    else {
      dVar38 = (double)(float)piVar3[0xc];
      dVar32 = (double)_round((double)(float)piVar3[0xb]);
      dVar37 = (double)(float)dVar32;
      dVar32 = (double)_round((double)(float)piVar3[10]);
      *(float *)(this_00 + iVar25 * 0x18 + 0x20) = (float)dVar32;
      *(float *)(this_00 + iVar25 * 0x18 + 0x24) = (float)dVar37;
      *(float *)(this_00 + iVar25 * 0x18 + 0x28) = (float)dVar38;
    }
    uVar13 = FUN_007a4420((double)((float)piVar3[0xd] * 255.0));
    uVar14 = FUN_007a4420((double)((float)piVar3[0x10] * 255.0));
    uVar22 = (uVar14 & 0xff) << 0x18 | (uVar13 & 0xffff) << 0x10;
    uVar13 = FUN_007a4420((double)((float)piVar3[0xe] * 255.0));
    uVar14 = FUN_007a4420((double)((float)piVar3[0xf] * 255.0));
    *(uint *)(this_00 + iVar25 * 0x18 + 0x2c) =
         (uint)((uVar14 & 0xffffffff | (uVar13 & 0xffffff) << 8 | uVar22) << 8) |
         (uint)(byte)((byte)(uVar14 >> 0x18) | (byte)((uVar13 & 0xffffff) >> 0x10) |
                     (byte)(uVar22 >> 0x18));
    *(float *)(this_00 + iVar25 * 0x18 + 0x30) = (float)dVar33;
    *(float *)(this_00 + iVar25 * 0x18 + 0x34) = (float)dVar34;
    if (((uVar15 & 0xffffffff) == 0) || (*(int *)(this_00 + 0x90024) == 2)) {
      iVar24 = piVar3[0x16];
      iVar31 = piVar3[0x15];
      *(float *)(this_00 + iVar25 * 0x18 + 0x38) = (float)piVar3[0x14] + 0.01;
      *(int *)(this_00 + iVar25 * 0x18 + 0x3c) = iVar31;
      *(int *)(this_00 + iVar25 * 0x18 + 0x40) = iVar24;
    }
    else {
      dVar37 = (double)(float)piVar3[0x16];
      dVar33 = (double)_round((double)(float)piVar3[0x15]);
      dVar32 = (double)(float)dVar33;
      dVar33 = (double)_round((double)(float)piVar3[0x14]);
      *(float *)(this_00 + iVar25 * 0x18 + 0x38) = (float)dVar33;
      *(float *)(this_00 + iVar25 * 0x18 + 0x3c) = (float)dVar32;
      *(float *)(this_00 + iVar25 * 0x18 + 0x40) = (float)dVar37;
    }
    uVar13 = FUN_007a4420((double)((float)piVar3[0x17] * 255.0));
    uVar14 = FUN_007a4420((double)((float)piVar3[0x1a] * 255.0));
    uVar22 = (uVar14 & 0xff) << 0x18 | (uVar13 & 0xffff) << 0x10;
    uVar13 = FUN_007a4420((double)((float)piVar3[0x18] * 255.0));
    uVar14 = FUN_007a4420((double)((float)piVar3[0x19] * 255.0));
    *(uint *)(this_00 + iVar25 * 0x18 + 0x44) =
         (uint)((uVar14 & 0xffffffff | (uVar13 & 0xffffff) << 8 | uVar22) << 8) |
         (uint)(byte)((byte)(uVar14 >> 0x18) | (byte)((uVar13 & 0xffffff) >> 0x10) |
                     (byte)(uVar22 >> 0x18));
    *(float *)(this_00 + iVar25 * 0x18 + 0x48) = (float)dVar35;
    *(float *)(this_00 + iVar25 * 0x18 + 0x4c) = (float)dVar34;
    if (((uVar15 & 0xffffffff) == 0) || (*(int *)(this_00 + 0x90024) == 2)) {
      iVar24 = piVar3[0x20];
      iVar31 = piVar3[0x1f];
      *(float *)(this_00 + iVar25 * 0x18 + 0x68) = (float)piVar3[0x1e] + 0.01;
      *(int *)(this_00 + iVar25 * 0x18 + 0x6c) = iVar31;
      *(int *)(this_00 + iVar25 * 0x18 + 0x70) = iVar24;
    }
    else {
      dVar32 = (double)(float)piVar3[0x20];
      dVar34 = (double)_round((double)(float)piVar3[0x1f]);
      dVar33 = (double)(float)dVar34;
      dVar34 = (double)_round((double)(float)piVar3[0x1e]);
      *(float *)(this_00 + iVar25 * 0x18 + 0x68) = (float)dVar34;
      *(float *)(this_00 + iVar25 * 0x18 + 0x6c) = (float)dVar33;
      *(float *)(this_00 + iVar25 * 0x18 + 0x70) = (float)dVar32;
    }
    uVar15 = FUN_007a4420((double)((float)piVar3[0x21] * 255.0));
    uVar13 = FUN_007a4420((double)((float)piVar3[0x24] * 255.0));
    uVar14 = (uVar13 & 0xff) << 0x18 | (uVar15 & 0xffff) << 0x10;
    uVar15 = FUN_007a4420((double)((float)piVar3[0x22] * 255.0));
    uVar13 = FUN_007a4420((double)((float)piVar3[0x23] * 255.0));
    *(uint *)(this_00 + iVar25 * 0x18 + 0x74) =
         (uint)((uVar13 & 0xffffffff | (uVar15 & 0xffffff) << 8 | uVar14) << 8) |
         (uint)(byte)((byte)(uVar13 >> 0x18) | (byte)((uVar15 & 0xffffff) >> 0x10) |
                     (byte)(uVar14 >> 0x18));
    *(float *)(this_00 + iVar25 * 0x18 + 0x78) = (float)dVar35;
    *(float *)(this_00 + iVar25 * 0x18 + 0x7c) = (float)dVar36;
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x50) =
         *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x38);
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x54) =
         *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x3c);
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x58) =
         *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x40);
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x5c) =
         *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x44);
    *(undefined8 *)(this_00 + iVar25 * 0x18 + 0x60) =
         *(undefined8 *)(this_00 + iVar25 * 0x18 + 0x48);
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x80) = *(undefined4 *)(this_00 + iVar25 * 0x18 + 8);
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x84) = *(undefined4 *)(this_00 + iVar25 * 0x18 + 0xc)
    ;
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x88) =
         *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x10);
    *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x8c) =
         *(undefined4 *)(this_00 + iVar25 * 0x18 + 0x14);
    *(undefined8 *)(this_00 + iVar25 * 0x18 + 0x90) =
         *(undefined8 *)(this_00 + iVar25 * 0x18 + 0x18);
  }
  else {
    flush(this_00);
    iVar25 = *piVar3;
    if (DAT_009c8130 == '\0') {
      DAT_009c8130 = '\x01';
    }
    if (DAT_009c80e8 == '\0') {
      DAT_009c80e8 = '\x01';
    }
    uVar15 = ZEXT48(&DAT_009c80a8);
    DAT_009c80a8 = (float)dVar33;
    DAT_009c80ac = (float)dVar34;
    puVar21 = &DAT_009c80f0;
    DAT_009c80b0 = (float)dVar35;
    DAT_009c80b4 = (float)dVar34;
    DAT_009c80b8 = (float)dVar35;
    DAT_009c80bc = (float)dVar36;
    DAT_009c80c0 = (float)dVar33;
    DAT_009c80c4 = (float)dVar36;
    if (DAT_009c80a0 == '\0') {
      puVar17 = &DAT_009c7f60;
      do {
        *(float *)(puVar17 + 0x18) = 1.0;
        *(float *)(puVar17 + 0x1c) = 1.0;
        *(float *)(puVar17 + 0x20) = 1.0;
        *(float *)(puVar17 + 0x24) = 1.0;
        puVar17 = puVar17 + 0x28;
      } while (puVar17 != &DAT_009c80a0);
      DAT_009c80a0 = '\x01';
    }
    if (DAT_009c7f58 == '\0') {
      puVar18 = (undefined1 *)0x9c7e18;
      do {
        *(float *)(puVar18 + 0x18) = 1.0;
        *(float *)(puVar18 + 0x1c) = 1.0;
        *(float *)(puVar18 + 0x20) = 1.0;
        *(float *)(puVar18 + 0x24) = 1.0;
        puVar18 = puVar18 + 0x28;
      } while (puVar18 != &DAT_009c7f58);
      DAT_009c7f58 = '\x01';
    }
    uVar23 = ZEXT48(&DAT_009c7f60);
    uVar13 = lVar20 + 0x1c;
    iVar24 = 0;
    uVar14 = uVar23;
    uVar22 = 4;
    do {
      uVar16 = uVar13 + (uVar22 - 1) * 0x28;
      uVar26 = 0;
      bVar12 = false;
      iVar31 = (int)uVar16;
      iVar5 = (int)uVar13;
      if (iVar24 == 2) {
        in_f30 = (double)*(float *)(iVar31 + 0xc);
        in_f31 = (double)(*(float *)(iVar25 + 8) + *(float *)(iVar25 + 0x10));
        in_f29 = (double)*(float *)(iVar5 + 0xc);
        if (in_f31 < in_f30) {
          bVar12 = true;
        }
      }
      else if (iVar24 < 2) {
        if (iVar24 == 0) {
          in_f30 = (double)*(float *)(iVar31 + 0xc);
          in_f31 = (double)*(float *)(iVar25 + 8);
          in_f29 = (double)*(float *)(iVar5 + 0xc);
          if (in_f30 < in_f31) {
            bVar12 = true;
          }
        }
        else if (-1 < iVar24) {
          in_f30 = (double)*(float *)(iVar31 + 0x10);
          in_f31 = (double)*(float *)(iVar25 + 0xc);
          in_f29 = (double)*(float *)(iVar5 + 0x10);
          if (in_f30 < in_f31) {
            bVar12 = true;
          }
        }
      }
      else if (iVar24 < 4) {
        in_f30 = (double)*(float *)(iVar31 + 0x10);
        in_f31 = (double)(*(float *)(iVar25 + 0xc) + *(float *)(iVar25 + 0x14));
        in_f29 = (double)*(float *)(iVar5 + 0x10);
        if (in_f31 < in_f30) {
          bVar12 = true;
        }
      }
      uVar27 = uVar13;
      uVar29 = uVar15 + (uVar22 - 1 & 0x1fffffff) * 8;
      for (iVar31 = 0; uVar28 = uVar15, iVar5 = (int)uVar26, iVar31 < (int)uVar22;
          iVar31 = iVar31 + 1) {
        bVar11 = false;
        pVVar7 = (Vertex *)uVar27;
        pVVar6 = (Vertex *)uVar16;
        if (iVar24 == 2) {
          in_f29 = (double)*(float *)(pVVar7 + 0xc);
          in_f30 = (double)*(float *)(pVVar6 + 0xc);
          if (in_f31 < in_f29) {
            bVar11 = true;
          }
        }
        else if (iVar24 < 2) {
          if (iVar24 == 0) {
            in_f29 = (double)*(float *)(pVVar7 + 0xc);
            in_f30 = (double)*(float *)(pVVar6 + 0xc);
            if (in_f29 < in_f31) {
              bVar11 = true;
            }
          }
          else if (-1 < iVar24) {
            in_f29 = (double)*(float *)(pVVar7 + 0x10);
            in_f30 = (double)*(float *)(pVVar6 + 0x10);
            if (in_f29 < in_f31) {
              bVar11 = true;
            }
          }
        }
        else if (iVar24 < 4) {
          in_f29 = (double)*(float *)(pVVar7 + 0x10);
          in_f30 = (double)*(float *)(pVVar6 + 0x10);
          if (in_f31 < in_f29) {
            bVar11 = true;
          }
        }
        pfVar30 = (float *)uVar29;
        pfVar19 = (float *)uVar28;
        iVar9 = (int)uVar14;
        if (bVar11) {
          if (!bVar12) {
            fVar8 = (float)(in_f31 - in_f30) / (float)(in_f29 - in_f30);
            dVar34 = (double)fVar8;
            meme::Vertex::calculateClip((Vertex *)(iVar9 + iVar5 * 0x28),pVVar6,pVVar7,fVar8);
            iVar5 = (int)((uVar26 & 0xffffffff) << 3);
            uVar26 = uVar26 + 1;
            *(float *)((int)puVar21 + iVar5) =
                 (float)(dVar34 * (double)(float)((double)*pfVar19 - (double)*pfVar30) +
                        (double)*pfVar30);
            *(float *)((int)puVar21 + iVar5 + 4) =
                 (float)(dVar34 * (double)(float)((double)pfVar19[1] - (double)pfVar30[1]) +
                        (double)pfVar30[1]);
          }
          bVar12 = true;
        }
        else {
          if (bVar12) {
            this_01 = (Vertex *)(iVar9 + iVar5 * 0x28);
            fVar8 = (float)(in_f31 - in_f30) / (float)(in_f29 - in_f30);
            dVar34 = (double)fVar8;
            meme::Vertex::calculateClip(this_01,pVVar6,pVVar7,fVar8);
            uVar26 = uVar26 + 2;
            puVar21[iVar5 * 2] =
                 (float)(dVar34 * (double)(float)((double)*pfVar19 - (double)*pfVar30) +
                        (double)*pfVar30);
            puVar21[iVar5 * 2 + 1] =
                 (float)(dVar34 * (double)(float)((double)pfVar19[1] - (double)pfVar30[1]) +
                        (double)pfVar30[1]);
            *(undefined4 *)(this_01 + 0x34) = *(undefined4 *)(pVVar7 + 0xc);
            *(undefined4 *)(this_01 + 0x38) = *(undefined4 *)(pVVar7 + 0x10);
            *(undefined4 *)(this_01 + 0x3c) = *(undefined4 *)(pVVar7 + 0x14);
            *(undefined4 *)(this_01 + 0x40) = *(undefined4 *)(pVVar7 + 0x18);
            *(undefined4 *)(this_01 + 0x44) = *(undefined4 *)(pVVar7 + 0x1c);
            *(undefined4 *)(this_01 + 0x48) = *(undefined4 *)(pVVar7 + 0x20);
            *(undefined4 *)(this_01 + 0x4c) = *(undefined4 *)(pVVar7 + 0x24);
            puVar21[iVar5 * 2 + 2] = *pfVar19;
            puVar21[iVar5 * 2 + 3] = pfVar19[1];
          }
          else {
            iVar9 = iVar9 + iVar5 * 0x28;
            *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pVVar7 + 0xc);
            iVar5 = (int)((uVar26 & 0xffffffff) << 3);
            uVar26 = uVar26 + 1;
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(pVVar7 + 0x10);
            *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(pVVar7 + 0x14);
            *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(pVVar7 + 0x18);
            *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(pVVar7 + 0x1c);
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(pVVar7 + 0x20);
            *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(pVVar7 + 0x24);
            *(float *)((int)puVar21 + iVar5) = *pfVar19;
            *(float *)((int)puVar21 + iVar5 + 4) = pfVar19[1];
          }
          bVar12 = false;
        }
        uVar16 = uVar27;
        uVar27 = uVar27 + 0x28;
        uVar15 = uVar28 + 8;
        uVar29 = uVar28;
      }
      if ((uVar13 & 0xffffffff) == ZEXT48(&DAT_009c7f60)) {
        puVar10 = &DAT_009c80a8;
        puVar21 = &DAT_009c80f0;
        uVar13 = 0x9c7e18;
        uVar14 = uVar23;
      }
      else {
        uVar14 = 0x9c7e18;
        puVar10 = &DAT_009c80f0;
        puVar21 = &DAT_009c80a8;
        uVar13 = uVar23;
      }
      uVar15 = ZEXT48(puVar10);
      iVar24 = iVar24 + 1;
      uVar22 = uVar26;
    } while (iVar24 < 4);
    if (2 < iVar5) {
      if (DAT_009c7e10 == '\0') {
        pfVar19 = (float *)&DAT_009c7d50;
        do {
          *pfVar19 = 0.0;
          pfVar19[1] = 0.0;
          pfVar19[2] = 0.0;
          *(undefined1 *)(pfVar19 + 3) = 0xff;
          *(undefined1 *)((int)pfVar19 + 0xd) = 0xff;
          *(undefined1 *)((int)pfVar19 + 0xe) = 0xff;
          *(undefined1 *)((int)pfVar19 + 0xf) = 0xff;
          pfVar19[4] = 0.0;
          pfVar19[5] = 0.0;
          pfVar19 = pfVar19 + 6;
        } while (pfVar19 != (float *)&DAT_009c7e10);
        DAT_009c7e10 = '\x01';
      }
      dVar34 = 255.0;
      puVar21 = &DAT_009c7d50;
      for (iVar25 = 0; iVar25 < iVar5; iVar25 = iVar25 + 1) {
        iVar24 = (int)uVar13;
        uVar1 = *(undefined4 *)(iVar24 + 0x14);
        uVar2 = *(undefined4 *)(iVar24 + 0x10);
        *puVar21 = *(undefined4 *)(iVar24 + 0xc);
        puVar21[1] = uVar2;
        puVar21[2] = uVar1;
        uVar14 = FUN_007a4420((double)(float)(dVar34 * (double)*(float *)(iVar24 + 0x18)));
        uVar22 = FUN_007a4420((double)(float)(dVar34 * (double)*(float *)(iVar24 + 0x24)));
        uVar23 = (uVar22 & 0xff) << 0x18 | (uVar14 & 0xffff) << 0x10;
        uVar14 = FUN_007a4420((double)(float)(dVar34 * (double)*(float *)(iVar24 + 0x1c)));
        uVar22 = FUN_007a4420((double)(float)(dVar34 * (double)*(float *)(iVar24 + 0x20)));
        puVar21[3] = (uint)((uVar22 & 0xffffffff | (uVar14 & 0xffffff) << 8 | uVar23) << 8) |
                     (uint)(byte)((byte)(uVar22 >> 0x18) | (byte)((uVar14 & 0xffffff) >> 0x10) |
                                 (byte)(uVar23 >> 0x18));
        uVar13 = uVar13 + 0x28;
        puVar10 = (undefined4 *)uVar15;
        uVar1 = puVar10[1];
        uVar15 = uVar15 + 8;
        puVar21[4] = *puVar10;
        puVar21[5] = uVar1;
        puVar21 = puVar21 + 6;
      }
      setStates(this_00);
      (**(code **)(*rend::renderer + 0x8c))(rend::renderer,6,uVar26 - 2,0x441,&DAT_009c7d50);
    }
  }
  FUN_007a450c();
  return;
}


