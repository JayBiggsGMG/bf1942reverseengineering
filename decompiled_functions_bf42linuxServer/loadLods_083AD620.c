// Original: loadLods
// Cleaned: loadLods
// Address: 0x083AD620


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadLods(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadLods(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
           *this,IStream *param_1)

{
  int *piVar1;
  string *psVar2;
  short sVar3;
  string *psVar4;
  char cVar5;
  vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
  *pvVar6;
  ostream *poVar7;
  string *this_00;
  short *psVar8;
  void *__src;
  int iVar9;
  allocator *paVar10;
  uint uVar11;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar12;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar13;
  int iVar14;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *extraout_EDX;
  uint uVar15;
  short *psVar16;
  short **ppsVar17;
  undefined1 *puVar18;
  size_t in_stack_fffffe3c;
  allocator *paVar19;
  allocator *paVar20;
  int local_1b8;
  uint local_1ac;
  short local_1a6;
  short **local_1a4;
  ulong local_1a0;
  ulong local_19c;
  short **local_198;
  uint local_190;
  void *local_188;
  string *local_184;
  string *local_180;
  short *local_17c;
  void *local_178;
  allocator *local_174;
  uint local_170;
  int local_16c [4];
  allocator local_15c [16];
  allocator *local_14c [4];
  undefined1 *local_13c [2];
  undefined4 local_134 [2];
  ostream local_12c [4];
  undefined4 local_128 [3];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  short *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  io::read((int)param_1,&local_170,in_stack_fffffe3c);
  pvVar6 = (vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
            *)(this + 0x74);
  local_2c = (short *)0x0;
  local_28 = 0;
  local_24 = 0;
  iVar9 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
  if (local_170 < (uint)(iVar9 * -0x55555555)) {
    std::
    vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::erase(local_40,pvVar6,*(int *)(this + 0x74) + local_170 * 0xc,*(undefined4 *)(this + 0x78));
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::_M_fill_insert(pvVar6,*(undefined4 *)(this + 0x78),local_170 + iVar9 * 0x55555555,&local_2c);
  }
  local_190 = 0;
  uVar15 = 0;
  std::
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::
  ~vector((vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
           *)&local_2c);
  skipLoadLod = '\0';
  highestLodVertexCount = 9999999;
  iVar9 = *(int *)(this + 0x74);
  if (local_170 != 0) {
    do {
      cVar5 = (**(code **)(*(int *)this + 0xb0))(this,param_1,iVar9,uVar15);
      if (cVar5 == '\0') {
        return 0;
      }
      if (skipLoadLod == '\0') {
        local_190 = local_190 + 1;
        iVar9 = iVar9 + 0xc;
      }
      if ((this[0xc4] !=
           (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
            )0x0) ||
         ((cVar5 = (**(code **)(*(int *)this + 0xc0))(this), cVar5 == '\0' &&
          (highestLodVertexCount < 100)))) {
        skipLoadLod = '\x01';
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < local_170);
    if ((local_190 < local_170) && (local_190 != 1)) {
      *(undefined4 *)(this + local_190 * 4 + 0x98) = *(undefined4 *)(this + local_170 * 4 + 0x98);
    }
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar9 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
  if (local_190 < (uint)(iVar9 * -0x55555555)) {
    std::
    vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::erase(local_40,pvVar6,*(int *)(this + 0x74) + local_190 * 0xc,*(undefined4 *)(this + 0x78));
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::_M_fill_insert(pvVar6,*(undefined4 *)(this + 0x78),local_190 + iVar9 * 0x55555555,&local_3c);
  }
  std::
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::
  ~vector((vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
           *)&local_3c);
  cVar5 = (**(code **)(*(int *)this + 0xc0))(this);
  if ((cVar5 == '\0') && (0 < (int)local_190)) {
    local_1b8 = 0;
    do {
      pvVar12 = (vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                 *)(local_1b8 + *(int *)(this + 0x74));
      if (StandardMeshTemplate::m_simplifyMeshes == 0) {
        iVar9 = *(int *)pvVar12;
        if (iVar9 != *(int *)(pvVar12 + 4)) {
          do {
            local_174 = (allocator *)iVar9;
            if (*(int *)(iVar9 + 0xc) != 0) {
              (**(code **)(**(int **)(iVar9 + 8) + 0xc))(*(int **)(iVar9 + 8),&local_188,0,0);
              memcpy(local_188,*(void **)(iVar9 + 0xc),*(size_t *)(iVar9 + 0x10));
              (**(code **)(**(int **)(iVar9 + 8) + 0x10))(*(int **)(iVar9 + 8),1);
              if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
                operator_delete__(*(void **)(iVar9 + 0xc));
              }
              (**(code **)(**(int **)(iVar9 + 0x14) + 0xc))(*(int **)(iVar9 + 0x14),&local_188,0,0);
              memcpy(local_188,*(void **)(iVar9 + 0x18),*(size_t *)(iVar9 + 0x1c));
              (**(code **)(**(int **)(iVar9 + 0x14) + 0x10))(*(int **)(iVar9 + 0x14));
              if (*(void **)(iVar9 + 0x18) != (void *)0x0) {
                operator_delete__(*(void **)(iVar9 + 0x18));
              }
            }
            iVar9 = (int)local_174 + 0x34;
          } while (iVar9 != *(int *)(pvVar12 + 4));
        }
      }
      else {
        local_174 = *(allocator **)pvVar12;
        local_198 = (short **)0x0;
        local_19c = 0;
        if (local_174 != (allocator *)*(int *)(pvVar12 + 4)) {
          do {
            if ((*(int *)((int)local_174 + 0xc) != 0) &&
               ((*(byte *)((int)local_174 + 0x2c) & 4) == 0)) {
              local_198 = (short **)((int)local_198 + (*(uint *)((int)local_174 + 0x1c) >> 1));
              local_19c = local_19c + *(uint *)((int)local_174 + 0x10) / g_vertexStride;
            }
            local_174 = (allocator *)((int)local_174 + 0x34);
          } while (local_174 != (allocator *)*(int *)(pvVar12 + 4));
        }
        local_1a0 = 0;
        local_1a4 = (short **)0x0;
        (**(code **)(**(int **)((int)local_174 + 8) + 0xc))
                  (*(int **)((int)local_174 + 8),&local_178,0,0);
        iVar9 = *(int *)pvVar12;
        pvVar13 = pvVar12;
        if (iVar9 != *(int *)(pvVar12 + 4)) {
          do {
            __src = *(void **)(iVar9 + 0xc);
            local_174 = (allocator *)iVar9;
            if (__src != (void *)0x0) {
              if ((*(byte *)(iVar9 + 0x2c) & 4) == 0) {
                memcpy(local_178,__src,*(size_t *)(iVar9 + 0x10));
                uVar15 = *(uint *)(iVar9 + 0x10);
                local_178 = (void *)((int)local_178 + uVar15);
                pvVar13 = (vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                           *)(uVar15 % g_vertexStride);
                local_1a0 = local_1a0 + uVar15 / g_vertexStride;
                __src = *(void **)(iVar9 + 0xc);
                if (__src == (void *)0x0) goto LAB_083ad8db;
              }
              operator_delete__(__src);
              pvVar13 = extraout_EDX;
            }
LAB_083ad8db:
            iVar9 = (int)local_174 + 0x34;
          } while (iVar9 != *(int *)(pvVar12 + 4));
        }
        local_174 = *(allocator **)pvVar12;
        (**(code **)(**(int **)((int)local_174 + 8) + 0x10))
                  (*(int **)((int)local_174 + 8),1,pvVar13,pvVar13);
        ppsVar17 = &local_17c;
        paVar20 = (allocator *)0x0;
        paVar19 = (allocator *)0x0;
        (**(code **)(**(int **)((int)local_174 + 0x14) + 0xc))
                  (*(int **)((int)local_174 + 0x14),ppsVar17,0,0);
        paVar10 = *(allocator **)pvVar12;
        local_1a6 = 0;
        local_1ac = 0;
        psVar16 = local_17c;
        if (paVar10 != *(allocator **)(pvVar12 + 4)) {
          do {
            local_174 = paVar10;
            if ((*(int *)(paVar10 + 0x10) == 0) || (((byte)paVar10[0x2c] & 4) != 0)) {
              if (*(void **)(paVar10 + 0x18) != (void *)0x0) {
                operator_delete__(*(void **)(paVar10 + 0x18));
              }
            }
            else {
              uVar15 = *(uint *)(paVar10 + 0x1c);
              psVar8 = *(short **)(paVar10 + 0x18);
              uVar11 = 0;
              if (uVar15 >> 1 != 0) {
                do {
                  uVar11 = uVar11 + 1;
                  sVar3 = *psVar8;
                  psVar8 = psVar8 + 1;
                  *psVar16 = local_1a6 + sVar3;
                  local_1a4 = (short **)((int)local_1a4 + 1);
                  psVar16 = psVar16 + 1;
                } while (uVar11 < uVar15 >> 1);
                psVar8 = *(short **)(paVar10 + 0x18);
              }
              if (psVar8 != (short *)0x0) {
                operator_delete__(psVar8);
              }
              local_1a6 = local_1a6 + (short)(*(uint *)(paVar10 + 0x10) / g_vertexStride);
              if (local_1ac < *(uint *)(local_174 + 0x10)) {
                local_1ac = *(uint *)(local_174 + 0x10);
              }
            }
            paVar10 = local_174 + 0x34;
          } while (paVar10 != *(allocator **)(pvVar12 + 4));
        }
        if ((local_1a0 != local_19c) || (local_1a4 != local_198)) {
          local_174 = paVar10;
          std::string::string((string *)local_16c,"",local_15c);
          paVar19 = (allocator *)&local_3c;
          puVar18 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar19);
          Debug::Debug((Debug *)local_13c,4,(string *)local_14c,0,(string *)local_16c,puVar18,
                       paVar19,paVar10);
          poVar7 = std::operator<<(local_12c,"createGeom:");
          poVar7 = std::operator<<(poVar7,(string *)(this + 0x2c));
          poVar7 = std::operator<<(poVar7," vertexCount:");
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_19c);
          poVar7 = std::operator<<(poVar7," written:");
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_1a0);
          poVar7 = std::operator<<(poVar7," indexCount:");
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,(ulong)local_198);
          poVar7 = std::operator<<(poVar7," written:");
          std::ostream::operator<<(poVar7,(ulong)local_1a4);
          Debug::~Debug((Debug *)local_13c);
          LOCK();
          paVar20 = local_14c[0] + -4;
          iVar9 = *(int *)paVar20;
          *(int *)paVar20 = *(int *)paVar20 + -1;
          UNLOCK();
          ppsVar17 = local_1a4;
          paVar20 = paVar10;
          if (iVar9 < 1) {
            ppsVar17 = &local_2c;
            paVar19 = local_14c[0];
            paVar20 = local_14c[0];
            std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          paVar10 = (allocator *)*piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((int)paVar10 < 1) {
            ppsVar17 = &local_2c;
            paVar20 = paVar10;
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
            paVar19 = paVar10;
          }
        }
        local_174 = *(allocator **)pvVar12;
        (**(code **)(**(int **)(local_174 + 0x14) + 0x10))
                  (*(int **)(local_174 + 0x14),ppsVar17,paVar19,paVar20);
        paVar19 = local_174;
        if ((uint)((*(int *)(pvVar12 + 4) - *(int *)pvVar12 >> 2) * -0x3b13b13b) < 5) {
          std::string::assign((string *)local_174);
        }
        else {
          strlen("/StandardMesh/SimplifiedMesh/SimplifiedMesh_Material0");
          std::string::assign((char *)paVar19,0x869b1c0);
        }
        *(undefined4 *)(local_174 + 0x2c) = 0;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_11c = 0;
        local_118 = 0;
        local_114 = 0;
        local_13c[0] = &DAT_0871273c;
        local_134[0] = 0;
        local_128[0] = 0;
        iVar9 = *(int *)(pvVar12 + 4);
        iVar14 = iVar9 - *(int *)pvVar12 >> 2;
        if ((uint)(iVar14 * -0x3b13b13b) < 2) {
          std::
          vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
          ::_M_fill_insert(pvVar12,iVar9,iVar14 * 0x3b13b13b + 1,local_13c);
        }
        else {
          psVar4 = *(string **)(pvVar12 + 4);
          psVar2 = (string *)(*(int *)pvVar12 + 0x34);
          this_00 = psVar2;
          local_180 = psVar2;
          while (local_184 = this_00, this_00 != psVar4) {
            SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::~SmartItf
                      ((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *
                       )(this_00 + 0x14));
            SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::~SmartItf
                      ((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>
                        *)(this_00 + 8));
            std::string::~string(this_00);
            this_00 = local_184 + 0x34;
          }
          *(uint *)(pvVar12 + 4) = *(int *)(pvVar12 + 4) - (iVar9 - (int)psVar2 & 0xfffffffcU);
        }
        SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::~SmartItf
                  ((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                   local_128);
        SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::~SmartItf
                  ((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                   local_134);
        std::string::~string((string *)local_13c);
      }
      local_1b8 = local_1b8 + 0xc;
      local_190 = local_190 - 1;
    } while (local_190 != 0);
  }
  return 1;
}

