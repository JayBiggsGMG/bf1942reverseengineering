/*
 * Program: Battlefield 1942
 * Function: FUN_00611ba0
 * Entry: 00611ba0
 * Naming: address-based
 */


undefined8 FUN_00611ba0(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  Vec3 *local_c;
  
  if (*(int *)(param_1 + 0x1c) == 4) {
    puVar2 = *(undefined4 **)(param_1 + 0x28);
    iVar3 = **(int **)(param_1 + 0x20);
    fVar1 = **(float **)(param_1 + 0x24);
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
    local_14 = *puVar2;
    local_10 = puVar2[1];
    local_c = (Vec3 *)puVar2[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::ToolDebugPathfinding::pathfinding_localSearch
              (dice::bf::ai::toolDebugPathfinding,iVar3,fVar1,local_c,(Vec3 *)&local_20);
  }
  return 0;
}


