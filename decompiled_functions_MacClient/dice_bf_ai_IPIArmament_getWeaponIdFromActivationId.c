/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmament::getWeaponIdFromActivationId
 * Entry: 008dcba0
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmament::getWeaponIdFromActivationId(int, int) */

void __thiscall
dice::bf::ai::IPIArmament::getWeaponIdFromActivationId(IPIArmament *this,int param_1,int param_2)

{
  AIObjectArmament *this_00;
  
  this_00 = (AIObjectArmament *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),4);
  AIObjectArmament::getWeaponIdFromActivationId(this_00,param_1,param_2);
  return;
}


