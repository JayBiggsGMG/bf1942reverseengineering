/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getTickets
 * Entry: 006736f4
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getTickets(int) */

undefined4 dice::bf::ai::BFEnvironment::getTickets(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*ref2::world::scoreManager + 0x10))();
  return *(undefined4 *)(iVar1 + 0x48);
}


