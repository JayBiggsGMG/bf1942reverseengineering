/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>::loadLods
 * Entry: 00860900
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadLods(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadLods(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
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
  longlong lVar11;
  char cVar16;
  int iVar12;
  undefined4 uVar13;
  short *psVar14;
  ostream *poVar15;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  short *psVar24;
  ulonglong uVar25;
  uint uVar26;
  __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *this_00;
  string *unaff_r26;
  string *psVar27;
  int iVar28;
  ulonglong uVar29;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  void *local_13c;
  short *local_138;
  void *local_134;
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [16];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  lVar8 = (longlong)(int)param_1;
  lVar11 = (longlong)(int)this;
  io::read(param_1,&local_140);
  uVar17 = (ulonglong)local_140;
  local_150 = (uint)local_150._1_3_;
  uVar9 = (ulonglong)*(uint *)(this + 0x88);
  if (uVar9 < uVar17) {
    std::
    __vec_deleter<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::append(lVar11 + 0x84,uVar17 - uVar9,local_150);
  }
  else if (uVar17 < uVar9) {
    local_148 = local_148 & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::erase_at_end(lVar11 + 0x84,uVar9 - uVar17,local_148);
  }
  DAT_009c3b6c = '\0';
  DAT_009c3b68 = &DAT_0098967f;
  uVar19 = 0;
  uVar17 = 0;
  uVar9 = (ulonglong)*(uint *)(this + 0x84);
  while( true ) {
    if ((ulonglong)local_140 <= (uVar17 & 0xffffffff)) {
      if ((uVar19 < local_140) && (uVar19 != 1)) {
        *(undefined4 *)(this + uVar19 * 4 + 0xa8) = *(undefined4 *)(this + local_140 * 4 + 0xa8);
      }
      local_14c = (uint)local_14c._1_3_;
      uVar23 = *(uint *)(this + 0x88);
      if (uVar23 < uVar19) {
        std::
        __vec_deleter<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
        ::append(lVar11 + 0x84,uVar19 - uVar23,local_14c);
      }
      else if (uVar19 < uVar23) {
        local_144 = local_144 & 0xffffff;
        std::
        __vec_deleter<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
        ::erase_at_end(lVar11 + 0x84,uVar23 - uVar19,local_144);
      }
      cVar16 = (**(code **)(*(int *)this + 0xc0))(lVar11);
      if (cVar16 == '\0') {
        uVar9 = ZEXT48("");
        iVar28 = 0;
        for (iVar20 = 0; iVar20 < (int)uVar19; iVar20 = iVar20 + 1) {
          this_00 = (__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                     *)(*(int *)(this + 0x84) + iVar28);
          if (StandardMeshTemplate::m_simplifyMeshes == 0) {
            for (iVar18 = *(int *)this_00; iVar18 != *(int *)this_00 + *(int *)(this_00 + 4) * 0x78;
                iVar18 = iVar18 + 0x78) {
              if (*(int *)(iVar18 + 0x18) != 0) {
                (**(code **)(**(int **)(iVar18 + 0x14) + 0xc))
                          (*(int **)(iVar18 + 0x14),&local_134,0,0);
                _memcpy(local_134,*(void **)(iVar18 + 0x18),*(size_t *)(iVar18 + 0x1c));
                (**(code **)(**(int **)(iVar18 + 0x14) + 0x10))(*(int **)(iVar18 + 0x14),1);
                operator_delete__(*(void **)(iVar18 + 0x18));
                (**(code **)(**(int **)(iVar18 + 0x20) + 0xc))
                          (*(int **)(iVar18 + 0x20),&local_134,0,0);
                _memcpy(local_134,*(void **)(iVar18 + 0x24),*(size_t *)(iVar18 + 0x28));
                (**(code **)(**(int **)(iVar18 + 0x20) + 0x10))();
                operator_delete__(*(void **)(iVar18 + 0x24));
              }
            }
          }
          else {
            uVar17 = 0;
            iVar18 = *(int *)this_00;
            uVar21 = 0;
            iVar12 = iVar18 + *(int *)(this_00 + 4) * 0x78;
            for (; iVar18 != iVar12; iVar18 = iVar18 + 0x78) {
              if ((*(int *)(iVar18 + 0x18) != 0) && ((*(uint *)(iVar18 + 0x38) & 4) == 0)) {
                uVar17 = uVar17 + (*(uint *)(iVar18 + 0x28) >> 1);
                uVar21 = uVar21 + (ulonglong)*(uint *)(iVar18 + 0x1c) / (ulonglong)g_vertexStride;
              }
            }
            std::string::string(asStack_130,"StandardMesh/");
            std::operator+(asStack_124,asStack_130,lVar11 + 0x34);
            std::string::string(asStack_118,"");
            (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_124,0,0,asStack_118);
            std::string::~string(asStack_118);
            std::string::~string(asStack_124);
            std::string::~string(asStack_130);
            iVar18 = *(int *)this_00;
            uVar13 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,g_vertexFormat,uVar21);
            if (*(int **)(iVar18 + 0x14) != (int *)0x0) {
              (**(code **)(**(int **)(iVar18 + 0x14) + 4))();
              *(undefined4 *)(iVar18 + 0x14) = 0;
            }
            *(undefined4 *)(iVar18 + 0x14) = uVar13;
            uVar13 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,uVar17);
            if (*(int **)(iVar18 + 0x20) != (int *)0x0) {
              (**(code **)(**(int **)(iVar18 + 0x20) + 4))();
              *(undefined4 *)(iVar18 + 0x20) = 0;
            }
            *(undefined4 *)(iVar18 + 0x20) = uVar13;
            (**(code **)(*rend::renderer + 0x18))();
            uVar22 = 0;
            uVar23 = 0;
            (**(code **)(**(int **)(iVar18 + 0x14) + 0xc))(*(int **)(iVar18 + 0x14),&local_13c,0,0);
            for (iVar18 = *(int *)this_00; iVar12 = *(int *)this_00,
                iVar18 != iVar12 + *(int *)(this_00 + 4) * 0x78; iVar18 = iVar18 + 0x78) {
              pvVar2 = *(void **)(iVar18 + 0x18);
              if ((pvVar2 == (void *)0x0) || ((*(uint *)(iVar18 + 0x38) & 4) != 0)) {
                if (pvVar2 != (void *)0x0) {
                  operator_delete__(pvVar2);
                }
              }
              else {
                _memcpy(local_13c,pvVar2,*(size_t *)(iVar18 + 0x1c));
                local_13c = (void *)((int)local_13c + *(int *)(iVar18 + 0x1c));
                uVar22 = uVar22 + (ulonglong)*(uint *)(iVar18 + 0x1c) / (ulonglong)g_vertexStride;
                operator_delete__(*(void **)(iVar18 + 0x18));
              }
            }
            (**(code **)(**(int **)(iVar12 + 0x14) + 0x10))(*(int **)(iVar12 + 0x14),1);
            (**(code **)(**(int **)(iVar12 + 0x20) + 0xc))(*(int **)(iVar12 + 0x20),&local_138,0,0);
            uVar25 = 0;
            uVar26 = 0;
            psVar24 = local_138;
            for (psVar27 = *(string **)this_00;
                psVar27 != (string *)(*(int *)this_00 + *(int *)(this_00 + 4) * 0x78);
                psVar27 = psVar27 + 0x78) {
              if ((*(int *)(psVar27 + 0x1c) == 0) || ((*(uint *)(psVar27 + 0x38) & 4) != 0)) {
                if (*(void **)(psVar27 + 0x24) != (void *)0x0) {
                  operator_delete__(*(void **)(psVar27 + 0x24));
                }
              }
              else {
                uVar10 = 0;
                psVar14 = *(short **)(psVar27 + 0x24);
                uVar4 = (ulonglong)(*(uint *)(psVar27 + 0x28) >> 1);
                if (uVar4 != 0) {
                  sVar5 = (short)uVar25;
                  if (8 < uVar4) {
                    uVar29 = (uVar4 - 1 << 0x20) >> 0x23;
                    uVar7 = uVar4 - 8 & 0xffffffff;
                    while (uVar7 != 0) {
                      uVar23 = uVar23 + 8;
                      uVar10 = uVar10 + 8;
                      *psVar24 = *psVar14 + sVar5;
                      psVar24[1] = psVar14[1] + sVar5;
                      psVar24[2] = psVar14[2] + sVar5;
                      psVar24[3] = psVar14[3] + sVar5;
                      psVar24[4] = psVar14[4] + sVar5;
                      psVar24[5] = psVar14[5] + sVar5;
                      psVar24[6] = psVar14[6] + sVar5;
                      psVar6 = psVar14 + 7;
                      psVar14 = psVar14 + 8;
                      psVar24[7] = *psVar6 + sVar5;
                      psVar24 = psVar24 + 8;
                      uVar29 = uVar29 - 1;
                      uVar7 = uVar29;
                    }
                  }
                  lVar8 = uVar4 - uVar10;
                  if ((uVar10 & 0xffffffff) < uVar4) {
                    do {
                      sVar1 = *psVar14;
                      psVar14 = psVar14 + 1;
                      *psVar24 = sVar1 + sVar5;
                      psVar24 = psVar24 + 1;
                      uVar23 = uVar23 + 1;
                      lVar8 = lVar8 + -1;
                    } while (lVar8 != 0);
                  }
                }
                operator_delete__(*(void **)(psVar27 + 0x24));
                uVar3 = *(uint *)(psVar27 + 0x1c);
                uVar25 = uVar25 + (ulonglong)uVar3 / (ulonglong)g_vertexStride & 0xffff;
                if (uVar26 < uVar3) {
                  uVar26 = uVar3;
                  unaff_r26 = psVar27;
                }
              }
            }
            if (((uVar22 & 0xffffffff) != (uVar21 & 0xffffffff)) ||
               ((ulonglong)uVar23 != (uVar17 & 0xffffffff))) {
              std::string::string(asStack_10c,"");
              std::string::string(asStack_100,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_10c,0,asStack_100)
              ;
              poVar15 = std::operator<<(aoStack_d0,"createGeom:");
              poVar15 = std::operator<<(poVar15,lVar11 + 0x34);
              poVar15 = std::operator<<(poVar15," vertexCount:");
              poVar15 = (ostream *)std::ostream::operator<<(poVar15,(uint)uVar21);
              poVar15 = std::operator<<(poVar15,(char *)((int)&dysymtab_command_0000364c.iundefsym +
                                                        (int)uVar9));
              poVar15 = (ostream *)std::ostream::operator<<(poVar15,(uint)uVar22);
              poVar15 = std::operator<<(poVar15," indexCount:");
              poVar15 = (ostream *)std::ostream::operator<<(poVar15,(uint)uVar17);
              poVar15 = std::operator<<(poVar15,(char *)((int)&dysymtab_command_0000364c.iundefsym +
                                                        (int)uVar9));
              std::ostream::operator<<(poVar15,uVar23);
              Debug::~Debug(aDStack_f0);
              std::string::~string(asStack_100);
              std::string::~string(asStack_10c);
            }
            psVar27 = *(string **)this_00;
            (**(code **)(**(int **)(psVar27 + 0x20) + 0x10))();
            if (*(uint *)(this_00 + 4) < 5) {
              std::string::assign(psVar27,unaff_r26);
            }
            else {
              std::string::assign(psVar27,"/StandardMesh/SimplifiedMesh/SimplifiedMesh_Material0");
            }
            *(undefined4 *)(psVar27 + 0x38) = 0;
            std::
            __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
            ::resize(this_00,1);
          }
          iVar28 = iVar28 + 0xc;
        }
      }
      return 1;
    }
    cVar16 = (**(code **)(*(int *)this + 0xb0))(lVar11,lVar8,uVar9,uVar17);
    if (cVar16 == '\0') break;
    if (DAT_009c3b6c == '\0') {
      uVar19 = uVar19 + 1;
      uVar9 = uVar9 + 0xc;
    }
    if ((this[0xd4] !=
         (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
          )0x0) ||
       ((cVar16 = (**(code **)(*(int *)this + 0xc0))(lVar11), cVar16 == '\0' &&
        ((int)DAT_009c3b68 < 100)))) {
      DAT_009c3b6c = '\x01';
    }
    uVar17 = uVar17 + 1;
  }
  return 0;
}


