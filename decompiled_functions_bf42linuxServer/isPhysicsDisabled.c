// Original: isPhysicsDisabled
// Cleaned: isPhysicsDisabled
// Address: 0x0814E850


/* dice::bf::isPhysicsDisabled(dice::ref2::world::IPlayerObject*) */

bool dice::bf::isPhysicsDisabled(IPlayerObject *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 100))(param_1);
  return iVar1 == 10;
}

