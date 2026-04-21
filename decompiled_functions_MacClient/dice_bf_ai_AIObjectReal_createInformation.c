/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::createInformation
 * Entry: 0065e6e0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::createInformation(int) */

void dice::bf::ai::AIObjectReal::createInformation(int param_1)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)param_1 + 0x54))(param_1);
  return;
}


