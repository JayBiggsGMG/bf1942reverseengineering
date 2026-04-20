/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmament::getLastFiredWeapon
 * Entry: 008dcbfc
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmament::getLastFiredWeapon() */

void __thiscall dice::bf::ai::IPIArmament::getLastFiredWeapon(IPIArmament *this)

{
  AIObjectArmament *this_00;
  
  this_00 = (AIObjectArmament *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),4);
  AIObjectArmament::getLastFiredWeapon(this_00);
  return;
}


