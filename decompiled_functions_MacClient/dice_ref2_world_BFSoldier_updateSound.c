/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::updateSound
 * Entry: 000df45c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::updateSound(float) */

void dice::ref2::world::BFSoldier::updateSound(float param_1)

{
  BFSoldier *in_r3;
  undefined8 uVar1;
  undefined8 in_r4;
  double dVar2;
  
  dVar2 = (double)param_1;
  if ((*(int *)(in_r3 + 0x100) != 0) && (*(int *)(in_r3 + 0x520) != 0)) {
    uVar1 = getSoundTrigger(in_r3);
    (**(code **)(**(int **)(in_r3 + 0x520) + 0xc))
              (dVar2,*(int **)(in_r3 + 0x520),in_r4,*(undefined4 *)(in_r3 + 0x100),uVar1);
  }
  return;
}


