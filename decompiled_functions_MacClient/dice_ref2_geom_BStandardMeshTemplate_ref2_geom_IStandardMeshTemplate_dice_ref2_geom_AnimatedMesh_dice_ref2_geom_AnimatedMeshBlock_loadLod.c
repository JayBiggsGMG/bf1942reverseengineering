/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>::loadLod
 * Entry: 0085fdf4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0085fe98) */
/* WARNING: Removing unreachable block (ram,0x008600dc) */
/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >&, unsigned int) */

undefined8
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadLod(IStream *param_1,vector *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  string *psVar4;
  ushort *puVar5;
  int iVar7;
  char cVar15;
  int iVar8;
  undefined4 uVar9;
  ostream *poVar10;
  int *piVar11;
  ulong uVar12;
  void *pvVar13;
  int iVar14;
  ulonglong uVar6;
  uint *puVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint uVar19;
  ulonglong uVar20;
  int iVar21;
  string *psVar22;
  uint *puVar23;
  int iVar24;
  double dVar25;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  ulong local_1b4;
  int local_1b0;
  int local_1ac [6];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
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
  int *local_12c;
  int iStack_128;
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int *local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  uint auStack_100 [2];
  Debug aDStack_f8 [32];
  undefined1 auStack_d8 [216];
  
  lVar17 = (longlong)(int)param_1;
  if (DAT_009c3b6c == '\0') {
    io::read((IStream *)param_2,&local_1b4);
    std::
    __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
    ::resize((__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
              *)param_3,local_1b4);
    local_1ac[3] = 0;
    local_1ac[4] = 0;
    local_1ac[5] = 0;
    if (local_1b4 != 0) {
      local_148 = 0;
      local_144 = 0;
      local_140 = 0;
      local_13c = 0;
      local_1bc = local_1bc & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
                (local_1ac + 3,local_1b4,&local_148,local_1bc);
    }
    uVar20 = 0;
    if ((StandardMeshTemplate::m_simplifyMeshes == 0) ||
       (cVar15 = (**(code **)(*(int *)param_1 + 0xc0))(lVar17), cVar15 != '\0')) {
      std::string::string(asStack_194,"StandardMesh/");
      std::operator+(asStack_188,asStack_194,lVar17 + 0x34);
      std::string::string(asStack_17c,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_188,0,0,asStack_17c);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_188);
      std::string::~string(asStack_194);
    }
    else {
      uVar20 = 1;
    }
    iVar7 = 0;
    iVar24 = 0;
    uVar18 = 0x7afe18;
    for (uVar19 = 0; uVar19 < local_1b4; uVar19 = uVar19 + 1) {
      psVar22 = (string *)(*(int *)param_3 + iVar7);
      puVar23 = (uint *)(local_1ac[3] + iVar24);
      io::read((IStream *)param_2,psVar22);
      io::read((IStream *)param_2,psVar22 + 0x2c,0xc);
      psVar4 = psVar22 + 0x38;
      iVar8 = 3;
      while( true ) {
        bVar1 = iVar8 == 0;
        iVar8 = iVar8 + -1;
        psVar4 = psVar4 + -4;
        if (bVar1) break;
        uVar3 = *(uint *)psVar4;
        *(uint *)psVar4 =
             uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
      }
      io::read((IStream *)param_2,(int *)(psVar22 + 0x10));
      io::read((IStream *)param_2,puVar23);
      io::read((IStream *)param_2,puVar23 + 1);
      io::read((IStream *)param_2,puVar23 + 2);
      io::read((IStream *)param_2,puVar23 + 3);
      io::read((IStream *)param_2,(uint *)(psVar22 + 0x38));
      DAT_009c3b68 = puVar23[2];
      *(uint *)(psVar22 + 0x3c) = puVar23[3];
      cVar15 = (**(code **)(*(int *)param_1 + 0xc0))(lVar17);
      if (cVar15 == '\0') {
        if (uVar20 == 0) {
          uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,*puVar23,puVar23[2]);
          if (*(int **)(psVar22 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(psVar22 + 0x14) + 4))();
            *(undefined4 *)(psVar22 + 0x14) = 0;
          }
          *(undefined4 *)(psVar22 + 0x14) = uVar9;
          uVar9 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,puVar23[3]);
          if (*(int **)(psVar22 + 0x20) != (int *)0x0) {
            (**(code **)(**(int **)(psVar22 + 0x20) + 4))();
            *(undefined4 *)(psVar22 + 0x20) = 0;
          }
          *(undefined4 *)(psVar22 + 0x20) = uVar9;
        }
        else {
          if (((uVar19 != 0) && (g_vertexStride != puVar23[1])) && (g_vertexFormat != *puVar23)) {
            std::string::string(asStack_170,"");
            std::string::string(asStack_164,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_170,0,asStack_164);
            poVar10 = std::operator<<(auStack_d8,lVar17 + 0x34);
            poVar10 = std::operator<<(poVar10," format diff. ");
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,g_vertexStride);
            poVar10 = std::operator<<(poVar10,(char *)((int)uVar18 + 0x5e48));
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,puVar23[1]);
            poVar10 = std::operator<<(poVar10," : ");
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,g_vertexFormat);
            poVar10 = std::operator<<(poVar10," !=  ");
            std::ostream::operator<<(poVar10,*puVar23);
            Debug::~Debug(aDStack_f8);
            std::string::~string(asStack_164);
            std::string::~string(asStack_170);
          }
          g_vertexStride = puVar23[1];
          g_vertexFormat = *puVar23;
        }
      }
      else {
        uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,0xc,*puVar23,puVar23[2]);
        if (*(int **)(psVar22 + 0x14) != (int *)0x0) {
          (**(code **)(**(int **)(psVar22 + 0x14) + 4))();
          *(undefined4 *)(psVar22 + 0x14) = 0;
        }
        *(undefined4 *)(psVar22 + 0x14) = uVar9;
        uVar9 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,4,0,puVar23[3]);
        if (*(int **)(psVar22 + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)(psVar22 + 0x20) + 4))();
          *(undefined4 *)(psVar22 + 0x20) = 0;
        }
        *(undefined4 *)(psVar22 + 0x20) = uVar9;
      }
      iVar7 = iVar7 + 0x78;
      iVar24 = iVar24 + 0x10;
    }
    piVar11 = (int *)0x0;
    if (uVar20 == 0) {
      piVar11 = (int *)(**(code **)(*rend::renderer + 0x18))();
    }
    iVar24 = 0;
    iVar7 = 0;
    for (uVar19 = 0; uVar19 < local_1b4; uVar19 = uVar19 + 1) {
      iVar21 = *(int *)param_3 + iVar24;
      *(undefined4 *)(iVar21 + 0x18) = 0;
      iVar8 = local_1ac[3] + iVar7;
      *(undefined4 *)(iVar21 + 0x24) = 0;
      *(undefined4 *)(iVar21 + 0x1c) = 0;
      *(undefined4 *)(iVar21 + 0x28) = 0;
      if ((uVar20 & 0xffffffff) == 0) {
        if ((*(int *)(iVar21 + 0x14) == 0) ||
           ((piVar11 != (int *)0x0 &&
            (cVar15 = (**(code **)(*piVar11 + 0x34))(piVar11), cVar15 != '\0')))) {
          (**(code **)(*(int *)param_2 + 0x14))
                    (param_2,(longlong)*(int *)(iVar8 + 8) * (longlong)*(int *)(iVar8 + 4));
          (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(iVar8 + 0xc) << 1);
        }
        else {
          cVar15 = (**(code **)(*(int *)param_1 + 0xc0))(lVar17);
          if (cVar15 == '\0') {
            uVar12 = *(int *)(iVar8 + 8) * *(int *)(iVar8 + 4);
            *(ulong *)(iVar21 + 0x1c) = uVar12;
            pvVar13 = operator_new__(uVar12);
            *(void **)(iVar21 + 0x18) = pvVar13;
            (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar13,*(undefined4 *)(iVar21 + 0x1c));
            uVar3 = *(uint *)(iVar21 + 0x1c) >> 2;
            puVar23 = (uint *)(*(int *)(iVar21 + 0x18) + (*(uint *)(iVar21 + 0x1c) & 0xfffffffc));
            while( true ) {
              bVar1 = uVar3 == 0;
              uVar3 = uVar3 - 1;
              puVar23 = puVar23 + -1;
              if (bVar1) break;
              uVar2 = *puVar23;
              *puVar23 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18
              ;
            }
            uVar12 = *(int *)(iVar8 + 0xc) << 1;
            *(ulong *)(iVar21 + 0x28) = uVar12;
            pvVar13 = operator_new__(uVar12);
            *(void **)(iVar21 + 0x24) = pvVar13;
            (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar13,*(undefined4 *)(iVar21 + 0x28));
            iVar8 = *(int *)(iVar8 + 0xc);
            puVar5 = (ushort *)(*(int *)(iVar21 + 0x24) + iVar8 * 2);
            while( true ) {
              bVar1 = iVar8 == 0;
              iVar8 = iVar8 + -1;
              puVar5 = puVar5 + -1;
              if (bVar1) break;
              *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
            }
          }
          else {
            (**(code **)(**(int **)(iVar21 + 0x14) + 0xc))(*(int **)(iVar21 + 0x14),&local_1b0,0,0);
            (**(code **)(*(int *)param_2 + 0xc))
                      (param_2,local_1b0,
                       (longlong)*(int *)(iVar8 + 8) * (longlong)*(int *)(iVar8 + 4));
            uVar3 = *(int *)(iVar8 + 8) * *(int *)(iVar8 + 4);
            uVar6 = ((ulonglong)uVar3 << 0x20) >> 0x22;
            puVar23 = (uint *)(local_1b0 + (uVar3 & 0xfffffffc));
            while( true ) {
              iVar14 = (int)uVar6;
              uVar6 = uVar6 - 1;
              puVar23 = puVar23 + -1;
              if (iVar14 == 0) break;
              uVar3 = *puVar23;
              *puVar23 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18
              ;
            }
            (**(code **)(**(int **)(iVar21 + 0x14) + 0x10))(*(int **)(iVar21 + 0x14),1);
            (**(code **)(**(int **)(iVar21 + 0x20) + 0xc))(*(int **)(iVar21 + 0x20),&local_1b0,0,0);
            (**(code **)(*(int *)param_2 + 0xc))(param_2,local_1b0,*(int *)(iVar8 + 0xc) << 1);
            iVar8 = *(int *)(iVar8 + 0xc);
            puVar5 = (ushort *)(local_1b0 + iVar8 * 2);
            while( true ) {
              bVar1 = iVar8 == 0;
              iVar8 = iVar8 + -1;
              puVar5 = puVar5 + -1;
              if (bVar1) break;
              *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
            }
            (**(code **)(**(int **)(iVar21 + 0x20) + 0x10))();
          }
        }
      }
      else {
        uVar12 = *(int *)(iVar8 + 8) * *(int *)(iVar8 + 4);
        *(ulong *)(iVar21 + 0x1c) = uVar12;
        pvVar13 = operator_new__(uVar12);
        *(void **)(iVar21 + 0x18) = pvVar13;
        (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar13,*(undefined4 *)(iVar21 + 0x1c));
        uVar3 = *(uint *)(iVar21 + 0x1c) >> 2;
        puVar23 = (uint *)(*(int *)(iVar21 + 0x18) + (*(uint *)(iVar21 + 0x1c) & 0xfffffffc));
        while( true ) {
          bVar1 = uVar3 == 0;
          uVar3 = uVar3 - 1;
          puVar23 = puVar23 + -1;
          if (bVar1) break;
          uVar2 = *puVar23;
          *puVar23 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
        uVar12 = *(int *)(iVar8 + 0xc) << 1;
        *(ulong *)(iVar21 + 0x28) = uVar12;
        pvVar13 = operator_new__(uVar12);
        *(void **)(iVar21 + 0x24) = pvVar13;
        (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar13,*(undefined4 *)(iVar21 + 0x28));
        iVar8 = *(int *)(iVar8 + 0xc);
        puVar5 = (ushort *)(*(int *)(iVar21 + 0x24) + iVar8 * 2);
        while( true ) {
          bVar1 = iVar8 == 0;
          iVar8 = iVar8 + -1;
          puVar5 = puVar5 + -1;
          if (bVar1) break;
          *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
        }
      }
      iVar24 = iVar24 + 0x78;
      iVar7 = iVar7 + 0x10;
    }
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EED2Ev
              (local_1ac + 3);
  }
  else {
    io::read((IStream *)param_2,&local_1b8);
    local_1ac[0] = 0;
    local_1ac[1] = 0;
    local_1ac[2] = 0;
    if (local_1b8 != 0) {
      local_158 = 0;
      local_154 = 0;
      local_150 = 0;
      local_14c = 0;
      local_1c0 = local_1c0 & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
                (local_1ac,local_1b8,&local_158,local_1c0);
    }
    uVar19 = 0;
    lVar17 = 0;
    if (local_1b8 != 0) {
      dVar25 = 0.0;
      for (; uVar19 < local_1b8; uVar19 = uVar19 + 1) {
        local_138 = 0;
        puVar16 = (uint *)(local_1ac[0] + (int)lVar17);
        local_134 = 0;
        local_130 = 0;
        local_12c = (int *)0x0;
        local_124 = (int *)0x0;
        local_118 = (int *)0x0;
        local_10c = (float)dVar25;
        local_108 = (float)dVar25;
        local_104 = (float)dVar25;
        local_120 = 0;
        local_114 = 0;
        local_11c = 0;
        local_110 = 0;
        io::read((IStream *)param_2,(string *)&local_138);
        io::read((IStream *)param_2,&local_10c,0xc);
        puVar23 = auStack_100;
        iVar7 = 3;
        while( true ) {
          bVar1 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          puVar23 = puVar23 + -1;
          if (bVar1) break;
          uVar3 = *puVar23;
          *puVar23 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
        }
        io::read((IStream *)param_2,&iStack_128);
        io::read((IStream *)param_2,puVar16);
        io::read((IStream *)param_2,puVar16 + 1);
        io::read((IStream *)param_2,puVar16 + 2);
        io::read((IStream *)param_2,puVar16 + 3);
        io::read((IStream *)param_2,auStack_100);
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
        lVar17 = lVar17 + 0x10;
      }
    }
    lVar17 = 0;
    for (uVar19 = 0; uVar19 < local_1b8; uVar19 = uVar19 + 1) {
      iVar7 = local_1ac[0] + (int)lVar17;
      (**(code **)(*(int *)param_2 + 0x14))
                (param_2,(longlong)*(int *)(iVar7 + 8) * (longlong)*(int *)(iVar7 + 4));
      (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(iVar7 + 0xc) << 1);
      lVar17 = lVar17 + 0x10;
    }
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EED2Ev
              (local_1ac);
  }
  return 1;
}


