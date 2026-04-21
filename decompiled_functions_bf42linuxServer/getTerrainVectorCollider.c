// Original: getTerrainVectorCollider
// Cleaned: getTerrainVectorCollider
// Address: 0x08265420


/* dice::ref2::world::ResponsePhysicsManager::getTerrainVectorCollider() */

void __regparm1 dice::ref2::world::ResponsePhysicsManager::getTerrainVectorCollider(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 8) == 0) {
    uVar1 = (**(code **)(*geom::terrainBase + 8))(geom::terrainBase,geom::IID_IVectorCollider,0,0);
    *(undefined4 *)(in_stack_00000004 + 8) = uVar1;
  }
  return;
}

