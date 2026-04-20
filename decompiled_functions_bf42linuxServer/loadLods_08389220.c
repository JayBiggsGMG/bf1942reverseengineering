// Original: loadLods
// Cleaned: loadLods
// Address: 0x08389220


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadLods(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadLods(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
           *this,IStream *param_1)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
  *pvVar4;
  ostream *poVar5;
  ostream *poVar6;
  int iVar7;
  short *psVar8;
  void *__src;
  int iVar9;
  int iVar10;
  allocator *paVar11;
  uint uVar12;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *pvVar13;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *pvVar14;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *extraout_EDX;
  uint uVar15;
  short *psVar16;
  short **ppsVar17;
  undefined1 *puVar18;
  size_t in_stack_fffffe4c;
  allocator *paVar19;
  allocator *paVar20;
  allocator *paVar21;
  uint local_1a4;
  short local_19e;
  short **local_19c;
  ulong local_198;
  ulong local_194;
  short **local_190;
  uint local_188;
  void *local_180;
  short *local_17c;
  void *local_178;
  allocator *local_174;
  uint local_170;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  Debug local_13c [8];
  SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> local_134 [8];
  ostream local_12c [4];
  SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> local_128 [32];
  SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> local_108 [4];
  vector<short,std::allocator<short>> local_104 [12];
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> local_f8 [12];
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> local_ec [12];
  vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> local_e0 [12];
  int *local_d4;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  short *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  io::read((int)param_1,&local_170,in_stack_fffffe4c);
  pvVar4 = (vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
            *)(this + 0x74);
  local_2c = (short *)0x0;
  local_28 = 0;
  local_24 = 0;
  iVar9 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
  if (local_170 < (uint)(iVar9 * -0x55555555)) {
    std::
    vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::erase(local_40,pvVar4,*(int *)(this + 0x74) + local_170 * 0xc,*(undefined4 *)(this + 0x78));
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::_M_fill_insert(pvVar4,*(undefined4 *)(this + 0x78),local_170 + iVar9 * 0x55555555,&local_2c);
  }
  local_188 = 0;
  uVar15 = 0;
  std::
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::
  ~vector((vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
           *)&local_2c);
  skipLoadLod = '\0';
  highestLodVertexCount = 9999999;
  iVar9 = *(int *)(this + 0x74);
  if (local_170 != 0) {
    do {
      cVar3 = (**(code **)(*(int *)this + 0xb0))(this,param_1,iVar9,uVar15);
      if (cVar3 == '\0') {
        return 0;
      }
      if (skipLoadLod == '\0') {
        local_188 = local_188 + 1;
        iVar9 = iVar9 + 0xc;
      }
      if ((this[0xc4] !=
           (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
            )0x0) ||
         ((cVar3 = (**(code **)(*(int *)this + 0xc0))(this), cVar3 == '\0' &&
          (highestLodVertexCount < 100)))) {
        skipLoadLod = '\x01';
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < local_170);
    if ((local_188 < local_170) && (local_188 != 1)) {
      *(undefined4 *)(this + local_188 * 4 + 0x98) = *(undefined4 *)(this + local_170 * 4 + 0x98);
    }
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar9 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
  if (local_188 < (uint)(iVar9 * -0x55555555)) {
    std::
    vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::erase(local_40,pvVar4,*(int *)(this + 0x74) + local_188 * 0xc,*(undefined4 *)(this + 0x78));
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::_M_fill_insert(pvVar4,*(undefined4 *)(this + 0x78),local_188 + iVar9 * 0x55555555,&local_3c);
  }
  std::
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::
  ~vector((vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
           *)&local_3c);
  cVar3 = (**(code **)(*(int *)this + 0xc0))(this);
  if ((cVar3 == '\0') && (0 < (int)local_188)) {
    iVar9 = 0;
    do {
      pvVar13 = (vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                 *)(iVar9 + *(int *)(this + 0x74));
      if (StandardMeshTemplate::m_simplifyMeshes == 0) {
        iVar10 = *(int *)pvVar13;
        if (iVar10 != *(int *)(pvVar13 + 4)) {
          do {
            local_174 = (allocator *)iVar10;
            if (*(int *)(iVar10 + 0xc) != 0) {
              (**(code **)(**(int **)(iVar10 + 8) + 0xc))(*(int **)(iVar10 + 8),&local_180,0,0);
              memcpy(local_180,*(void **)(iVar10 + 0xc),*(size_t *)(iVar10 + 0x10));
              (**(code **)(**(int **)(iVar10 + 8) + 0x10))(*(int **)(iVar10 + 8),1);
              if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
                operator_delete__(*(void **)(iVar10 + 0xc));
              }
              (**(code **)(**(int **)(iVar10 + 0x14) + 0xc))
                        (*(int **)(iVar10 + 0x14),&local_180,0,0);
              memcpy(local_180,*(void **)(iVar10 + 0x18),*(size_t *)(iVar10 + 0x1c));
              (**(code **)(**(int **)(iVar10 + 0x14) + 0x10))(*(int **)(iVar10 + 0x14));
              if (*(void **)(iVar10 + 0x18) != (void *)0x0) {
                operator_delete__(*(void **)(iVar10 + 0x18));
              }
            }
            iVar10 = (int)local_174 + 0x6c;
          } while (iVar10 != *(int *)(pvVar13 + 4));
        }
      }
      else {
        local_174 = *(allocator **)pvVar13;
        local_190 = (short **)0x0;
        local_194 = 0;
        if (local_174 != (allocator *)*(int *)(pvVar13 + 4)) {
          do {
            if ((*(int *)((int)local_174 + 0xc) != 0) &&
               ((*(byte *)((int)local_174 + 0x2c) & 4) == 0)) {
              local_190 = (short **)((int)local_190 + (*(uint *)((int)local_174 + 0x1c) >> 1));
              local_194 = local_194 + *(uint *)((int)local_174 + 0x10) / g_vertexStride;
            }
            local_174 = (allocator *)((int)local_174 + 0x6c);
          } while (local_174 != (allocator *)*(int *)(pvVar13 + 4));
        }
        local_198 = 0;
        local_19c = (short **)0x0;
        (**(code **)(**(int **)((int)local_174 + 8) + 0xc))
                  (*(int **)((int)local_174 + 8),&local_178,0,0);
        iVar10 = *(int *)pvVar13;
        pvVar14 = pvVar13;
        if (iVar10 != *(int *)(pvVar13 + 4)) {
          do {
            __src = *(void **)(iVar10 + 0xc);
            local_174 = (allocator *)iVar10;
            if (__src != (void *)0x0) {
              if ((*(byte *)(iVar10 + 0x2c) & 4) == 0) {
                memcpy(local_178,__src,*(size_t *)(iVar10 + 0x10));
                uVar15 = *(uint *)(iVar10 + 0x10);
                local_178 = (void *)((int)local_178 + uVar15);
                pvVar14 = (vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                           *)(uVar15 % g_vertexStride);
                local_198 = local_198 + uVar15 / g_vertexStride;
                __src = *(void **)(iVar10 + 0xc);
                if (__src == (void *)0x0) goto LAB_083894db;
              }
              operator_delete__(__src);
              pvVar14 = extraout_EDX;
            }
LAB_083894db:
            iVar10 = (int)local_174 + 0x6c;
          } while (iVar10 != *(int *)(pvVar13 + 4));
        }
        local_174 = *(allocator **)pvVar13;
        (**(code **)(**(int **)((int)local_174 + 8) + 0x10))
                  (*(int **)((int)local_174 + 8),1,pvVar14,pvVar14);
        ppsVar17 = &local_17c;
        paVar20 = (allocator *)0x0;
        paVar19 = (allocator *)0x0;
        (**(code **)(**(int **)((int)local_174 + 0x14) + 0xc))
                  (*(int **)((int)local_174 + 0x14),ppsVar17,0,0);
        paVar11 = *(allocator **)pvVar13;
        local_19e = 0;
        local_1a4 = 0;
        paVar21 = (allocator *)0x0;
        psVar16 = local_17c;
        if (paVar11 != *(allocator **)(pvVar13 + 4)) {
          do {
            local_174 = paVar11;
            if ((*(int *)(paVar11 + 0x10) == 0) || (((byte)paVar11[0x2c] & 4) != 0)) {
              if (*(void **)(paVar11 + 0x18) != (void *)0x0) {
                operator_delete__(*(void **)(paVar11 + 0x18));
              }
            }
            else {
              uVar15 = *(uint *)(paVar11 + 0x1c);
              psVar8 = *(short **)(paVar11 + 0x18);
              uVar12 = 0;
              if (uVar15 >> 1 != 0) {
                do {
                  uVar12 = uVar12 + 1;
                  sVar2 = *psVar8;
                  psVar8 = psVar8 + 1;
                  *psVar16 = local_19e + sVar2;
                  local_19c = (short **)((int)local_19c + 1);
                  psVar16 = psVar16 + 1;
                } while (uVar12 < uVar15 >> 1);
                psVar8 = *(short **)(paVar11 + 0x18);
              }
              if (psVar8 != (short *)0x0) {
                operator_delete__(psVar8);
              }
              local_19e = local_19e + (short)(*(uint *)(paVar11 + 0x10) / g_vertexStride);
              if (local_1a4 < *(uint *)(local_174 + 0x10)) {
                paVar21 = local_174;
                local_1a4 = *(uint *)(local_174 + 0x10);
              }
            }
            paVar11 = local_174 + 0x6c;
          } while (paVar11 != *(allocator **)(pvVar13 + 4));
        }
        if ((local_198 != local_194) || (local_19c != local_190)) {
          local_174 = paVar11;
          std::string::string((string *)local_16c,"",local_15c);
          paVar19 = (allocator *)&local_3c;
          puVar18 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar19);
          Debug::Debug(local_13c,4,(string *)local_14c,0,(string *)local_16c,puVar18,paVar19,paVar11
                      );
          poVar5 = std::operator<<(local_12c,"createGeom:");
          poVar5 = std::operator<<(poVar5,(string *)(this + 0x2c));
          poVar5 = std::operator<<(poVar5," vertexCount:");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_194);
          poVar5 = std::operator<<(poVar5," written:");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_198);
          poVar5 = std::operator<<(poVar5," indexCount:");
          poVar6 = (ostream *)std::ostream::operator<<(poVar5,(ulong)local_190);
          poVar6 = std::operator<<(poVar6," written:");
          std::ostream::operator<<(poVar6,(ulong)local_19c);
          Debug::~Debug(local_13c);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          ppsVar17 = local_19c;
          paVar20 = paVar11;
          if (iVar10 < 1) {
            ppsVar17 = &local_2c;
            paVar20 = (allocator *)poVar5;
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
            paVar19 = (allocator *)poVar5;
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            ppsVar17 = &local_2c;
            paVar20 = (allocator *)0xffffffff;
            paVar19 = (allocator *)0xffffffff;
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
        }
        local_174 = *(allocator **)pvVar13;
        (**(code **)(**(int **)(local_174 + 0x14) + 0x10))
                  (*(int **)(local_174 + 0x14),ppsVar17,paVar19,paVar20,iVar9,paVar21);
        paVar19 = local_174;
        iVar10 = *(int *)(pvVar13 + 4) - *(int *)pvVar13 >> 2;
        if ((uint)(iVar10 * 0x684bda13) < 4 || iVar10 * -0x684bda13 == -4) {
          std::string::assign((string *)local_174);
        }
        else {
          strlen("/StandardMesh/SimplifiedMesh/SimplifiedMesh_Material0");
          std::string::assign((char *)paVar19,0x869b1c0);
        }
        *(undefined4 *)(local_174 + 0x2c) = 0;
        AnimatedMeshBlock::AnimatedMeshBlock((AnimatedMeshBlock *)local_13c);
        iVar10 = *(int *)(pvVar13 + 4);
        iVar7 = iVar10 - *(int *)pvVar13 >> 2;
        if ((uint)(iVar7 * 0x684bda13) < 2) {
          std::
          vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
          ::_M_fill_insert(pvVar13,iVar10,iVar7 * -0x684bda13 + 1,(AnimatedMeshBlock *)local_13c);
        }
        else {
          std::
          vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
          ::erase(local_40,pvVar13,*(int *)pvVar13 + 0x6c,iVar10);
        }
        if (local_d4 != (int *)0x0) {
          (**(code **)(*local_d4 + 4))(local_d4);
        }
        std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector(local_e0);
        std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(local_ec);
        std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(local_f8);
        std::vector<short,std::allocator<short>>::~vector(local_104);
        SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::~SmartItf
                  (local_108);
        SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::~SmartItf
                  (local_128);
        SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::~SmartItf
                  (local_134);
        std::string::~string((string *)local_13c);
      }
      iVar9 = iVar9 + 0xc;
      local_188 = local_188 - 1;
    } while (local_188 != 0);
  }
  return 1;
}

