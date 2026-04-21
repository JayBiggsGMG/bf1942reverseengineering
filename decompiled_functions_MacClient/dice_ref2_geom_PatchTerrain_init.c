/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::init
 * Entry: 002e40e0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::init() */

undefined8 __thiscall dice::ref2::geom::PatchTerrain::init(PatchTerrain *this)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar9;
  undefined8 uVar5;
  char cVar20;
  uint uVar10;
  ulonglong uVar6;
  int iVar11;
  undefined4 uVar12;
  PatchCellCache *pPVar13;
  longlong lVar7;
  string *psVar14;
  longlong lVar8;
  int iVar15;
  byte *pbVar16;
  Patch *this_00;
  INonlinearStream *pIVar17;
  char *pcVar18;
  void *pvVar19;
  undefined8 *puVar21;
  uint uVar23;
  ulonglong uVar22;
  ulonglong uVar24;
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulong uVar28;
  ulonglong uVar29;
  double dVar30;
  double dVar31;
  File aFStack_240 [4];
  File aFStack_23c [4];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  char acStack_154 [260];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  clear(this);
  if (heightMap == (int *)0x0) {
    std::string::string(asStack_208,"HeightMap");
    (**(code **)(*classManager + 0x30))(classManager,asStack_208,0x8b039bfd);
    std::string::~string(asStack_208);
  }
  piVar9 = (int *)(**(code **)(*heightMap + 8))(heightMap,0x6c5fc3fd);
  if (piVar9 != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(this + 0x14) + 0x20))();
    cVar20 = (**(code **)(*piVar9 + 0xc))(piVar9,uVar5);
    if (cVar20 != '\0') {
      uVar10 = (**(code **)(*heightMap + 0x14))();
      uVar10 = ((int)uVar10 >> 6) + (uint)((int)uVar10 < 0 && (uVar10 & 0x3f) != 0);
      uStack_4c = uVar10 ^ 0x80000000;
      dVar31 = (double)(float)((double)(CONCAT44(local_50,uVar10) ^ 0x80000000) - 4503601774854144.0
                              );
      (**(code **)(*heightMap + 0x14))(4503601774854144.0);
      cVar20 = FUN_002e9884();
      if (cVar20 != '\0') {
        uVar5 = FUN_007a4420(dVar31);
        cVar20 = FUN_002e9884();
        if (cVar20 != '\0') {
          dVar31 = (double)(**(code **)(**(int **)(this + 0x14) + 0x70))();
          *(float *)(this + 0xc4) = (float)(dVar31 * 0.00390625);
          (**(code **)(**(int **)(this + 0x14) + 0x68))();
          uStack_44 = FUN_007a4420();
          *(undefined4 *)(this + 0xbc) = uStack_44;
          *(float *)(this + 0xc0) =
               1.0 / (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0);
          uVar6 = (**(code **)(*heightMap + 0x14))();
          uStack_4c = (uint)((ulonglong)*(uint *)(this + 0xbc) / (uVar6 & 0xffffffff));
          fVar1 = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0);
          *(float *)(this + 200) = fVar1;
          *(float *)(this + 0xcc) = 1.0 / fVar1;
          uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x30))();
          uStack_44 = (undefined4)((ulonglong)*(uint *)(this + 0xbc) / (uVar6 & 0xffffffff));
          fVar1 = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0);
          *(float *)(this + 0x14c) = fVar1;
          *(float *)(this + 0x150) = 1.0 / fVar1;
          iVar11 = (**(code **)(*heightMap + 0x14))();
          *(int *)(this + 0x94) = iVar11 >> 4;
          *(int *)(this + 0x98) = (iVar11 >> 4) + -1;
          iVar11 = FUN_002e9898();
          *(int *)(this + 0x9c) = iVar11 + -1;
          *(int *)(this + 0xa0) = (int)uVar5;
          iVar11 = FUN_002e9898(uVar5);
          *(int *)(this + 0xa4) = iVar11 + -1;
          iVar11 = (**(code **)(*heightMap + 0x14))();
          *(int *)(this + 0xa8) = iVar11 >> (*(uint *)(this + 0xa4) & 0x3f);
          dVar31 = (double)(**(code **)(*(int *)this + 0xc))(this);
          uStack_4c = *(uint *)(this + 0xa0);
          uVar12 = FUN_007a4420((double)(float)(dVar31 / (double)(float)((double)CONCAT44(local_50,
                                                  uStack_4c) - 4503599627370496.0)));
          *(undefined4 *)(this + 0xac) = uVar12;
          dVar31 = (double)(**(code **)(*(int *)this + 0x10))(this);
          uStack_44 = *(undefined4 *)(this + 0xa0);
          uVar12 = FUN_007a4420((double)(float)(dVar31 / (double)(float)((double)CONCAT44(local_48,
                                                  uStack_44) - 4503599627370496.0)));
          *(undefined4 *)(this + 0xb0) = uVar12;
          *(uint *)(this + 0xb4) = *(uint *)(this + 0xa8) >> 4;
          iVar11 = FUN_002e9898();
          *(int *)(this + 0xb8) = iVar11 + -1;
          pPVar13 = operator_new(0x18);
          if (pPVar13 != (PatchCellCache *)0x0) {
            PatchCellCache::PatchCellCache(pPVar13,0x10,0x40,0);
          }
          *(PatchCellCache **)(this + 0x100) = pPVar13;
          pPVar13 = operator_new(0x18);
          if (pPVar13 != (PatchCellCache *)0x0) {
            PatchCellCache::PatchCellCache(pPVar13,0x10,0x40,1);
          }
          *(PatchCellCache **)(this + 0x104) = pPVar13;
          pPVar13 = operator_new(0x18);
          if (pPVar13 != (PatchCellCache *)0x0) {
            PatchCellCache::PatchCellCache(pPVar13,0x10,0x40,2);
          }
          *(PatchCellCache **)(this + 0x108) = pPVar13;
          pPVar13 = operator_new(0x18);
          if (pPVar13 != (PatchCellCache *)0x0) {
            PatchCellCache::PatchCellCache(pPVar13,0x10,0x40,3);
          }
          *(PatchCellCache **)(this + 0x10c) = pPVar13;
          uVar12 = ___cxa_vec_new((longlong)*(int *)(this + 0x94) * (longlong)*(int *)(this + 0x94),
                                  0x50,4,PatchCell::PatchCell,PatchCell::~PatchCell);
          *(undefined4 *)(this + 0x11c) = uVar12;
          *(float *)(this + 0xd0) =
               1.0 / (float)((double)CONCAT44(local_50,*(undefined4 *)(this + 0xa8)) -
                            4503599627370496.0);
          *(float *)(this + 0xd4) = 1900.0;
          uStack_4c = *(uint *)(this + 0xbc);
          *(float *)(this + 0x124) = 0.0;
          *(float *)(this + 0x128) = 0.0;
          *(float *)(this + 300) = 0.0;
          *(float *)(this + 0x130) =
               (float)((double)CONCAT44(local_48,uStack_4c) - 4503599627370496.0);
          *(float *)(this + 0x134) = *(float *)(this + 0xc4) * 65535.0;
          *(float *)(this + 0x138) =
               (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0);
          this[0x144] = (PatchTerrain)0x1;
          uStack_44 = uStack_4c;
          (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0);
          uVar5 = (**(code **)(**(int **)(this + 0x14) + 0x40))();
          piVar9 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,uVar5);
          if (piVar9 != (int *)0x0) {
            uVar12 = (**(code **)(*piVar9 + 8))(piVar9,0x7a125);
            *(undefined4 *)(this + 0x15c) = uVar12;
          }
          (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0xffffffff);
          for (uVar10 = 0; uVar10 < *(uint *)(this + 0x94); uVar10 = uVar10 + 1) {
            for (uVar23 = 0; uVar23 < *(uint *)(this + 0x94); uVar23 = uVar23 + 1) {
              uVar2 = *(uint *)(this + 0x9c);
              iVar11 = *(int *)(this + 0x11c);
              (**(code **)(*heightMap + 0x14))();
              PatchCell::init(iVar11 + (uVar23 + (uVar10 << (uVar2 & 0x3f))) * 0x50,uVar23,
                              *(float *)(this + 200),*(float *)(this + 0xc4),uVar10);
            }
          }
          lVar7 = (**(code **)(**(int **)(this + 0x14) + 0x50))();
          uVar6 = (ulonglong)*(uint *)(this + 0xa0) - lVar7;
          iVar11 = (**(code **)(**(int **)(this + 0x14) + 0x50))();
          if (iVar11 < 0) {
            lVar7 = (**(code **)(**(int **)(this + 0x14) + 0x50))();
            uVar6 = (ulonglong)*(uint *)(this + 0xa0) + lVar7;
          }
          lVar7 = (**(code **)(**(int **)(this + 0x14) + 0x58))();
          uVar27 = (ulonglong)*(uint *)(this + 0xa0) - lVar7;
          iVar11 = (**(code **)(**(int **)(this + 0x14) + 0x58))();
          if (iVar11 < 0) {
            lVar7 = (**(code **)(**(int **)(this + 0x14) + 0x58))();
            uVar27 = (ulonglong)*(uint *)(this + 0xa0) + lVar7;
          }
          uVar12 = ___cxa_vec_new((longlong)*(int *)(this + 0xa0) * (longlong)*(int *)(this + 0xa0),
                                  0x28,4,Patch::Patch,Patch::~Patch);
          *(undefined4 *)(this + 0x120) = uVar12;
          io::File::File(aFStack_240);
          psVar14 = (string *)(**(code **)(**(int **)(this + 0x14) + 0x38))();
          std::string::string(asStack_238,psVar14);
          iVar11 = std::string::rfind(asStack_238,"/",0xffffffff);
          if (iVar11 == -1) {
            std::string::rfind(asStack_238,"\\",0xffffffff);
          }
          std::string::substr((ulong)asStack_1fc,(ulong)asStack_238);
          std::operator+(asStack_22c,(char *)asStack_1fc);
          std::string::~string(asStack_1fc);
          io::File::open(aFStack_240,asStack_22c,2,0,0);
          for (uVar26 = 0; iVar11 = (int)uVar26,
              (uVar26 & 0xffffffff) < (ulonglong)*(uint *)(this + 0xa0); uVar26 = uVar26 + 1) {
            for (uVar29 = 0; iVar25 = (int)uVar29,
                (uVar29 & 0xffffffff) < (ulonglong)*(uint *)(this + 0xa0); uVar29 = uVar29 + 1) {
              lVar7 = (**(code **)(**(int **)(this + 0x14) + 0x50))();
              lVar8 = (**(code **)(**(int **)(this + 0x14) + 0x58))();
              iVar15 = (**(code **)(**(int **)(this + 0x14) + 0x50))();
              uVar22 = uVar29 - lVar7;
              if (iVar15 < 0) {
                uVar22 = uVar29;
              }
              iVar15 = (**(code **)(**(int **)(this + 0x14) + 0x58))();
              uVar24 = uVar26 - lVar8;
              if (iVar15 < 0) {
                uVar24 = uVar26;
              }
              if (((((int)uVar22 < 0) || ((int)uVar24 < 0)) ||
                  ((uVar6 & 0xffffffff) <= (uVar29 & 0xffffffff))) ||
                 ((uVar27 & 0xffffffff) <= (uVar26 & 0xffffffff))) {
                Patch::init((Patch *)(*(int *)(this + 0x120) +
                                     (iVar25 + (iVar11 << (*(uint *)(this + 0xa4) & 0x3f))) * 0x28),
                            iVar25 * *(int *)(this + 0xa8),iVar11 * *(int *)(this + 0xa8),
                            (char *)0x0);
              }
              else {
                pbVar16 = (byte *)(**(code **)(**(int **)(this + 0x14) + 0x38))();
                if (((ulonglong)*pbVar16 << 0x20) >> 0x27 == 0) {
                  pbVar16 = pbVar16 + 1;
                }
                else {
                  pbVar16 = *(byte **)(pbVar16 + 8);
                }
                _sprintf(acStack_154,"%s%0.2dx%0.2d",pbVar16,uVar22,uVar24);
                this_00 = (Patch *)(*(int *)(this + 0x120) +
                                   (iVar25 + (iVar11 << (*(uint *)(this + 0xa4) & 0x3f))) * 0x28);
                Patch::init(this_00,iVar25 * *(int *)(this + 0xa8),iVar11 * *(int *)(this + 0xa8),
                            acStack_154);
                pIVar17 = (INonlinearStream *)io::File::getStream(aFStack_240);
                Patch::load(this_00,pIVar17);
              }
            }
          }
          io::File::close(aFStack_240);
          io::File::File(aFStack_23c);
          pcVar18 = (char *)(**(code **)(**(int **)(this + 0x14) + 0x28))();
          std::operator+(asStack_220,pcVar18);
          uVar5 = 0;
          cVar20 = io::File::open(aFStack_23c,asStack_220,2,0,0);
          uVar10 = (uint)uVar5;
          if (cVar20 != '\0') {
            uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x30))();
            uVar28 = (ulong)uVar6;
            if (((uVar6 & 1) != 0) ||
               (uVar10 = io::File::getSize(aFStack_23c), uVar28 * uVar28 != uVar10)) {
              std::string::~string(asStack_220);
              io::File::~File(aFStack_23c);
              std::string::~string(asStack_22c);
              std::string::~string(asStack_238);
              io::File::~File(aFStack_240);
              return 0;
            }
            pvVar19 = operator_new__(uVar28 * uVar28 >> 1);
            *(void **)(this + 0x148) = pvVar19;
            pvVar19 = operator_new__(uVar28);
            pbVar16 = *(byte **)(this + 0x148);
            for (uVar27 = 0; uVar10 = (uint)uVar5, (uVar27 & 0xffffffff) < (uVar6 & 0xffffffff);
                uVar27 = uVar27 + 1) {
              uVar26 = io::File::read(aFStack_23c,(uint)pvVar19);
              uVar10 = (uint)uVar5;
              if ((uVar6 & 0xffffffff) != (uVar26 & 0xffffffff)) break;
              uVar26 = 0;
              if ((uVar6 & 0xffffffff) != 0) {
                if (8 < (uVar6 + 1 << 0x20) >> 0x21) {
                  uVar29 = (uVar6 - 1 << 0x20) >> 0x24;
                  uVar22 = uVar6 - 0x10 & 0xffffffff;
                  while (uVar22 != 0) {
                    iVar11 = (int)uVar26;
                    uVar26 = uVar26 + 0x10;
                    *pbVar16 = *(char *)((int)pvVar19 + iVar11) << 4 |
                               *(byte *)((int)pvVar19 + iVar11 + 1) & 0xf;
                    pbVar16[1] = *(char *)((int)pvVar19 + iVar11 + 2) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 3) & 0xf;
                    pbVar16[2] = *(char *)((int)pvVar19 + iVar11 + 4) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 5) & 0xf;
                    pbVar16[3] = *(char *)((int)pvVar19 + iVar11 + 6) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 7) & 0xf;
                    pbVar16[4] = *(char *)((int)pvVar19 + iVar11 + 8) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 9) & 0xf;
                    pbVar16[5] = *(char *)((int)pvVar19 + iVar11 + 10) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 0xb) & 0xf;
                    pbVar16[6] = *(char *)((int)pvVar19 + iVar11 + 0xc) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 0xd) & 0xf;
                    pbVar16[7] = *(char *)((int)pvVar19 + iVar11 + 0xe) << 4 |
                                 *(byte *)((int)pvVar19 + iVar11 + 0xf) & 0xf;
                    pbVar16 = pbVar16 + 8;
                    uVar29 = uVar29 - 1;
                    uVar22 = uVar29;
                  }
                }
                uVar29 = ((uVar6 + 1) - uVar26 << 0x20) >> 0x21;
                if ((uVar26 & 0xffffffff) < (uVar6 & 0xffffffff)) {
                  do {
                    pcVar18 = (char *)((int)pvVar19 + (int)uVar26);
                    uVar26 = uVar26 + 2;
                    *pbVar16 = *pcVar18 << 4 | pcVar18[1] & 0xfU;
                    pbVar16 = pbVar16 + 1;
                    uVar29 = uVar29 - 1;
                  } while (uVar29 != 0);
                }
              }
            }
            operator_delete__(pvVar19);
          }
          std::string::~string(asStack_220);
          io::File::~File(aFStack_23c);
          pcVar18 = (char *)(**(code **)(*bf::game + 0x7c))();
          std::operator+(asStack_214,pcVar18);
          piVar9 = (int *)(**(code **)(*rend::textureManager + 0xc))
                                    (rend::textureManager,asStack_214);
          if (piVar9 != (int *)0x0) {
            uVar12 = (**(code **)(*piVar9 + 8))(piVar9,0x7a125);
            if (*(int **)(this + 0x164) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x164) + 4))();
              *(undefined4 *)(this + 0x164) = 0;
            }
            *(undefined4 *)(this + 0x164) = uVar12;
          }
          if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
            local_1c0 = 0.0;
            fStack_1bc = 0.0;
            DAT_00975218 = 0;
            local_1b8 = 0.0;
            fStack_1b4 = 1.0;
            DAT_00975220 = 0x3f800000;
            local_1d0 = 0.0;
            fStack_1cc = 0.0;
            DAT_00975208 = 0;
            local_1c8 = 1.0;
            fStack_1c4 = 0.0;
            DAT_00975210 = 0x3f80000000000000;
            local_1e0 = 0.0;
            fStack_1dc = 1.0;
            DAT_009751f8 = 0x3f800000;
            local_1d8 = 0.0;
            fStack_1d4 = 0.0;
            DAT_00975200 = 0;
            local_1f0 = 1.0;
            fStack_1ec = 0.0;
            BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
            local_1e8 = 0.0;
            fStack_1e4 = 0.0;
            DAT_009751f0 = 0;
            __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
          }
          puVar21 = &BaseMatrix4<float>::getIdentity()::identity;
          uVar12 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
          *(undefined4 *)(this + 0x168) = BaseMatrix4<float>::getIdentity()::identity._0_4_;
          uVar3 = DAT_009751f0._0_4_;
          *(undefined4 *)(this + 0x16c) = uVar12;
          *(undefined4 *)(this + 0x170) = uVar3;
          uVar12 = DAT_009751f8._0_4_;
          *(float *)(this + 0x174) = 0.0;
          uVar3 = DAT_009751f8._4_4_;
          *(undefined4 *)(this + 0x178) = uVar12;
          uVar12 = DAT_00975200._0_4_;
          *(undefined4 *)(this + 0x17c) = uVar3;
          uVar3 = DAT_00975208._0_4_;
          *(undefined4 *)(this + 0x180) = uVar12;
          uVar12 = DAT_00975208._4_4_;
          *(float *)(this + 0x184) = 0.0;
          uVar4 = DAT_00975210._0_4_;
          *(undefined4 *)(this + 0x188) = uVar3;
          uVar3 = DAT_00975218._0_4_;
          *(undefined4 *)(this + 0x18c) = uVar12;
          uVar12 = DAT_00975218._4_4_;
          *(undefined4 *)(this + 400) = uVar4;
          uVar4 = DAT_00975220._0_4_;
          *(float *)(this + 0x194) = 0.0;
          *(undefined4 *)(this + 0x198) = uVar3;
          *(undefined4 *)(this + 0x19c) = uVar12;
          *(undefined4 *)(this + 0x1a0) = uVar4;
          *(float *)(this + 0x1a4) = 1.0;
          *(undefined4 *)(this + 400) = *(undefined4 *)(this + 200);
          *(undefined4 *)(this + 0x168) = *(undefined4 *)(this + 200);
          *(undefined4 *)(this + 0x17c) = *(undefined4 *)(this + 0xc4);
          setTerrainBase((ITerrain *)this);
          local_1b0 = 0;
          local_1ac = 0.0;
          local_1a8 = 0.0;
          local_1a4 = 0.0;
          local_194 = 1.0;
          local_190 = 1.0;
          local_18c = 1.0;
          local_188 = 1.0;
          local_184 = 1.0;
          local_180 = 1.0;
          local_17c = 0.0;
          local_178 = 0.0;
          local_174 = 0.0;
          local_16c = 0.0;
          local_15c = 0.0;
          local_158 = 0.0;
          local_160 = 0.0;
          local_164 = 0.0;
          local_168 = 0.0;
          local_1a0 = 0.0;
          local_19c = -0.707;
          local_198 = 0.707;
          local_170 = 3.4028235e+38;
          dVar31 = (double)(**(code **)(**(int **)(this + 0x14) + 0x80))();
          dVar30 = (double)(**(code **)(**(int **)(this + 0x14) + 0x78))();
          WaterPatch::init((PatchTerrainTemplate *)(this + 0x18),(float)dVar30,(float)dVar31,
                           *(Light **)(this + 0x14),(uint)puVar21,uVar10,*(float *)(this + 0xcc),
                           *(float *)(this + 200),*(float *)(this + 0xc4));
          std::string::~string(asStack_214);
          std::string::~string(asStack_22c);
          std::string::~string(asStack_238);
          io::File::~File(aFStack_240);
          return 1;
        }
      }
      return 0;
    }
  }
  return 0;
}


