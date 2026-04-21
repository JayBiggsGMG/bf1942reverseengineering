/*
 * Program: Battlefield 1942
 * Function: FUN_00711810
 * Entry: 00711810
 * Naming: address-based
 */


void FUN_00711810(undefined8 param_1)

{
  (**(code **)(*dice::bf::ai::IBotManager::instance + 0x24))
            (dice::bf::ai::IBotManager::instance,param_1);
  return;
}


