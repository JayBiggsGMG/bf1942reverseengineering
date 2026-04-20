/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::spawn
 * Entry: 003bee00
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::spawn(dice::ref2::world::IObject*, float) */

bool dice::bf::BFSpawnPoint::spawn(IObject *param_1,float param_2)

{
  undefined8 uVar1;
  int *in_r4;
  
  if (in_r4 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x30))((double)param_2);
    (**(code **)(*in_r4 + 0x34))(in_r4,uVar1);
  }
  return in_r4 != (int *)0x0;
}


