/*
 * Program: Battlefield 1942
 * Function: dice::ref2::mapPosToPos2XZ
 * Entry: 0060ad88
 * Naming: semantic
 */


/* dice::ref2::mapPosToPos2XZ(dice::bf::ai::MapPos const&, dice::ref2::Pos2&) */

Pos2 * dice::ref2::mapPosToPos2XZ(MapPos *param_1,Pos2 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  *(float *)param_2 =
       (float)((double)CONCAT44(0x43300000,*(uint *)param_1 ^ 0x80000000) - 4503601774854144.0);
  *(float *)(param_2 + 4) =
       (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
  return param_2;
}


