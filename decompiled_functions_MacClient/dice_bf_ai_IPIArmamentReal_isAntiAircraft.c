/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::isAntiAircraft
 * Entry: 008dd000
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::isAntiAircraft() const */

undefined1 __thiscall dice::bf::ai::IPIArmamentReal::isAntiAircraft(IPIArmamentReal *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  return *(undefined1 *)(*(int *)(iVar1 + 0x14) + 5);
}


