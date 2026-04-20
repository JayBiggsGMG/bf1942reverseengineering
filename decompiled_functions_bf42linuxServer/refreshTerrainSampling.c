// Original: refreshTerrainSampling
// Cleaned: refreshTerrainSampling
// Address: 0x081A3220


/* dice::ref2::world::ObjectManager::refreshTerrainSampling() */

void __thiscall dice::ref2::world::ObjectManager::refreshTerrainSampling(ObjectManager *this)

{
  float fVar1;
  IObject *pIVar2;
  bool bVar3;
  ICompositeObject *pIVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  ICompositeObject *pIVar10;
  longdouble lVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  float local_34;
  undefined4 *local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_34 = *(float *)(*(int *)(this + 0x94) + 8);
  fVar1 = *(float *)(this + 0x94);
  local_2c = fVar1;
  if (*(int *)(this + 0x98) != 0) {
    while (local_34 != fVar1) {
      piVar9 = *(int **)((int)local_34 + 0x14);
      if ((piVar9[1] & 0x2000008U) == 0x2000000) {
        pIVar4 = (ICompositeObject *)0x2000000;
        pIVar10 = (ICompositeObject *)0x0;
        if (piVar9 != (int *)0x0) {
          pIVar4 = (ICompositeObject *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject,0,0);
          pIVar10 = pIVar4;
        }
        if (pIVar10 == (ICompositeObject *)0x0) {
          pIVar2 = *(IObject **)((int)local_34 + 0x14);
          piVar9 = *(int **)(pIVar2 + 0x5c);
          if (piVar9 != (int *)0x0) {
            pfVar7 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
            pfVar8 = (float *)(**(code **)(*geom::terrainBase + 0x3c))(geom::terrainBase);
            local_2c = *pfVar8;
            local_28 = pfVar8[1];
            local_24 = pfVar8[2];
            if (((local_2c < pfVar7[3] - *pfVar7) || (local_28 < pfVar7[4] - pfVar7[1])) ||
               (local_24 < pfVar7[5] - pfVar7[2])) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if (bVar3) {
              iVar5 = *piVar9;
              uVar14 = 0xbf800000;
              lVar11 = (longdouble)getObjectIntensity(this,pIVar2);
              (**(code **)(iVar5 + 0x2c))(piVar9,(float)lVar11,uVar14,pfVar7);
            }
            else {
              (**(code **)(*piVar9 + 0x2c))(piVar9,0x437f0000,0xbf800000,0);
            }
          }
        }
        else {
          uVar12 = CID_LodObjectTemplate;
          uVar13 = CID_PlayerControlObjectTemplate;
          pIVar4 = (ICompositeObject *)
                   (**(code **)(*(int *)pIVar10 + 0x7c))
                             (pIVar10,CID_LodObjectTemplate,CID_PlayerControlObjectTemplate,pIVar4);
          iVar5 = internalFindFirstChildOfCID(pIVar4,uVar12,uVar13);
          piVar9 = (int *)(iVar5 - 4U & (iVar5 == 0) - 1);
          if (piVar9 == (int *)0x0) {
            calcObjectIntensityRecursive(this,pIVar10);
          }
          else {
            puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x10))(piVar9);
            for (local_30 = (undefined4 *)*puVar6; local_30 != (undefined4 *)puVar6[1];
                local_30 = local_30 + 1) {
              calcObjectIntensityRecursive(this,(ICompositeObject *)*local_30);
            }
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_34);
    }
  }
  return;
}

