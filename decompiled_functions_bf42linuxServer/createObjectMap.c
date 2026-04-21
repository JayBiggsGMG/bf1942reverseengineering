// Original: createObjectMap
// Cleaned: createObjectMap
// Address: 0x0860A630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::createObjectMap(std::string const&, std::string const&, int) */

undefined1 dice::bf::ai::createObjectMap(string *param_1,string *param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  ObjectMap *pOVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  IGeometry *pIVar7;
  float *pfVar8;
  int extraout_ECX;
  int iVar9;
  int *piVar10;
  ObjectMap *unaff_EBX;
  int iVar11;
  int iVar12;
  float fVar13;
  MapPos *pMVar14;
  ICollisionMesh *pIVar15;
  MapPos *pMVar16;
  int iVar17;
  int local_134;
  int local_128;
  float local_124 [3];
  float local_118;
  float local_114;
  int local_10c;
  int local_108;
  int local_104;
  CellMap local_fc [80];
  undefined1 local_ac [4];
  undefined1 local_a8;
  undefined1 auStack_a7 [5];
  undefined1 auStack_a2 [5];
  undefined1 auStack_9d [5];
  undefined1 local_98 [4];
  undefined1 local_94;
  int local_8c;
  undefined4 local_88;
  int local_84;
  int local_7c;
  int local_78;
  int local_74;
  float local_6c;
  undefined4 local_68;
  float local_64;
  ObjectMap local_5c [4];
  int local_58;
  int local_54;
  int local_4c;
  float local_48;
  float local_40;
  
  std::string::string((string *)&local_6c,"Dummy",(allocator *)&local_7c);
  ObjectMap::ObjectMap(local_5c,(string *)&local_6c);
  LOCK();
  piVar6 = (int *)((int)local_6c + -4);
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_6c + -0xc));
  }
  local_124[0] = 0.5;
  local_124[1] = 1.5;
  local_ac[0] = 0;
  local_a8 = 0;
  iVar5 = 1;
  do {
    local_ac[iVar5] = 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = 0;
  do {
    auStack_a7[iVar5] = 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  iVar5 = 0;
  do {
    auStack_a2[iVar5] = 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  auStack_a2[2] = 0;
  iVar5 = 0;
  do {
    auStack_9d[iVar5] = 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  iVar5 = 1;
  do {
    local_98[iVar5] = 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  local_98[0] = 0;
  local_94 = 0;
  CellMap::CellMap(local_fc,param_2,param_3,0,6,MapPos::mSizeXInBits,MapPos::mSizeZInBits);
  pMVar16 = (MapPos *)&local_6c;
  pMVar14 = (MapPos *)&local_10c;
  local_6c = 0.0;
  local_68 = 0;
  local_64 = 0.0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  CellMap::unPack(local_fc,pMVar14,pMVar16);
  piVar6 = (int *)(**(code **)(*ref2::world::objectManager + 0x28))
                            (ref2::world::objectManager,pMVar14,pMVar16,iVar5);
  local_128 = *(int *)(*piVar6 + 8);
  if (local_128 != *piVar6) {
    do {
      piVar1 = *(int **)(local_128 + 0x14);
      if ((((*(byte *)((int)piVar1 + 5) & 2) != 0) && (piVar1[0x13] != 0)) &&
         (iVar5 = (**(code **)(*piVar1 + 0x28))
                            (piVar1,ref2::geom::IID_IGeometry,ref2::geom::IID_IGeometry,unaff_EBX),
         pOVar3 = ref2::geom::IID_IGeometry, iVar5 != 0)) {
        pfVar8 = local_124;
        pIVar15 = (ICollisionMesh *)0x0;
        fVar13 = 25.0;
        iVar12 = 2;
        iVar17 = iVar5;
        pIVar7 = (IGeometry *)
                 (**(code **)(*piVar1 + 0x28))
                           (piVar1,ref2::geom::IID_IGeometry,ref2::geom::IID_IGeometry);
        ObjectMap::createAndRender(local_5c,pIVar7,pfVar8,iVar12,fVar13,pIVar15);
        local_134 = 0;
        iVar12 = local_4c;
        iVar9 = local_54;
        unaff_EBX = pOVar3;
        if (0 < local_4c) {
          do {
            iVar11 = 0;
            if (0 < iVar9) {
              do {
                local_84 = local_134;
                local_88 = 0;
                local_8c = iVar11;
                if (*(char *)(iVar9 * local_134 + iVar11 + local_58) < '\0') {
                  pfVar8 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1,pIVar15,iVar5,iVar17);
                  piVar10 = (int *)0x0;
                  if (piVar1 != (int *)0x0) {
                    pIVar15 = ref2::world::IID_ICompositeObject;
                    iVar5 = extraout_ECX;
                    iVar17 = extraout_ECX;
                    piVar10 = (int *)(**(code **)(*piVar1 + 8))(piVar1);
                  }
                  if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
                    iVar12 = (**(code **)(*piVar1 + 0x40))(piVar1);
                  }
                  else {
                    iVar12 = (**(code **)(*piVar10 + 0x74))(piVar10);
                  }
                  local_6c = *(float *)(iVar12 + 0x20);
                  local_68 = *(undefined4 *)(iVar12 + 0x24);
                  local_64 = *(float *)(iVar12 + 0x28);
                  fVar13 = (float)local_8c + _DAT_086648e8 + local_48;
                  fVar2 = (float)local_84 + _DAT_086648e8 + local_40;
                  local_124[2] = (fVar13 * local_64 + fVar2 * local_6c) * MapPos::mScaleX + *pfVar8;
                  local_118 = pfVar8[1] + 0.0;
                  local_114 = (-fVar13 * local_6c + fVar2 * local_64) * MapPos::mScaleZ + pfVar8[2];
                  local_10c = (int)ROUND(local_124[2] + _DAT_086648e8);
                  local_108 = (int)ROUND(local_118 + _DAT_086648e8);
                  local_104 = (int)ROUND(local_114 + _DAT_086648e8);
                  iVar9 = local_54;
                  local_7c = local_10c;
                  local_78 = local_108;
                  local_74 = local_104;
                }
                iVar11 = iVar11 + 1;
                iVar12 = local_4c;
              } while (iVar11 < iVar9);
            }
            unaff_EBX = local_5c;
            local_134 = local_134 + 1;
          } while (local_134 < iVar12);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_128);
    } while (local_128 != *piVar6);
  }
  CellMap::saveRawFile(local_fc,param_1);
  uVar4 = CellMap::save8BitRawFile(local_fc,param_1);
  CellMap::~CellMap(local_fc);
  ObjectMap::~ObjectMap(local_5c);
  return uVar4;
}

