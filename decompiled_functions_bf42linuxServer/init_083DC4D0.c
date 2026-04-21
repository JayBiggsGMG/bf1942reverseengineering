// Original: init
// Cleaned: init
// Address: 0x083DC4D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::init() */

int __thiscall dice::ref2::geom::PatchTerrain::init(PatchTerrain *this,EVP_PKEY_CTX *ctx)

{
  ITerrain *pIVar1;
  ITerrain *pIVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  string *psVar10;
  size_t sVar11;
  ITerrain *__buf;
  void *pvVar12;
  ITerrain *__fd;
  ITerrain *pIVar13;
  longdouble lVar14;
  char *__fd_00;
  ITerrain *pIVar15;
  char *pcVar16;
  ITerrain *local_1e4;
  byte *local_1e0;
  uint local_1cc;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined4 local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  int local_17c [8];
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char local_6c [16];
  uint local_5c [4];
  File local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  clear(this);
  if (heightMap == (int *)0x0) {
    std::string::string((string *)local_2c,"HeightMap",(allocator *)local_3c);
    (**(code **)(*classManager + 0x30))(classManager,(string *)local_2c,CID_GenericHeightMap);
    LOCK();
    piVar5 = (int *)(local_2c[0] + -4);
    iVar7 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  piVar5 = (int *)(**(code **)(*heightMap + 8))(heightMap,IID_IHeightMapDeformable);
  if (piVar5 != (int *)0x0) {
    iVar7 = *piVar5;
    uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x20))(*(int **)(this + 0x14));
    cVar4 = (**(code **)(iVar7 + 0xc))(piVar5,uVar6);
    if (cVar4 != '\0') {
      iVar7 = (**(code **)(*heightMap + 0x14))(heightMap);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0x3f;
      }
      uVar8 = (**(code **)(*heightMap + 0x14))(heightMap);
      cVar4 = (anonymous_namespace)::isPowerOf2(uVar8);
      if (cVar4 != '\0') {
        local_1cc = (uint)(longlong)ROUND((float)(iVar7 >> 6));
        uVar8 = local_1cc;
        cVar4 = (anonymous_namespace)::isPowerOf2(local_1cc);
        if (cVar4 != '\0') {
          lVar14 = (longdouble)(**(code **)(**(int **)(this + 0x14) + 0x70))(*(int **)(this + 0x14))
          ;
          *(float *)(this + 0xbc) = (float)(lVar14 * (longdouble)_DAT_0869eeb4);
          lVar14 = (longdouble)(**(code **)(**(int **)(this + 0x14) + 0x68))(*(int **)(this + 0x14))
          ;
          local_1cc = (uint)(longlong)ROUND(lVar14);
          *(uint *)(this + 0xb4) = local_1cc;
          piVar5 = heightMap;
          *(float *)(this + 0xb8) = 1.0 / (float)*(uint *)(this + 0xb4);
          uVar9 = (**(code **)(*piVar5 + 0x14))(piVar5);
          *(float *)(this + 0xc0) = (float)(*(uint *)(this + 0xb4) / uVar9);
          *(float *)(this + 0xc4) = 1.0 / (float)(*(uint *)(this + 0xb4) / uVar9);
          uVar9 = (**(code **)(**(int **)(this + 0x14) + 0x30))(*(int **)(this + 0x14));
          piVar5 = heightMap;
          *(float *)(this + 0x144) = (float)(*(uint *)(this + 0xb4) / uVar9);
          *(float *)(this + 0x148) = 1.0 / (float)(*(uint *)(this + 0xb4) / uVar9);
          iVar7 = (**(code **)(*piVar5 + 0x14))(piVar5);
          uVar9 = iVar7 >> 4;
          *(uint *)(this + 0x8c) = uVar9;
          *(uint *)(this + 0x90) = uVar9 - 1;
          iVar7 = (anonymous_namespace)::countBitsUsed(uVar9);
          *(uint *)(this + 0x98) = uVar8;
          *(int *)(this + 0x94) = iVar7 + -1;
          iVar7 = (anonymous_namespace)::countBitsUsed(uVar8);
          *(int *)(this + 0x9c) = iVar7 + -1;
          iVar7 = (**(code **)(*heightMap + 0x14))(heightMap);
          *(int *)(this + 0xa0) = iVar7 >> ((byte)*(undefined4 *)(this + 0x9c) & 0x1f);
          lVar14 = (longdouble)(**(code **)(*(int *)this + 0xc))(this);
          local_1cc = (uint)(longlong)ROUND(lVar14 / (longdouble)*(uint *)(this + 0x98));
          *(uint *)(this + 0xa4) = local_1cc;
          lVar14 = (longdouble)(**(code **)(*(int *)this + 0x10))(this);
          local_1cc = (uint)(longlong)ROUND(lVar14 / (longdouble)*(uint *)(this + 0x98));
          *(uint *)(this + 0xa8) = local_1cc;
          *(uint *)(this + 0xac) = *(uint *)(this + 0xa0) >> 4;
          iVar7 = (anonymous_namespace)::countBitsUsed(*(uint *)(this + 0xa0) >> 4);
          *(int *)(this + 0xb0) = iVar7 + -1;
          *(undefined4 *)(this + 0x114) = 0;
          *(undefined4 *)(this + 0xcc) = 0x44ed8000;
          fVar3 = _DAT_0869b7b4;
          *(float *)(this + 200) = 1.0 / (float)*(uint *)(this + 0xa0);
          *(undefined4 *)(this + 0x11c) = 0;
          *(undefined4 *)(this + 0x120) = 0;
          *(undefined4 *)(this + 0x124) = 0;
          *(float *)(this + 0x128) = (float)*(uint *)(this + 0xb4);
          *(float *)(this + 300) = fVar3 * *(float *)(this + 0xbc);
          *(float *)(this + 0x130) = (float)*(uint *)(this + 0xb4);
          this[0x13c] = (PatchTerrain)0x1;
          (**(code **)(**(int **)(this + 0x14) + 0x50))(*(int **)(this + 0x14));
          iVar7 = (**(code **)(**(int **)(this + 0x14) + 0x50))(*(int **)(this + 0x14));
          if (iVar7 < 0) {
            (**(code **)(**(int **)(this + 0x14) + 0x50))(*(int **)(this + 0x14));
          }
          (**(code **)(**(int **)(this + 0x14) + 0x58))(*(int **)(this + 0x14));
          iVar7 = (**(code **)(**(int **)(this + 0x14) + 0x58))(*(int **)(this + 0x14));
          if (iVar7 < 0) {
            (**(code **)(**(int **)(this + 0x14) + 0x58))(*(int **)(this + 0x14));
          }
          *(undefined4 *)(this + 0x118) = 0;
          io::File::File(local_4c);
          psVar10 = (string *)(**(code **)(**(int **)(this + 0x14) + 0x38))(*(int **)(this + 0x14));
          std::string::string((string *)local_3c,psVar10);
          strlen("/");
          uVar8 = std::string::rfind((char *)local_3c,0x866d678,0xffffffff);
          if (uVar8 == 0xffffffff) {
            strlen("\\");
            uVar8 = std::string::rfind((char *)local_3c,0x8672576,0xffffffff);
          }
          std::string::string((string *)local_5c,(string *)local_3c,0,uVar8);
          std::string::string((string *)local_2c,(string *)local_5c);
          uVar9 = strlen("\\LightmapShadowBits.lsb");
          __fd_00 = "\\LightmapShadowBits.lsb";
          std::string::append((char *)local_2c,0x869ee9c);
          pcVar16 = local_6c;
          LOCK();
          piVar5 = (int *)(local_5c[0] - 4);
          iVar7 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            uVar8 = local_5c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] - 0xc));
            __fd_00 = pcVar16;
            uVar9 = local_5c[0];
          }
          io::File::open(local_4c,(char *)local_2c,2,0,0,__fd_00,uVar9,uVar8);
          io::File::close(local_4c,(int)__fd_00);
          io::File::File((File *)&local_18c);
          psVar10 = (string *)(**(code **)(**(int **)(this + 0x14) + 0x28))(*(int **)(this + 0x14));
          std::string::string((string *)local_17c,psVar10);
          sVar11 = strlen(".raw");
          pIVar15 = (ITerrain *)0x86b85ba;
          std::string::append((char *)local_17c,0x86b85ba);
          iVar7 = io::File::open((File *)&local_18c,(char *)local_17c,2,0,0,pIVar15,sVar11);
          if ((char)iVar7 != '\0') {
            __buf = (ITerrain *)
                    (**(code **)(**(int **)(this + 0x14) + 0x30))(*(int **)(this + 0x14));
            if ((((uint)__buf & 1) != 0) ||
               (uVar8 = io::File::getSize((File *)&local_18c), uVar8 != (int)__buf * (int)__buf)) {
              LOCK();
              piVar5 = (int *)(local_17c[0] + -4);
              iVar7 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
              }
              io::File::~File((File *)&local_18c);
              LOCK();
              piVar5 = (int *)(local_2c[0] + -4);
              iVar7 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
              }
              LOCK();
              piVar5 = (int *)(local_3c[0] + -4);
              iVar7 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
              }
              io::File::~File(local_4c);
              return 0;
            }
            pvVar12 = operator_new__(uVar8 >> 1);
            *(void **)(this + 0x140) = pvVar12;
            __fd = operator_new__((uint)__buf);
            local_1e0 = *(byte **)(this + 0x140);
            local_1e4 = (ITerrain *)0x0;
            pIVar13 = __fd;
            if (__buf != (ITerrain *)0x0) {
              do {
                pIVar15 = __fd;
                pIVar13 = (ITerrain *)
                          io::File::read((File *)&local_18c,(int)__fd,__buf,(size_t)pIVar13);
                if (pIVar13 != __buf) break;
                pIVar13 = (ITerrain *)0x0;
                if (__buf != (ITerrain *)0x0) {
                  do {
                    pIVar2 = pIVar13 + 1;
                    pIVar1 = pIVar13 + (int)__fd;
                    pIVar13 = pIVar13 + 2;
                    *local_1e0 = (byte)pIVar2[(int)__fd] & 0xf | (char)*pIVar1 << 4;
                    local_1e0 = local_1e0 + 1;
                  } while (pIVar13 < __buf);
                }
                pIVar13 = local_1e4 + 1;
                local_1e4 = pIVar13;
              } while (pIVar13 < __buf);
            }
            if (__fd != (ITerrain *)0x0) {
              operator_delete__(__fd);
            }
          }
          LOCK();
          piVar5 = (int *)(local_17c[0] + -4);
          iVar7 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            pIVar15 = (ITerrain *)&local_1bc;
            std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
          }
          io::File::~File((File *)&local_18c);
          if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
            local_1bc = 1.0;
            local_1b8 = 0.0;
            local_1b4 = 0.0;
            local_1b0 = 0;
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1ac,0.0,1.0,0.0
                       ,0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_19c,0.0,0.0,1.0
                       ,0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_18c,0.0,0.0,0.0
                       ,1.0);
            BaseMatrix4<float>::getIdentity()::identity = local_1bc;
            DAT_08770144 = local_1b8;
            DAT_08770148 = local_1b4;
            _DAT_0877014c = local_1b0;
            DAT_08770150 = local_1ac;
            DAT_08770154 = local_1a8;
            DAT_08770158 = local_1a4;
            _DAT_0877015c = local_1a0;
            DAT_08770160 = local_19c;
            DAT_08770164 = local_198;
            DAT_08770168 = local_194;
            _DAT_0877016c = local_190;
            DAT_08770170 = local_18c;
            DAT_08770174 = local_188;
            DAT_08770178 = local_184;
            _DAT_0877017c = local_180;
            BaseMatrix4<float>::getIdentity()::identity = '\x01';
          }
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x160),
                     BaseMatrix4<float>::getIdentity()::identity,DAT_08770144,DAT_08770148,0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x170),
                     DAT_08770150,DAT_08770154,DAT_08770158,0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x180),
                     DAT_08770160,DAT_08770164,DAT_08770168,0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 400),
                     DAT_08770170,DAT_08770174,DAT_08770178,1.0);
          *(undefined4 *)(this + 0x188) = *(undefined4 *)(this + 0xc0);
          *(undefined4 *)(this + 0x160) = *(undefined4 *)(this + 0xc0);
          *(undefined4 *)(this + 0x174) = *(undefined4 *)(this + 0xbc);
          setTerrainBase((geom *)this,pIVar15);
          local_140 = 0x3f800000;
          local_13c = 0x3f800000;
          local_138 = 0x3f800000;
          local_134 = 0x3f800000;
          local_130 = 0x3f800000;
          local_12c = 0x3f800000;
          local_148 = 0xbf34fdf4;
          local_158 = 0;
          local_154 = 0;
          local_150 = 0;
          local_128 = 0;
          local_124 = 0;
          local_120 = 0;
          local_118 = 0;
          local_108 = 0;
          local_104 = 0;
          local_10c = 0;
          local_110 = 0;
          local_114 = 0;
          local_14c = 0;
          local_15c = 0;
          local_144 = 0x3f34fdf4;
          local_11c = 0x7f7fffff;
          (**(code **)(**(int **)(this + 0x14) + 0x80))(*(int **)(this + 0x14));
          (**(code **)(**(int **)(this + 0x14) + 0x78))(*(int **)(this + 0x14));
          WaterPatch::init((EVP_PKEY_CTX *)(this + 0x18));
          LOCK();
          piVar5 = (int *)(local_2c[0] + -4);
          iVar7 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
          LOCK();
          piVar5 = (int *)(local_3c[0] + -4);
          iVar7 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          io::File::~File(local_4c);
          return 1;
        }
      }
    }
  }
  return 0;
}

