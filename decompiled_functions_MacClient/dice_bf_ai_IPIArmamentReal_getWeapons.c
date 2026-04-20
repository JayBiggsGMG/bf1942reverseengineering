/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::getWeapons
 * Entry: 008dcfc4
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::getWeapons() */

longlong __thiscall dice::bf::ai::IPIArmamentReal::getWeapons(IPIArmamentReal *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  return lVar1 + 8;
}


