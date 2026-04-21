/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::refreshTerrainSampling
 * Entry: 001a29f4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x001a2ad0) */
/* dice::ref2::world::ObjectManager::refreshTerrainSampling() */

void __thiscall dice::ref2::world::ObjectManager::refreshTerrainSampling(ObjectManager *this)

{
  IObject *pIVar1;
  bool bVar2;
  ICompositeObject *pIVar3;
  ICompositeObject *pIVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ObjectManager *local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_40 = *(ObjectManager **)(this + 0x9c);
  if (*(int *)(this + 0x94) != 0) {
    while (local_40 != this + 0x98) {
      piVar5 = *(int **)(local_40 + 0x10);
      if (((piVar5[1] & 8U) == 0) && ((piVar5[1] & 0x2000000U) != 0)) {
        if (piVar5 == (int *)0x0) {
          pIVar3 = (ICompositeObject *)0x0;
        }
        else {
          pIVar3 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
        if (pIVar3 == (ICompositeObject *)0x0) {
          pIVar1 = *(IObject **)(local_40 + 0x10);
          piVar5 = *(int **)(pIVar1 + 0x5c);
          if (piVar5 != (int *)0x0) {
            pfVar6 = (float *)(**(code **)(*piVar5 + 0x1c))(piVar5);
            pfVar7 = (float *)(**(code **)(*geom::terrainBase + 0x3c))();
            local_3c = *pfVar7;
            local_38 = pfVar7[1];
            local_34 = pfVar7[2];
            if (((local_3c < pfVar6[3] - *pfVar6) || (local_38 < pfVar6[4] - pfVar6[1])) ||
               (local_34 < pfVar6[5] - pfVar6[2])) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              uVar9 = getObjectIntensity(this,pIVar1);
              (**(code **)(*piVar5 + 0x2c))(uVar9,0xbff0000000000000,piVar5);
            }
            else {
              (**(code **)(*piVar5 + 0x2c))(0x406fe00000000000,0xbff0000000000000,piVar5);
            }
          }
        }
        else {
          pIVar4 = (ICompositeObject *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
          piVar5 = (int *)internalFindFirstChildOfCID(pIVar4,(uint)5.33264e-41,(uint)7.05834e-41);
          if (piVar5 != (int *)0x0) {
            piVar5 = piVar5 + -1;
          }
          if (piVar5 == (int *)0x0) {
            calcObjectIntensityRecursive(this,pIVar3);
          }
          else {
            piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
            for (puVar8 = (undefined4 *)*piVar5; puVar8 != (undefined4 *)(*piVar5 + piVar5[1] * 4);
                puVar8 = puVar8 + 1) {
              calcObjectIntensityRecursive(this,(ICompositeObject *)*puVar8);
            }
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_40);
    }
  }
  return;
}


