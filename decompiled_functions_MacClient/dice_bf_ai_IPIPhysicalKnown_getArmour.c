/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getArmour
 * Entry: 008dd6a4
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getArmour(dice::ref2::Pos3&) */

undefined8 dice::bf::ai::IPIPhysicalKnown::getArmour(Pos3 *param_1)

{
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x98))
            (*(int **)(*(int *)(param_1 + 4) + 0x20),1);
  return 0x3ff0000000000000;
}


