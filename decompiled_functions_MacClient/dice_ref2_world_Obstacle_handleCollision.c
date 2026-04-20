/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Obstacle::handleCollision
 * Entry: 001535a0
 * Naming: semantic
 */


/* dice::ref2::world::Obstacle::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined8
dice::ref2::world::Obstacle::handleCollision
          (IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  
  if (((param_2 != (Vec3 *)0x0) && (piVar1 = *(int **)(param_2 + 0x4c), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3,param_4,param_5,param_6),
     iVar2 == 0x9493)) {
    return 1;
  }
  (**(code **)(*(int *)param_1 + 0x94))(param_1,0,0);
  return 0;
}


