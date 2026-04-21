// Original: getInformationGrid
// Cleaned: getInformationGrid
// Address: 0x085EC4C0


/* dice::bf::ai::BFEnvironment::getInformationGrid(int, bool) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getInformationGrid(BFEnvironment *this,int param_1,bool param_2)

{
  undefined4 *puVar1;
  
  if (param_2) {
    puVar1 = (undefined4 *)(param_1 * 4 + *(int *)(this + 0x14));
  }
  else {
    puVar1 = (undefined4 *)(param_1 * 4 + *(int *)(this + 8));
  }
  return *puVar1;
}

