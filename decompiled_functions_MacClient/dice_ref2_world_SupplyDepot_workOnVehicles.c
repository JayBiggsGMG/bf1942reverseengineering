/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::workOnVehicles
 * Entry: 00160188
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::workOnVehicles() */

void __thiscall dice::ref2::world::SupplyDepot::workOnVehicles(SupplyDepot *this)

{
  int iVar1;
  IPlayerObject *pIVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  double dVar9;
  __tree_node_base *local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = (**(code **)(*objectManager + 0x8c))();
  local_30 = *(__tree_node_base **)(iVar1 + 8);
  do {
    if (local_30 == (__tree_node_base *)(iVar1 + 4)) {
      return;
    }
    piVar4 = *(int **)(local_30 + 0x10);
    if (piVar4 == (int *)0x0) {
      pIVar2 = (IPlayerObject *)0x0;
    }
    else {
      pIVar2 = (IPlayerObject *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
    if (*(int *)(pIVar2 + 0x50) == 0) {
      if (pIVar2 == (IPlayerObject *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*(int *)pIVar2 + 8))(pIVar2,&DAT_0000c378);
      }
      while (piVar4 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
        if (piVar3 != (int *)0x0) goto LAB_001602c4;
        piVar4 = (int *)piVar4[0x14];
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
      }
      piVar3 = (int *)0x0;
LAB_001602c4:
      iVar6 = *(int *)(this + 0x110);
      iVar5 = (**(code **)(*piVar3 + 0x74))();
      if ((((iVar6 == iVar5) || (iVar6 == 0)) && (*(int **)(pIVar2 + 0x4c) != (int *)0x0)) &&
         (iVar6 = (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))(), iVar6 != 0x9493)) {
        pfVar7 = (float *)(**(code **)(*(int *)pIVar2 + 0x30))(pIVar2);
        pfVar8 = (float *)(**(code **)(*(int *)this + 0x30))(this);
        local_28 = pfVar7[1] - pfVar8[1];
        local_2c = *pfVar7 - *pfVar8;
        local_24 = pfVar7[2] - pfVar8[2];
        dVar9 = (double)_sqrt((double)(local_24 * local_24 +
                                      local_2c * local_2c + local_28 * local_28));
        if ((float)dVar9 <= *(float *)(*(int *)(this + 0x10c) + 0x178)) {
          if (this[0x159] != (SupplyDepot)0x0) {
            reloadAmmo(this,pIVar2);
          }
          if (this[0x158] != (SupplyDepot)0x0) {
            repairVehicle(this,pIVar2);
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  } while( true );
}


