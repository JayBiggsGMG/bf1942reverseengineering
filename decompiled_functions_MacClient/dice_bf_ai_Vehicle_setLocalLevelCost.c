/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Vehicle::setLocalLevelCost
 * Entry: 00656d40
 * Naming: semantic
 */


/* dice::bf::ai::Vehicle::setLocalLevelCost(std::vector<unsigned int, std::allocator<unsigned int> >
   const&) */

void __thiscall dice::bf::ai::Vehicle::setLocalLevelCost(Vehicle *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar3 = *(undefined4 **)param_1;
  uVar5 = 0;
  uVar1 = *(uint *)(param_1 + 4);
  iVar4 = 0;
  while( true ) {
    if (uVar1 <= uVar5) {
      return;
    }
    if (*(uint *)(this + 0x40) <= uVar5) break;
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(*(int *)(this + 0x3c) + iVar4) = uVar2;
    iVar4 = iVar4 + 4;
  }
  return;
}


