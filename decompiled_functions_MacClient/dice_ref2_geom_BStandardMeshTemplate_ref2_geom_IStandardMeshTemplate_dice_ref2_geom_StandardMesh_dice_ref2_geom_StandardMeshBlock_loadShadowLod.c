/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadShadowLod
 * Entry: 0086b234
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0086b450) */
/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadShadowLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >&, unsigned int) */

undefined8
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadShadowLod(IStream *param_1,vector *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  string *psVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char cVar10;
  int iVar8;
  int iVar9;
  ulonglong uVar11;
  ulonglong uVar12;
  string *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  int local_c0;
  int local_bc [3];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [16];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int *local_6c;
  int *local_64;
  int *local_58;
  float local_4c;
  float local_48;
  float local_44;
  
  if (((ulonglong)(byte)param_1[0xf8] << 0x20) >> 0x27 == 0) {
    uVar11 = (ulonglong)(byte)param_1[0xf8] & 0x7f;
  }
  else {
    uVar11 = (ulonglong)*(uint *)(param_1 + 0xfc);
  }
  if (uVar11 == 0) {
    std::string::string(asStack_b0,"ShadowStandardMesh/");
    std::operator+(asStack_a4,asStack_b0,(longlong)(int)param_1 + 0x34);
    std::string::string(asStack_98,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_a4,0,0,asStack_98);
    std::string::~string(asStack_98);
    std::string::~string(asStack_a4);
    std::string::~string(asStack_b0);
  }
  else {
    std::string::string(asStack_98,"");
    (**(code **)(*rend::renderer + 0x14))
              (rend::renderer,(longlong)(int)param_1 + 0xf8,0,0,asStack_98);
    std::string::~string(asStack_98);
  }
  io::read((IStream *)param_2,&local_c4);
  uVar12 = (ulonglong)local_c4;
  uVar11 = (ulonglong)*(uint *)(param_3 + 4);
  if (uVar11 < uVar12) {
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = (int *)0x0;
    local_64 = (int *)0x0;
    local_58 = (int *)0x0;
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    local_d0 = local_d0 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::append(param_3,uVar12 - uVar11,&local_78,local_d0);
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))();
    }
    if (local_64 != (int *)0x0) {
      (**(code **)(*local_64 + 4))();
    }
    if (local_6c != (int *)0x0) {
      (**(code **)(*local_6c + 4))();
    }
    std::string::~string((string *)&local_78);
  }
  else if (uVar12 < uVar11) {
    local_cc = local_cc & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::erase_at_end(param_3,uVar11 - uVar12,local_cc);
  }
  local_bc[0] = 0;
  local_bc[1] = 0;
  local_bc[2] = 0;
  if (local_c4 != 0) {
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_c8 = local_c8 & 0xffffff;
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
              (local_bc,local_c4,&local_88,local_c8);
  }
  iVar16 = 0;
  iVar15 = 0;
  for (uVar14 = 0; uVar14 < local_c4; uVar14 = uVar14 + 1) {
    psVar13 = (string *)(*(int *)param_3 + iVar16);
    puVar17 = (uint *)(local_bc[0] + iVar15);
    io::read((IStream *)param_2,psVar13);
    io::read((IStream *)param_2,psVar13 + 0x2c,0xc);
    psVar3 = psVar13 + 0x38;
    iVar5 = 3;
    while( true ) {
      bVar1 = iVar5 == 0;
      iVar5 = iVar5 + -1;
      psVar3 = psVar3 + -4;
      if (bVar1) break;
      uVar2 = *(uint *)psVar3;
      *(uint *)psVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
    }
    io::read((IStream *)param_2,(int *)(psVar13 + 0x10));
    io::read((IStream *)param_2,puVar17);
    io::read((IStream *)param_2,puVar17 + 1);
    io::read((IStream *)param_2,puVar17 + 2);
    io::read((IStream *)param_2,puVar17 + 3);
    io::read((IStream *)param_2,(uint *)(psVar13 + 0x38));
    *(uint *)(psVar13 + 0x3c) = puVar17[3];
    uVar6 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,*puVar17,puVar17[2]);
    if (*(int **)(psVar13 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(psVar13 + 0x14) + 4))();
      *(undefined4 *)(psVar13 + 0x14) = 0;
    }
    *(undefined4 *)(psVar13 + 0x14) = uVar6;
    uVar6 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,4,0,puVar17[3]);
    if (*(int **)(psVar13 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(psVar13 + 0x20) + 4))();
      *(undefined4 *)(psVar13 + 0x20) = 0;
    }
    *(undefined4 *)(psVar13 + 0x20) = uVar6;
    iVar16 = iVar16 + 0x40;
    iVar15 = iVar15 + 0x10;
  }
  piVar7 = (int *)(**(code **)(*rend::renderer + 0x18))();
  iVar15 = 0;
  iVar16 = 0;
  for (uVar14 = 0; uVar14 < local_c4; uVar14 = uVar14 + 1) {
    iVar5 = *(int *)param_3 + iVar15;
    iVar9 = local_bc[0] + iVar16;
    if ((*(int *)(iVar5 + 0x14) == 0) ||
       ((piVar7 != (int *)0x0 && (cVar10 = (**(code **)(*piVar7 + 0x34))(piVar7), cVar10 != '\0'))))
    {
      (**(code **)(*(int *)param_2 + 0x14))
                (param_2,(longlong)*(int *)(iVar9 + 8) * (longlong)*(int *)(iVar9 + 4));
      (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(iVar9 + 0xc) << 1);
    }
    else {
      (**(code **)(**(int **)(iVar5 + 0x14) + 0xc))(*(int **)(iVar5 + 0x14),&local_c0,0,0);
      (**(code **)(*(int *)param_2 + 0xc))
                (param_2,local_c0,(longlong)*(int *)(iVar9 + 8) * (longlong)*(int *)(iVar9 + 4));
      uVar2 = *(int *)(iVar9 + 8) * *(int *)(iVar9 + 4);
      uVar11 = ((ulonglong)uVar2 << 0x20) >> 0x22;
      puVar17 = (uint *)(local_c0 + (uVar2 & 0xfffffffc));
      while( true ) {
        iVar8 = (int)uVar11;
        uVar11 = uVar11 - 1;
        puVar17 = puVar17 + -1;
        if (iVar8 == 0) break;
        uVar2 = *puVar17;
        *puVar17 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
      }
      (**(code **)(**(int **)(iVar5 + 0x14) + 0x10))(*(int **)(iVar5 + 0x14),1);
      (**(code **)(**(int **)(iVar5 + 0x20) + 0xc))(*(int **)(iVar5 + 0x20),&local_c0,0,0);
      (**(code **)(*(int *)param_2 + 0xc))(param_2,local_c0,*(int *)(iVar9 + 0xc) << 1);
      iVar9 = *(int *)(iVar9 + 0xc);
      puVar4 = (ushort *)(local_c0 + iVar9 * 2);
      while( true ) {
        bVar1 = iVar9 == 0;
        iVar9 = iVar9 + -1;
        puVar4 = puVar4 + -1;
        if (bVar1) break;
        *puVar4 = *puVar4 >> 8 | *puVar4 << 8;
      }
      (**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
    }
    iVar15 = iVar15 + 0x40;
    iVar16 = iVar16 + 0x10;
  }
  __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EED2Ev
            (local_bc);
  return 1;
}


