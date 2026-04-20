/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::createInformation
 * Entry: 006611dc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::createInformation(int) */

void dice::bf::ai::AIObjectShared::createInformation(int param_1)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)param_1 + 0x54))(param_1);
  return;
}


