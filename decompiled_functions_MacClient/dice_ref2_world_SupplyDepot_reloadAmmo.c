/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::reloadAmmo
 * Entry: 0015f8c4
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::reloadAmmo(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::ref2::world::SupplyDepot::reloadAmmo(SupplyDepot *this,IPlayerObject *param_1)

{
  float fVar1;
  FireArms *this_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  double dVar11;
  double dVar12;
  __tree_node_base *local_50 [2];
  undefined4 local_48;
  uint uStack_44;
  
  if (param_1 == (IPlayerObject *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  while (piVar4 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
    if (piVar2 != (int *)0x0) goto LAB_0015f98c;
    piVar4 = (int *)piVar4[0x14];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_0015f98c:
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x40))();
    local_50[0] = *(__tree_node_base **)(iVar3 + 8);
    dVar12 = 4503601774854144.0;
    dVar11 = -1.0;
    while (local_50[0] != (__tree_node_base *)(iVar3 + 4)) {
      if (*(int **)(local_50[0] + 0x10) != (int *)0x0) {
        piVar4 = (int *)(**(code **)(**(int **)(local_50[0] + 0x10) + 0x58))();
        for (puVar10 = (undefined4 *)*piVar4; puVar10 != (undefined4 *)(*piVar4 + piVar4[1] * 4);
            puVar10 = puVar10 + 1) {
          this_00 = (FireArms *)*puVar10;
          iVar5 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
          if ((iVar5 == 0x9497) ||
             (iVar5 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar5 == 0x9494)) {
            iVar5 = 0;
            for (uVar9 = 0; uVar9 < *(uint *)(this + 0x118); uVar9 = uVar9 + 1) {
              if ((*(int *)(*(int *)(this + 0x120) + iVar5) == 0) ||
                 (iVar7 = *(int *)(*(int *)(this + 0x10c) + 0x184),
                 iVar6 = FireArms::getAmmoType(this_00), iVar6 == *(int *)(iVar7 + iVar5))) {
                if (dVar11 == (double)*(float *)(*(int *)(this + 0x114) + iVar5)) {
                  FireArms::reloadAmmo(this_00,*(uint *)(*(int *)(this + 0x120) + iVar5));
                }
                else {
                  local_48 = 0x43300000;
                  uStack_44 = *(uint *)(*(int *)(this + 0x120) + iVar5) ^ 0x80000000;
                  if ((double)*(float *)(*(int *)(this + 0x114) + iVar5) <=
                      (double)(float)((double)CONCAT44(0x43300000,uStack_44) - dVar12)) {
                    uVar8 = FUN_007a4420();
                    uStack_44 = FireArms::reloadAmmo(this_00,uVar8);
                    uStack_44 = uStack_44 ^ 0x80000000;
                    fVar1 = *(float *)(*(int *)(this + 0x114) + iVar5);
                    local_48 = 0x43300000;
                    *(float *)(*(int *)(this + 0x114) + iVar5) =
                         fVar1 - (fVar1 - (float)((double)CONCAT44(0x43300000,uStack_44) - dVar12));
                  }
                  else {
                    iVar7 = FireArms::reloadAmmo(this_00,*(uint *)(*(int *)(this + 0x120) + iVar5));
                    local_48 = 0x43300000;
                    uStack_44 = *(int *)(*(int *)(this + 0x120) + iVar5) - iVar7 ^ 0x80000000;
                    *(float *)(*(int *)(this + 0x114) + iVar5) =
                         *(float *)(*(int *)(this + 0x114) + iVar5) -
                         (float)((double)CONCAT44(0x43300000,uStack_44) - dVar12);
                  }
                }
              }
              iVar5 = iVar5 + 4;
            }
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_50);
    }
  }
  return;
}


