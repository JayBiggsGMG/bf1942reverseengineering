/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::initAIMeshRendering
 * Entry: 00727808
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::initAIMeshRendering() */

void dice::bf::ai::AIRenderUtil::initAIMeshRendering(void)

{
  float fVar1;
  IObject *pIVar2;
  float fVar3;
  float fVar4;
  IAIMeshLoader *this;
  int iVar6;
  undefined4 uVar7;
  char cVar13;
  ulonglong uVar5;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar14;
  float *pfVar15;
  longlong lVar16;
  uint uVar17;
  ushort *puVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  __tree_node_base *local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  string asStack_b4 [12];
  string asStack_a8 [12];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  
  FUN_007a44cc();
  if (aiMeshData == (undefined4 *)0x0) {
    aiMeshData = operator_new(0xc);
    this = operator_new(0x10);
    if (this != (IAIMeshLoader *)0x0) {
      IAIMeshLoader::IAIMeshLoader(this);
      *(undefined ***)this = &PTR__AIMeshLoader_00945e6c;
      std::
      map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
      ::map((map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
             *)(this + 4));
    }
    aiMeshData[1] = this;
    iVar6 = (**(code **)(*ref2::world::objectManager + 0x28))();
    local_e0 = *(__tree_node_base **)(iVar6 + 8);
    lVar16 = 0;
    while( true ) {
      if (local_e0 == (__tree_node_base *)(iVar6 + 4)) break;
      if (((*(IObject **)(local_e0 + 0x10) != (IObject *)0x0) &&
          (uVar5 = ref2::world::getGeometry(*(IObject **)(local_e0 + 0x10),(IObject **)0x0),
          (uVar5 & 0xffffffff) != 0)) &&
         (piVar8 = (int *)(**(code **)(*(int *)aiMeshData[1] + 8))((int *)aiMeshData[1],uVar5),
         piVar8 != (int *)0x0)) {
        uVar5 = (**(code **)(*piVar8 + 0x20))();
        lVar16 = lVar16 + ((uVar5 & 0x3fffffff) * 4 - uVar5);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_e0);
    }
    aiMeshData[2] = (int)lVar16;
    std::string::string(asStack_b4,"");
    std::string::string(asStack_a8,"");
    (**(code **)(*ref2::rend::renderer + 0x14))(ref2::rend::renderer,asStack_b4,0,0,asStack_a8);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    uVar7 = (**(code **)(*ref2::rend::renderer + 0x1c))
                      (ref2::rend::renderer,1,AIMeshVertex::vertexFormat,lVar16);
    *aiMeshData = uVar7;
    (**(code **)(*ref2::rend::renderer + 0x18))();
    cVar13 = (**(code **)(*(int *)*aiMeshData + 0xc))((int *)*aiMeshData,&local_dc,0,0);
    if (cVar13 != '\0') {
      local_e0 = *(__tree_node_base **)(iVar6 + 8);
      dVar24 = 1.1920928955078125e-07;
      dVar23 = 1.0;
      iVar19 = 0;
      dVar25 = 0.0;
      while (local_e0 != (__tree_node_base *)(iVar6 + 4)) {
        pIVar2 = *(IObject **)(local_e0 + 0x10);
        if (pIVar2 != (IObject *)0x0) {
          uVar5 = ref2::world::getGeometry(pIVar2,(IObject **)0x0);
          if (((uVar5 & 0xffffffff) != 0) &&
             (piVar8 = (int *)(**(code **)(*(int *)aiMeshData[1] + 8))((int *)aiMeshData[1],uVar5),
             piVar8 != (int *)0x0)) {
            pfVar9 = (float *)(**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
            uVar17 = 0;
            iVar20 = 0;
            while( true ) {
              uVar12 = (**(code **)(*piVar8 + 0x20))(piVar8);
              if (uVar12 <= uVar17) break;
              iVar10 = (**(code **)(*piVar8 + 0x24))(piVar8);
              puVar18 = (ushort *)(iVar10 + iVar20);
              iVar10 = (**(code **)(*piVar8 + 0x1c))(piVar8);
              pfVar15 = (float *)(iVar10 + (uint)*puVar18 * 0x10);
              iVar10 = (**(code **)(*piVar8 + 0x1c))(piVar8);
              pfVar14 = (float *)(iVar10 + (uint)puVar18[1] * 0x10);
              iVar11 = (**(code **)(*piVar8 + 0x1c))(piVar8);
              iVar10 = iVar11 + (uint)puVar18[2] * 0x10;
              local_d8 = *pfVar14 - *pfVar15;
              local_d0 = pfVar14[2] - pfVar15[2];
              local_90 = *(float *)(iVar11 + (uint)puVar18[2] * 0x10) - *pfVar15;
              local_88 = *(float *)(iVar10 + 8) - pfVar15[2];
              local_d4 = pfVar14[1] - pfVar15[1];
              local_8c = *(float *)(iVar10 + 4) - pfVar15[1];
              local_c8 = local_88 * local_d8 - local_90 * local_d0;
              local_cc = local_8c * local_d0 - local_88 * local_d4;
              local_c4 = local_90 * local_d4 - local_8c * local_d8;
              dVar22 = (double)(local_c4 * local_c4 + local_cc * local_cc + local_c8 * local_c8);
              local_9c = local_d8;
              local_98 = local_d4;
              local_94 = local_d0;
              local_84 = local_90;
              local_80 = local_8c;
              local_7c = local_88;
              dVar21 = (double)_fabs((double)(float)(dVar22 - dVar23));
              if (dVar24 <= (double)(float)dVar21) {
                dVar21 = (double)_fabs(dVar22);
                if (dVar24 <= (double)(float)dVar21) {
                  dVar21 = (double)_sqrt(dVar22);
                  fVar1 = (float)(dVar23 / (double)(float)dVar21);
                  local_cc = local_cc * fVar1;
                  local_c8 = local_c8 * fVar1;
                  local_c4 = local_c4 * fVar1;
                }
                else {
                  local_cc = (float)dVar25;
                  local_c8 = (float)dVar25;
                  local_c4 = (float)dVar25;
                }
              }
              fVar4 = local_c4;
              fVar3 = local_c8;
              fVar1 = local_cc;
              uVar12 = 0;
              do {
                iVar10 = (**(code **)(*piVar8 + 0x1c))(piVar8);
                uVar12 = uVar12 + 1;
                pfVar14 = (float *)(iVar10 + (uint)*puVar18 * 0x10);
                local_74 = pfVar14[1];
                pfVar15 = (float *)(local_dc + iVar19);
                local_78 = *pfVar14;
                puVar18 = puVar18 + 1;
                local_70 = pfVar14[2];
                iVar19 = iVar19 + 0x18;
                local_c0 = pfVar9[0xc] +
                           pfVar9[8] * local_70 + *pfVar9 * local_78 + pfVar9[4] * local_74;
                local_bc = pfVar9[0xd] +
                           pfVar9[9] * local_70 + pfVar9[1] * local_78 + pfVar9[5] * local_74;
                local_b8 = pfVar9[0xe] +
                           pfVar9[10] * local_70 + pfVar9[2] * local_78 + pfVar9[6] * local_74;
                *pfVar15 = local_c0;
                pfVar15[1] = local_bc;
                pfVar15[2] = local_b8;
                pfVar15[3] = fVar1;
                pfVar15[4] = fVar3;
                pfVar15[5] = fVar4;
              } while (uVar12 < 3);
              iVar20 = iVar20 + 8;
              uVar17 = uVar17 + 1;
            }
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_e0);
      }
      (**(code **)(*(int *)*aiMeshData + 0x10))((int *)*aiMeshData,1);
    }
  }
  FUN_007a4518();
  return;
}


