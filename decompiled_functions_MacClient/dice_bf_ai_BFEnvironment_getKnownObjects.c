/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getKnownObjects
 * Entry: 006714cc
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getKnownObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::ref2::Pos3 const&, float) const */

double dice::bf::ai::BFEnvironment::getKnownObjects(vector *param_1,Pos3 *param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 4) = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  iVar1 = iVar2 + *(int *)(param_1 + 0x48) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
  }
  return (double)param_3;
}


