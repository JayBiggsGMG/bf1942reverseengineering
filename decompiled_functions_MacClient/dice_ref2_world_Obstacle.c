/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Obstacle::Obstacle
 * Entry: 0015354c
 * Naming: semantic
 */


/* dice::ref2::world::Obstacle::Obstacle(dice::ref2::world::ObstacleTemplate const*) */

void __thiscall dice::ref2::world::Obstacle::Obstacle(Obstacle *this,ObstacleTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_009083a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908468;
  return;
}


