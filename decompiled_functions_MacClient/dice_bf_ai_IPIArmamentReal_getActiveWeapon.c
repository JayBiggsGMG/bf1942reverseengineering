/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::getActiveWeapon
 * Entry: 008dce68
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::getActiveWeapon() const */

void __thiscall dice::bf::ai::IPIArmamentReal::getActiveWeapon(IPIArmamentReal *this)

{
  AIObjectArmament *this_00;
  
  this_00 = (AIObjectArmament *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),4);
  AIObjectArmament::getActiveWeapon(this_00);
  return;
}


