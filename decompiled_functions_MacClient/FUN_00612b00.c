/*
 * Program: Battlefield 1942
 * Function: FUN_00612b00
 * Entry: 00612b00
 * Naming: address-based
 */


undefined8 FUN_00612b00(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    puVar1 = *(undefined4 **)(param_1 + 0x24);
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::ToolDebugPathfinding::pathfindingTrigger
              (dice::bf::ai::toolDebugPathfinding,(Vec3 *)&local_20,(Vec3 *)&local_14);
  }
  return 0;
}


