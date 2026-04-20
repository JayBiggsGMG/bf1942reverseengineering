/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::repairVehicle
 * Entry: 0015fdc0
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::repairVehicle(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::SupplyDepot::repairVehicle(SupplyDepot *this,IPlayerObject *param_1)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  
  if ((*(int **)(param_1 + 0x4c) != (int *)0x0) &&
     ((puVar3 = (undefined *)(**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(),
      puVar3 != &DAT_0000c4c2 || (*(float *)(param_1 + 0x19c) != 0.0)))) {
    iVar7 = 0;
    for (uVar6 = 0; uVar6 < *(uint *)(this + 0x140); uVar6 = uVar6 + 1) {
      iVar2 = *(int *)(this + 0x148);
      iVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
      if (iVar4 == *(int *)(iVar2 + iVar7)) {
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar5 == (int *)0x0) {
          return;
        }
        iVar2 = *(int *)(this + 0x13c);
        fVar1 = *(float *)(iVar2 + iVar7);
        if (fVar1 == -1.0) {
          (**(code **)(*piVar5 + 0x24))
                    ((double)*(float *)(*(int *)(*(int *)(this + 0x10c) + 0x204) + iVar7));
          return;
        }
        iVar4 = *(int *)(*(int *)(this + 0x10c) + 0x204);
        if (*(float *)(iVar4 + iVar7) < fVar1) {
          dVar8 = (double)(**(code **)(*piVar5 + 0x1c))();
          dVar9 = (double)(**(code **)(*piVar5 + 0x14))(piVar5);
          fVar1 = *(float *)(iVar4 + iVar7) - (float)(dVar9 - dVar8);
          if (0.0 <= fVar1) {
            fVar1 = *(float *)(*(int *)(*(int *)(this + 0x10c) + 0x204) + iVar7) - fVar1;
          }
          else {
            fVar1 = *(float *)(*(int *)(*(int *)(this + 0x10c) + 0x204) + iVar7);
          }
          dVar8 = (double)fVar1;
          (**(code **)(*piVar5 + 0x24))(piVar5);
          *(float *)(*(int *)(this + 0x13c) + iVar7) =
               (float)((double)*(float *)(*(int *)(this + 0x13c) + iVar7) - dVar8);
          return;
        }
        dVar8 = (double)(**(code **)(*piVar5 + 0x1c))();
        dVar9 = (double)(**(code **)(*piVar5 + 0x14))(piVar5);
        fVar1 = *(float *)(iVar2 + iVar7) - (float)(dVar9 - dVar8);
        if (0.0 <= fVar1) {
          fVar1 = *(float *)(*(int *)(this + 0x13c) + iVar7) - fVar1;
        }
        else {
          fVar1 = *(float *)(*(int *)(this + 0x13c) + iVar7);
        }
        dVar8 = (double)fVar1;
        (**(code **)(*piVar5 + 0x24))(piVar5);
        *(float *)(*(int *)(this + 0x13c) + iVar7) =
             (float)((double)*(float *)(*(int *)(this + 0x13c) + iVar7) - dVar8);
        return;
      }
      iVar7 = iVar7 + 4;
    }
  }
  return;
}


