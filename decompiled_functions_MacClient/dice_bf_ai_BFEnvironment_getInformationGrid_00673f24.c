/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getInformationGrid
 * Entry: 00673f24
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getInformationGrid(int, __bool8) const */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getInformationGrid(BFEnvironment *this,int param_1,char param_3)

{
  if (param_3 != '\0') {
    return *(undefined4 *)(*(int *)(this + 0x14) + param_1 * 4);
  }
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
}


