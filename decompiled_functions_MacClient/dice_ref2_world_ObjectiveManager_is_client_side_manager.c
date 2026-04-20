/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::is_client_side_manager
 * Entry: 00150144
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::is_client_side_manager() const */

ulonglong dice::ref2::world::ObjectiveManager::is_client_side_manager(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


