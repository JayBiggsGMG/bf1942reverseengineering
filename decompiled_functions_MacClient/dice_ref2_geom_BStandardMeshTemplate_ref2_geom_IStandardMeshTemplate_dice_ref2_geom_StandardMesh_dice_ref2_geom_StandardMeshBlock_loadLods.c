/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadLods
 * Entry: 0086c418
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadLods(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadLods(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
           *this,IStream *param_1)

{
  short sVar1;
  void *pvVar2;
  uint uVar3;
  ulonglong uVar4;
  short sVar5;
  short *psVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  char cVar17;
  int iVar13;
  undefined4 uVar14;
  short *psVar15;
  ostream *poVar16;
  ulonglong uVar18;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  ulonglong uVar23;
  uint uVar24;
  short *psVar25;
  ulonglong uVar26;
  uint uVar27;
  int *piVar28;
  string *unaff_r26;
  string *psVar29;
  int iVar30;
  ulonglong uVar31;
  double dVar32;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  void *local_184;
  short *local_180;
  void *local_17c;
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [16];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  int *local_12c;
  int *local_124;
  int *local_118;
  float local_10c;
  float local_108;
  float local_104;
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  lVar20 = (longlong)(int)param_1;
  lVar12 = (longlong)(int)this;
  uVar9 = ZEXT48(&stack0x00000000);
  io::read(param_1,&local_188);
  uVar18 = (ulonglong)local_188;
  local_1a0 = (uint)local_1a0._1_3_;
  uVar10 = (ulonglong)*(uint *)(this + 0x88);
  if (uVar10 < uVar18) {
    std::
    __vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::append(lVar12 + 0x84,uVar18 - uVar10,local_1a0);
  }
  else if (uVar18 < uVar10) {
    local_198 = local_198 & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::erase_at_end(lVar12 + 0x84,uVar10 - uVar18,local_198);
  }
  DAT_009c6ea0 = '\0';
  DAT_009c6e9c = &DAT_0098967f;
  uVar21 = 0;
  uVar18 = 0;
  uVar10 = (ulonglong)*(uint *)(this + 0x84);
  while( true ) {
    if ((ulonglong)local_188 <= (uVar18 & 0xffffffff)) {
      if ((uVar21 < local_188) && (uVar21 != 1)) {
        *(undefined4 *)(this + uVar21 * 4 + 0xa8) = *(undefined4 *)(this + local_188 * 4 + 0xa8);
      }
      local_19c = (uint)local_19c._1_3_;
      uVar24 = *(uint *)(this + 0x88);
      if (uVar24 < uVar21) {
        std::
        __vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
        ::append(lVar12 + 0x84,uVar21 - uVar24,local_19c);
      }
      else if (uVar21 < uVar24) {
        local_194 = local_194 & 0xffffff;
        std::
        __vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
        ::erase_at_end(lVar12 + 0x84,uVar24 - uVar21,local_194);
      }
      cVar17 = (**(code **)(*(int *)this + 0xc0))(lVar12);
      if (cVar17 == '\0') {
        dVar32 = 0.0;
        lVar20 = uVar9 - 0x138;
        iVar30 = 0;
        for (iVar22 = 0; iVar22 < (int)uVar21; iVar22 = iVar22 + 1) {
          piVar28 = (int *)(*(int *)(this + 0x84) + iVar30);
          if (StandardMeshTemplate::m_simplifyMeshes == 0) {
            for (iVar19 = *piVar28; iVar19 != *piVar28 + piVar28[1] * 0x40; iVar19 = iVar19 + 0x40)
            {
              if (*(int *)(iVar19 + 0x18) != 0) {
                (**(code **)(**(int **)(iVar19 + 0x14) + 0xc))
                          (*(int **)(iVar19 + 0x14),uVar9 - 0x17c,0,0);
                _memcpy(local_17c,*(void **)(iVar19 + 0x18),*(size_t *)(iVar19 + 0x1c));
                (**(code **)(**(int **)(iVar19 + 0x14) + 0x10))(*(int **)(iVar19 + 0x14),1);
                operator_delete__(*(void **)(iVar19 + 0x18));
                (**(code **)(**(int **)(iVar19 + 0x20) + 0xc))
                          (*(int **)(iVar19 + 0x20),uVar9 - 0x17c,0,0);
                _memcpy(local_17c,*(void **)(iVar19 + 0x24),*(size_t *)(iVar19 + 0x28));
                (**(code **)(**(int **)(iVar19 + 0x20) + 0x10))();
                operator_delete__(*(void **)(iVar19 + 0x24));
              }
            }
          }
          else {
            uVar10 = 0;
            iVar19 = *piVar28;
            uVar18 = 0;
            iVar13 = iVar19 + piVar28[1] * 0x40;
            for (; iVar19 != iVar13; iVar19 = iVar19 + 0x40) {
              if ((*(int *)(iVar19 + 0x18) != 0) && ((*(uint *)(iVar19 + 0x38) & 4) == 0)) {
                uVar10 = uVar10 + (*(uint *)(iVar19 + 0x28) >> 1);
                uVar18 = uVar18 + (ulonglong)*(uint *)(iVar19 + 0x1c) / (ulonglong)g_vertexStride;
              }
            }
            std::string::string(asStack_178,"StandardMesh/");
            std::operator+(uVar9 - 0x16c,uVar9 - 0x178,lVar12 + 0x34);
            std::string::string(asStack_160,"");
            (**(code **)(*rend::renderer + 0x14))(rend::renderer,uVar9 - 0x16c,0,0,uVar9 - 0x160);
            std::string::~string(asStack_160);
            std::string::~string(asStack_16c);
            std::string::~string(asStack_178);
            iVar19 = *piVar28;
            uVar14 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,g_vertexFormat,uVar18);
            if (*(int **)(iVar19 + 0x14) != (int *)0x0) {
              (**(code **)(**(int **)(iVar19 + 0x14) + 4))();
              *(undefined4 *)(iVar19 + 0x14) = 0;
            }
            *(undefined4 *)(iVar19 + 0x14) = uVar14;
            uVar14 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,uVar10);
            if (*(int **)(iVar19 + 0x20) != (int *)0x0) {
              (**(code **)(**(int **)(iVar19 + 0x20) + 4))();
              *(undefined4 *)(iVar19 + 0x20) = 0;
            }
            *(undefined4 *)(iVar19 + 0x20) = uVar14;
            (**(code **)(*rend::renderer + 0x18))();
            uVar23 = 0;
            uVar24 = 0;
            (**(code **)(**(int **)(iVar19 + 0x14) + 0xc))
                      (*(int **)(iVar19 + 0x14),uVar9 - 0x184,0,0);
            for (iVar19 = *piVar28; iVar13 = *piVar28, iVar19 != iVar13 + piVar28[1] * 0x40;
                iVar19 = iVar19 + 0x40) {
              pvVar2 = *(void **)(iVar19 + 0x18);
              if ((pvVar2 == (void *)0x0) || ((*(uint *)(iVar19 + 0x38) & 4) != 0)) {
                if (pvVar2 != (void *)0x0) {
                  operator_delete__(pvVar2);
                }
              }
              else {
                _memcpy(local_184,pvVar2,*(size_t *)(iVar19 + 0x1c));
                local_184 = (void *)((int)local_184 + *(int *)(iVar19 + 0x1c));
                uVar23 = uVar23 + (ulonglong)*(uint *)(iVar19 + 0x1c) / (ulonglong)g_vertexStride;
                operator_delete__(*(void **)(iVar19 + 0x18));
              }
            }
            (**(code **)(**(int **)(iVar13 + 0x14) + 0x10))(*(int **)(iVar13 + 0x14),1);
            (**(code **)(**(int **)(iVar13 + 0x20) + 0xc))
                      (*(int **)(iVar13 + 0x20),uVar9 - 0x180,0,0);
            uVar26 = 0;
            uVar27 = 0;
            psVar25 = local_180;
            for (psVar29 = (string *)*piVar28; psVar29 != (string *)(*piVar28 + piVar28[1] * 0x40);
                psVar29 = psVar29 + 0x40) {
              if ((*(int *)(psVar29 + 0x1c) == 0) || ((*(uint *)(psVar29 + 0x38) & 4) != 0)) {
                if (*(void **)(psVar29 + 0x24) != (void *)0x0) {
                  operator_delete__(*(void **)(psVar29 + 0x24));
                }
              }
              else {
                uVar11 = 0;
                psVar15 = *(short **)(psVar29 + 0x24);
                uVar4 = (ulonglong)(*(uint *)(psVar29 + 0x28) >> 1);
                if (uVar4 != 0) {
                  sVar5 = (short)uVar26;
                  if (8 < uVar4) {
                    uVar31 = (uVar4 - 1 << 0x20) >> 0x23;
                    uVar7 = uVar4 - 8 & 0xffffffff;
                    while (uVar7 != 0) {
                      uVar24 = uVar24 + 8;
                      uVar11 = uVar11 + 8;
                      *psVar25 = *psVar15 + sVar5;
                      psVar25[1] = psVar15[1] + sVar5;
                      psVar25[2] = psVar15[2] + sVar5;
                      psVar25[3] = psVar15[3] + sVar5;
                      psVar25[4] = psVar15[4] + sVar5;
                      psVar25[5] = psVar15[5] + sVar5;
                      psVar25[6] = psVar15[6] + sVar5;
                      psVar6 = psVar15 + 7;
                      psVar15 = psVar15 + 8;
                      psVar25[7] = *psVar6 + sVar5;
                      psVar25 = psVar25 + 8;
                      uVar31 = uVar31 - 1;
                      uVar7 = uVar31;
                    }
                  }
                  lVar8 = uVar4 - uVar11;
                  if ((uVar11 & 0xffffffff) < uVar4) {
                    do {
                      sVar1 = *psVar15;
                      psVar15 = psVar15 + 1;
                      *psVar25 = sVar1 + sVar5;
                      psVar25 = psVar25 + 1;
                      uVar24 = uVar24 + 1;
                      lVar8 = lVar8 + -1;
                    } while (lVar8 != 0);
                  }
                }
                operator_delete__(*(void **)(psVar29 + 0x24));
                uVar3 = *(uint *)(psVar29 + 0x1c);
                uVar26 = uVar26 + (ulonglong)uVar3 / (ulonglong)g_vertexStride & 0xffff;
                if (uVar27 < uVar3) {
                  uVar27 = uVar3;
                  unaff_r26 = psVar29;
                }
              }
            }
            if (((uVar23 & 0xffffffff) != (uVar18 & 0xffffffff)) ||
               ((ulonglong)uVar24 != (uVar10 & 0xffffffff))) {
              std::string::string(asStack_154,"");
              std::string::string(asStack_148,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar9 - 0xf8,4,uVar9 - 0x154,0,uVar9 - 0x148);
              poVar16 = std::operator<<(aoStack_d8,"createGeom:");
              poVar16 = std::operator<<(poVar16,lVar12 + 0x34);
              poVar16 = std::operator<<(poVar16," vertexCount:");
              poVar16 = (ostream *)std::ostream::operator<<(poVar16,(uint)uVar18);
              poVar16 = std::operator<<(poVar16," written:");
              poVar16 = (ostream *)std::ostream::operator<<(poVar16,(uint)uVar23);
              poVar16 = std::operator<<(poVar16," indexCount:");
              poVar16 = (ostream *)std::ostream::operator<<(poVar16,(uint)uVar10);
              poVar16 = std::operator<<(poVar16," written:");
              std::ostream::operator<<(poVar16,uVar24);
              Debug::~Debug(aDStack_f8);
              std::string::~string(asStack_148);
              std::string::~string(asStack_154);
            }
            psVar29 = (string *)*piVar28;
            (**(code **)(**(int **)(psVar29 + 0x20) + 0x10))();
            if ((uint)piVar28[1] < 5) {
              std::string::assign(psVar29,unaff_r26);
            }
            else {
              std::string::assign(psVar29,"/StandardMesh/SimplifiedMesh/SimplifiedMesh_Material0");
            }
            *(undefined4 *)(psVar29 + 0x38) = 0;
            uVar10 = (ulonglong)(uint)piVar28[1];
            if (uVar10 == 0) {
              local_138 = 0;
              local_134 = 0;
              local_130 = 0;
              local_12c = (int *)0x0;
              local_124 = (int *)0x0;
              local_118 = (int *)0x0;
              local_10c = (float)dVar32;
              local_108 = (float)dVar32;
              local_104 = (float)dVar32;
              local_190 = local_190 & 0xffffff;
              std::
              __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
              ::append(piVar28,1,lVar20,local_190);
              if (local_118 != (int *)0x0) {
                (**(code **)(*local_118 + 4))();
              }
              if (local_124 != (int *)0x0) {
                (**(code **)(*local_124 + 4))();
              }
              if (local_12c != (int *)0x0) {
                (**(code **)(*local_12c + 4))();
              }
              std::string::~string((string *)&local_138);
            }
            else if (1 < uVar10) {
              local_18c = local_18c & 0xffffff;
              std::
              __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
              ::erase_at_end(piVar28,uVar10 - 1,local_18c);
            }
          }
          iVar30 = iVar30 + 0xc;
        }
      }
      return 1;
    }
    cVar17 = (**(code **)(*(int *)this + 0xb0))(lVar12,lVar20,uVar10,uVar18);
    if (cVar17 == '\0') break;
    if (DAT_009c6ea0 == '\0') {
      uVar21 = uVar21 + 1;
      uVar10 = uVar10 + 0xc;
    }
    if ((this[0xd4] !=
         (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
          )0x0) ||
       ((cVar17 = (**(code **)(*(int *)this + 0xc0))(lVar12), cVar17 == '\0' &&
        ((int)DAT_009c6e9c < 100)))) {
      DAT_009c6ea0 = '\x01';
    }
    uVar18 = uVar18 + 1;
  }
  return 0;
}


