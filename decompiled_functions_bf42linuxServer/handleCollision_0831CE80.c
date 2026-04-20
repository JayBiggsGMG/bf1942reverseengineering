// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x0831CE80


/* dice::ref2::world::Obstacle::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined4
dice::ref2::world::Obstacle::handleCollision
          (IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  
  if (((param_2 != (Vec3 *)0x0) && (piVar1 = *(int **)(param_2 + 0x4c), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), in_ECX = extraout_ECX,
     iVar2 == CID_BFSoldierTemplate)) {
    return 1;
  }
  (**(code **)(*(int *)param_1 + 0x9c))(param_1,0,0,in_ECX);
  return 0;
}

