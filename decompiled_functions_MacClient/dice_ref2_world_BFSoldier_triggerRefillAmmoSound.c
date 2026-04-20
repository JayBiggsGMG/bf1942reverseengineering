/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::triggerRefillAmmoSound
 * Entry: 000e002c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::triggerRefillAmmoSound() */

void __thiscall dice::ref2::world::BFSoldier::triggerRefillAmmoSound(BFSoldier *this)

{
  if (*(int *)(this + 0x100) != 0) {
    if (*(int **)(this + 0x520) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x520) + 0xc))(0);
    }
  }
  return;
}


