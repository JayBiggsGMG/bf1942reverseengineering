/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>::loadShadowLod
 * Entry: 0085f518
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0085f670) */
/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadShadowLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >&, unsigned int) */

undefined8
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadShadowLod(IStream *param_1,vector *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  string *psVar3;
  ushort *puVar4;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar11;
  int iVar9;
  ulonglong uVar5;
  int iVar10;
  string *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint local_80;
  ulong local_7c;
  int local_78;
  int local_74 [3];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (((ulonglong)(byte)param_1[0xf8] << 0x20) >> 0x27 == 0) {
    uVar5 = (ulonglong)(byte)param_1[0xf8] & 0x7f;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(param_1 + 0xfc);
  }
  if (uVar5 == 0) {
    std::string::string(asStack_68,"ShadowStandardMesh/");
    std::operator+(asStack_5c,asStack_68,(longlong)(int)param_1 + 0x34);
    std::string::string(asStack_50,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_5c,0,0,asStack_50);
    std::string::~string(asStack_50);
    std::string::~string(asStack_5c);
    std::string::~string(asStack_68);
  }
  else {
    std::string::string(asStack_50,"");
    (**(code **)(*rend::renderer + 0x14))
              (rend::renderer,(longlong)(int)param_1 + 0xf8,0,0,asStack_50);
    std::string::~string(asStack_50);
  }
  io::read((IStream *)param_2,&local_7c);
  std::
  __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  ::resize((__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
            *)param_3,local_7c);
  local_74[0] = 0;
  local_74[1] = 0;
  local_74[2] = 0;
  if (local_7c != 0) {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_80 = local_80 & 0xffffff;
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
              (local_74,local_7c,&local_40,local_80);
  }
  iVar15 = 0;
  iVar14 = 0;
  for (uVar13 = 0; uVar13 < local_7c; uVar13 = uVar13 + 1) {
    psVar12 = (string *)(*(int *)param_3 + iVar15);
    puVar16 = (uint *)(local_74[0] + iVar14);
    io::read((IStream *)param_2,psVar12);
    io::read((IStream *)param_2,psVar12 + 0x2c,0xc);
    psVar3 = psVar12 + 0x38;
    iVar6 = 3;
    while( true ) {
      bVar1 = iVar6 == 0;
      iVar6 = iVar6 + -1;
      psVar3 = psVar3 + -4;
      if (bVar1) break;
      uVar2 = *(uint *)psVar3;
      *(uint *)psVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
    }
    io::read((IStream *)param_2,(int *)(psVar12 + 0x10));
    io::read((IStream *)param_2,puVar16);
    io::read((IStream *)param_2,puVar16 + 1);
    io::read((IStream *)param_2,puVar16 + 2);
    io::read((IStream *)param_2,puVar16 + 3);
    io::read((IStream *)param_2,(uint *)(psVar12 + 0x38));
    *(uint *)(psVar12 + 0x3c) = puVar16[3];
    uVar7 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,*puVar16,puVar16[2]);
    if (*(int **)(psVar12 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(psVar12 + 0x14) + 4))();
      *(undefined4 *)(psVar12 + 0x14) = 0;
    }
    *(undefined4 *)(psVar12 + 0x14) = uVar7;
    uVar7 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,4,0,puVar16[3]);
    if (*(int **)(psVar12 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(psVar12 + 0x20) + 4))();
      *(undefined4 *)(psVar12 + 0x20) = 0;
    }
    *(undefined4 *)(psVar12 + 0x20) = uVar7;
    iVar15 = iVar15 + 0x78;
    iVar14 = iVar14 + 0x10;
  }
  piVar8 = (int *)(**(code **)(*rend::renderer + 0x18))();
  iVar14 = 0;
  iVar15 = 0;
  for (uVar13 = 0; uVar13 < local_7c; uVar13 = uVar13 + 1) {
    iVar6 = *(int *)param_3 + iVar14;
    iVar10 = local_74[0] + iVar15;
    if ((*(int *)(iVar6 + 0x14) == 0) ||
       ((piVar8 != (int *)0x0 && (cVar11 = (**(code **)(*piVar8 + 0x34))(piVar8), cVar11 != '\0'))))
    {
      (**(code **)(*(int *)param_2 + 0x14))
                (param_2,(longlong)*(int *)(iVar10 + 8) * (longlong)*(int *)(iVar10 + 4));
      (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(iVar10 + 0xc) << 1);
    }
    else {
      (**(code **)(**(int **)(iVar6 + 0x14) + 0xc))(*(int **)(iVar6 + 0x14),&local_78,0,0);
      (**(code **)(*(int *)param_2 + 0xc))
                (param_2,local_78,(longlong)*(int *)(iVar10 + 8) * (longlong)*(int *)(iVar10 + 4));
      uVar2 = *(int *)(iVar10 + 8) * *(int *)(iVar10 + 4);
      uVar5 = ((ulonglong)uVar2 << 0x20) >> 0x22;
      puVar16 = (uint *)(local_78 + (uVar2 & 0xfffffffc));
      while( true ) {
        iVar9 = (int)uVar5;
        uVar5 = uVar5 - 1;
        puVar16 = puVar16 + -1;
        if (iVar9 == 0) break;
        uVar2 = *puVar16;
        *puVar16 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
      }
      (**(code **)(**(int **)(iVar6 + 0x14) + 0x10))(*(int **)(iVar6 + 0x14),1);
      (**(code **)(**(int **)(iVar6 + 0x20) + 0xc))(*(int **)(iVar6 + 0x20),&local_78,0,0);
      (**(code **)(*(int *)param_2 + 0xc))(param_2,local_78,*(int *)(iVar10 + 0xc) << 1);
      iVar10 = *(int *)(iVar10 + 0xc);
      puVar4 = (ushort *)(local_78 + iVar10 * 2);
      while( true ) {
        bVar1 = iVar10 == 0;
        iVar10 = iVar10 + -1;
        puVar4 = puVar4 + -1;
        if (bVar1) break;
        *puVar4 = *puVar4 >> 8 | *puVar4 << 8;
      }
      (**(code **)(**(int **)(iVar6 + 0x20) + 0x10))();
    }
    iVar14 = iVar14 + 0x78;
    iVar15 = iVar15 + 0x10;
  }
  __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EED2Ev
            (local_74);
  return 1;
}


