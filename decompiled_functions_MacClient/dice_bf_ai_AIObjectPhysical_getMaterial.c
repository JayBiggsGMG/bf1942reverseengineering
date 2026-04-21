/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getMaterial
 * Entry: 0065c8c8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getMaterial() const */

undefined4 __thiscall dice::bf::ai::AIObjectPhysical::getMaterial(AIObjectPhysical *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
  return *(undefined4 *)(iVar1 + 0xf0);
}


