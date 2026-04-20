/*
 * Program: Battlefield 1942
 * Function: dice::bf::isPhysicsDisabled
 * Entry: 004184d0
 * Naming: semantic
 */


/* dice::bf::isPhysicsDisabled(dice::ref2::world::IPlayerObject*) */

ulonglong dice::bf::isPhysicsDisabled(IPlayerObject *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x5c))();
  return (ulonglong)(LZCOUNT(10 - iVar1) << 0x20) >> 0x25;
}


