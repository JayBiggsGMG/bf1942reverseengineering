/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadLod
 * Entry: 0086b8cc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0086b970) */
/* WARNING: Removing unreachable block (ram,0x0086bc78) */
/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >&, unsigned int) */

undefined8
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadLod(IStream *param_1,vector *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  string *psVar4;
  ushort *puVar5;
  int iVar6;
  char cVar14;
  int iVar7;
  undefined4 uVar8;
  ostream *poVar9;
  int *piVar10;
  ulong uVar11;
  void *pvVar12;
  int iVar13;
  uint *puVar16;
  ulonglong uVar15;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  string *psVar21;
  uint *puVar22;
  int iVar23;
  double dVar24;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  int local_1f8;
  int local_1f4 [6];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  int *local_174;
  int iStack_170;
  int *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  float local_154;
  float local_150;
  float local_14c;
  uint auStack_148 [2];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int *local_134;
  int *local_12c;
  int *local_120;
  float local_114;
  float local_110;
  float local_10c;
  Debug aDStack_100 [32];
  undefined1 auStack_e0 [224];
  
  lVar18 = (longlong)(int)param_1;
  if (DAT_009c6ea0 == '\0') {
    io::read((IStream *)param_2,&local_1fc);
    uVar17 = (ulonglong)local_1fc;
    uVar15 = (ulonglong)*(uint *)(param_3 + 4);
    if (uVar15 < uVar17) {
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      local_134 = (int *)0x0;
      local_12c = (int *)0x0;
      local_120 = (int *)0x0;
      local_114 = 0.0;
      local_110 = 0.0;
      local_10c = 0.0;
      local_20c = local_20c & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
      ::append(param_3,uVar17 - uVar15,&local_140,local_20c);
      if (local_120 != (int *)0x0) {
        (**(code **)(*local_120 + 4))();
      }
      if (local_12c != (int *)0x0) {
        (**(code **)(*local_12c + 4))();
      }
      if (local_134 != (int *)0x0) {
        (**(code **)(*local_134 + 4))();
      }
      std::string::~string((string *)&local_140);
    }
    else if (uVar17 < uVar15) {
      local_208 = local_208 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
      ::erase_at_end(param_3,uVar15 - uVar17,local_208);
    }
    local_1f4[3] = 0;
    local_1f4[4] = 0;
    local_1f4[5] = 0;
    if (local_1fc != 0) {
      local_190 = 0;
      local_18c = 0;
      local_188 = 0;
      local_184 = 0;
      local_204 = local_204 & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
                (local_1f4 + 3,local_1fc,&local_190,local_204);
    }
    uVar15 = 0;
    if ((StandardMeshTemplate::m_simplifyMeshes == 0) ||
       (cVar14 = (**(code **)(*(int *)param_1 + 0xc0))(lVar18), cVar14 != '\0')) {
      std::string::string(asStack_1dc,"StandardMesh/");
      std::operator+(asStack_1d0,asStack_1dc,lVar18 + 0x34);
      std::string::string(asStack_1c4,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_1d0,0,0,asStack_1c4);
      std::string::~string(asStack_1c4);
      std::string::~string(asStack_1d0);
      std::string::~string(asStack_1dc);
    }
    else {
      uVar15 = 1;
    }
    iVar6 = 0;
    iVar23 = 0;
    uVar17 = ZEXT48("ent!");
    for (uVar19 = 0; uVar19 < local_1fc; uVar19 = uVar19 + 1) {
      psVar21 = (string *)(*(int *)param_3 + iVar6);
      puVar22 = (uint *)(local_1f4[3] + iVar23);
      io::read((IStream *)param_2,psVar21);
      io::read((IStream *)param_2,psVar21 + 0x2c,0xc);
      psVar4 = psVar21 + 0x38;
      iVar7 = 3;
      while( true ) {
        bVar1 = iVar7 == 0;
        iVar7 = iVar7 + -1;
        psVar4 = psVar4 + -4;
        if (bVar1) break;
        uVar3 = *(uint *)psVar4;
        *(uint *)psVar4 =
             uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
      }
      io::read((IStream *)param_2,(int *)(psVar21 + 0x10));
      io::read((IStream *)param_2,puVar22);
      io::read((IStream *)param_2,puVar22 + 1);
      io::read((IStream *)param_2,puVar22 + 2);
      io::read((IStream *)param_2,puVar22 + 3);
      io::read((IStream *)param_2,(uint *)(psVar21 + 0x38));
      DAT_009c6e9c = puVar22[2];
      *(uint *)(psVar21 + 0x3c) = puVar22[3];
      cVar14 = (**(code **)(*(int *)param_1 + 0xc0))(lVar18);
      if (cVar14 == '\0') {
        if (uVar15 == 0) {
          uVar8 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,*puVar22,puVar22[2]);
          if (*(int **)(psVar21 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(psVar21 + 0x14) + 4))();
            *(undefined4 *)(psVar21 + 0x14) = 0;
          }
          *(undefined4 *)(psVar21 + 0x14) = uVar8;
          uVar8 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,puVar22[3]);
          if (*(int **)(psVar21 + 0x20) != (int *)0x0) {
            (**(code **)(**(int **)(psVar21 + 0x20) + 4))();
            *(undefined4 *)(psVar21 + 0x20) = 0;
          }
          *(undefined4 *)(psVar21 + 0x20) = uVar8;
        }
        else {
          if (((uVar19 != 0) && (g_vertexStride != puVar22[1])) && (g_vertexFormat != *puVar22)) {
            std::string::string(asStack_1b8,"");
            std::string::string(asStack_1ac,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_100,4,asStack_1b8,0,asStack_1ac);
            poVar9 = std::operator<<(auStack_e0,lVar18 + 0x34);
            poVar9 = std::operator<<(poVar9," format diff. ");
            poVar9 = (ostream *)std::ostream::operator<<(poVar9,g_vertexStride);
            poVar9 = std::operator<<(poVar9,(char *)((int)uVar17 + -0x5c90));
            poVar9 = (ostream *)std::ostream::operator<<(poVar9,puVar22[1]);
            poVar9 = std::operator<<(poVar9," : ");
            poVar9 = (ostream *)std::ostream::operator<<(poVar9,g_vertexFormat);
            poVar9 = std::operator<<(poVar9," !=  ");
            std::ostream::operator<<(poVar9,*puVar22);
            Debug::~Debug(aDStack_100);
            std::string::~string(asStack_1ac);
            std::string::~string(asStack_1b8);
          }
          g_vertexStride = puVar22[1];
          g_vertexFormat = *puVar22;
        }
      }
      else {
        uVar8 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,0xc,*puVar22,puVar22[2]);
        if (*(int **)(psVar21 + 0x14) != (int *)0x0) {
          (**(code **)(**(int **)(psVar21 + 0x14) + 4))();
          *(undefined4 *)(psVar21 + 0x14) = 0;
        }
        *(undefined4 *)(psVar21 + 0x14) = uVar8;
        uVar8 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,4,0,puVar22[3]);
        if (*(int **)(psVar21 + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)(psVar21 + 0x20) + 4))();
          *(undefined4 *)(psVar21 + 0x20) = 0;
        }
        *(undefined4 *)(psVar21 + 0x20) = uVar8;
      }
      iVar6 = iVar6 + 0x40;
      iVar23 = iVar23 + 0x10;
    }
    piVar10 = (int *)0x0;
    if (uVar15 == 0) {
      piVar10 = (int *)(**(code **)(*rend::renderer + 0x18))();
    }
    iVar23 = 0;
    iVar6 = 0;
    for (uVar19 = 0; uVar19 < local_1fc; uVar19 = uVar19 + 1) {
      iVar20 = *(int *)param_3 + iVar23;
      *(undefined4 *)(iVar20 + 0x18) = 0;
      iVar7 = local_1f4[3] + iVar6;
      *(undefined4 *)(iVar20 + 0x24) = 0;
      *(undefined4 *)(iVar20 + 0x1c) = 0;
      *(undefined4 *)(iVar20 + 0x28) = 0;
      if ((uVar15 & 0xffffffff) == 0) {
        if ((*(int *)(iVar20 + 0x14) == 0) ||
           ((piVar10 != (int *)0x0 &&
            (cVar14 = (**(code **)(*piVar10 + 0x34))(piVar10), cVar14 != '\0')))) {
          (**(code **)(*(int *)param_2 + 0x14))
                    (param_2,(longlong)*(int *)(iVar7 + 8) * (longlong)*(int *)(iVar7 + 4));
          (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(iVar7 + 0xc) << 1);
        }
        else {
          cVar14 = (**(code **)(*(int *)param_1 + 0xc0))(lVar18);
          if (cVar14 == '\0') {
            uVar11 = *(int *)(iVar7 + 8) * *(int *)(iVar7 + 4);
            *(ulong *)(iVar20 + 0x1c) = uVar11;
            pvVar12 = operator_new__(uVar11);
            *(void **)(iVar20 + 0x18) = pvVar12;
            (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar12,*(undefined4 *)(iVar20 + 0x1c));
            uVar3 = *(uint *)(iVar20 + 0x1c) >> 2;
            puVar22 = (uint *)(*(int *)(iVar20 + 0x18) + (*(uint *)(iVar20 + 0x1c) & 0xfffffffc));
            while( true ) {
              bVar1 = uVar3 == 0;
              uVar3 = uVar3 - 1;
              puVar22 = puVar22 + -1;
              if (bVar1) break;
              uVar2 = *puVar22;
              *puVar22 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18
              ;
            }
            uVar11 = *(int *)(iVar7 + 0xc) << 1;
            *(ulong *)(iVar20 + 0x28) = uVar11;
            pvVar12 = operator_new__(uVar11);
            *(void **)(iVar20 + 0x24) = pvVar12;
            (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar12,*(undefined4 *)(iVar20 + 0x28));
            iVar7 = *(int *)(iVar7 + 0xc);
            puVar5 = (ushort *)(*(int *)(iVar20 + 0x24) + iVar7 * 2);
            while( true ) {
              bVar1 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              puVar5 = puVar5 + -1;
              if (bVar1) break;
              *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
            }
          }
          else {
            (**(code **)(**(int **)(iVar20 + 0x14) + 0xc))(*(int **)(iVar20 + 0x14),&local_1f8,0,0);
            (**(code **)(*(int *)param_2 + 0xc))
                      (param_2,local_1f8,
                       (longlong)*(int *)(iVar7 + 8) * (longlong)*(int *)(iVar7 + 4));
            uVar3 = *(int *)(iVar7 + 8) * *(int *)(iVar7 + 4);
            uVar17 = ((ulonglong)uVar3 << 0x20) >> 0x22;
            puVar22 = (uint *)(local_1f8 + (uVar3 & 0xfffffffc));
            while( true ) {
              iVar13 = (int)uVar17;
              uVar17 = uVar17 - 1;
              puVar22 = puVar22 + -1;
              if (iVar13 == 0) break;
              uVar3 = *puVar22;
              *puVar22 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18
              ;
            }
            (**(code **)(**(int **)(iVar20 + 0x14) + 0x10))(*(int **)(iVar20 + 0x14),1);
            (**(code **)(**(int **)(iVar20 + 0x20) + 0xc))(*(int **)(iVar20 + 0x20),&local_1f8,0,0);
            (**(code **)(*(int *)param_2 + 0xc))(param_2,local_1f8,*(int *)(iVar7 + 0xc) << 1);
            iVar7 = *(int *)(iVar7 + 0xc);
            puVar5 = (ushort *)(local_1f8 + iVar7 * 2);
            while( true ) {
              bVar1 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              puVar5 = puVar5 + -1;
              if (bVar1) break;
              *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
            }
            (**(code **)(**(int **)(iVar20 + 0x20) + 0x10))();
          }
        }
      }
      else {
        uVar11 = *(int *)(iVar7 + 8) * *(int *)(iVar7 + 4);
        *(ulong *)(iVar20 + 0x1c) = uVar11;
        pvVar12 = operator_new__(uVar11);
        *(void **)(iVar20 + 0x18) = pvVar12;
        (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar12,*(undefined4 *)(iVar20 + 0x1c));
        uVar3 = *(uint *)(iVar20 + 0x1c) >> 2;
        puVar22 = (uint *)(*(int *)(iVar20 + 0x18) + (*(uint *)(iVar20 + 0x1c) & 0xfffffffc));
        while( true ) {
          bVar1 = uVar3 == 0;
          uVar3 = uVar3 - 1;
          puVar22 = puVar22 + -1;
          if (bVar1) break;
          uVar2 = *puVar22;
          *puVar22 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
        uVar11 = *(int *)(iVar7 + 0xc) << 1;
        *(ulong *)(iVar20 + 0x28) = uVar11;
        pvVar12 = operator_new__(uVar11);
        *(void **)(iVar20 + 0x24) = pvVar12;
        (**(code **)(*(int *)param_2 + 0xc))(param_2,pvVar12,*(undefined4 *)(iVar20 + 0x28));
        iVar7 = *(int *)(iVar7 + 0xc);
        puVar5 = (ushort *)(*(int *)(iVar20 + 0x24) + iVar7 * 2);
        while( true ) {
          bVar1 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          puVar5 = puVar5 + -1;
          if (bVar1) break;
          *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
        }
      }
      iVar23 = iVar23 + 0x40;
      iVar6 = iVar6 + 0x10;
    }
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EED2Ev
              (local_1f4 + 3);
  }
  else {
    io::read((IStream *)param_2,&local_200);
    local_1f4[0] = 0;
    local_1f4[1] = 0;
    local_1f4[2] = 0;
    if (local_200 != 0) {
      local_1a0 = 0;
      local_19c = 0;
      local_198 = 0;
      local_194 = 0;
      local_210 = local_210 & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
                (local_1f4,local_200,&local_1a0,local_210);
    }
    uVar19 = 0;
    lVar18 = 0;
    if (local_200 != 0) {
      dVar24 = 0.0;
      for (; uVar19 < local_200; uVar19 = uVar19 + 1) {
        local_180 = 0;
        puVar16 = (uint *)(local_1f4[0] + (int)lVar18);
        local_17c = 0;
        local_178 = 0;
        local_174 = (int *)0x0;
        local_16c = (int *)0x0;
        local_160 = (int *)0x0;
        local_154 = (float)dVar24;
        local_150 = (float)dVar24;
        local_14c = (float)dVar24;
        local_168 = 0;
        local_15c = 0;
        local_164 = 0;
        local_158 = 0;
        io::read((IStream *)param_2,(string *)&local_180);
        io::read((IStream *)param_2,&local_154,0xc);
        puVar22 = auStack_148;
        iVar6 = 3;
        while( true ) {
          bVar1 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          puVar22 = puVar22 + -1;
          if (bVar1) break;
          uVar3 = *puVar22;
          *puVar22 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
        }
        io::read((IStream *)param_2,&iStack_170);
        io::read((IStream *)param_2,puVar16);
        io::read((IStream *)param_2,puVar16 + 1);
        io::read((IStream *)param_2,puVar16 + 2);
        io::read((IStream *)param_2,puVar16 + 3);
        io::read((IStream *)param_2,auStack_148);
        if (local_160 != (int *)0x0) {
          (**(code **)(*local_160 + 4))();
        }
        if (local_16c != (int *)0x0) {
          (**(code **)(*local_16c + 4))();
        }
        if (local_174 != (int *)0x0) {
          (**(code **)(*local_174 + 4))();
        }
        std::string::~string((string *)&local_180);
        lVar18 = lVar18 + 0x10;
      }
    }
    lVar18 = 0;
    for (uVar19 = 0; uVar19 < local_200; uVar19 = uVar19 + 1) {
      iVar6 = local_1f4[0] + (int)lVar18;
      (**(code **)(*(int *)param_2 + 0x14))
                (param_2,(longlong)*(int *)(iVar6 + 8) * (longlong)*(int *)(iVar6 + 4));
      (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(iVar6 + 0xc) << 1);
      lVar18 = lVar18 + 0x10;
    }
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EED2Ev
              (local_1f4);
  }
  return 1;
}


