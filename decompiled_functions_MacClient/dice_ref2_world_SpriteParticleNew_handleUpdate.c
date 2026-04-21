/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNew::handleUpdate
 * Entry: 000bf518
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNew::handleUpdate(float, unsigned int) */

void dice::ref2::world::SpriteParticleNew::handleUpdate(float param_1,uint param_2)

{
  int iVar2;
  undefined8 uVar1;
  double dVar3;
  
  dVar3 = (double)param_1;
  if (*(ParticleSystem **)(param_2 + 0xe0) != (ParticleSystem *)0x0) {
    iVar2 = geom::ParticleSystem::getNumParticlesInParticleSystem
                      (*(ParticleSystem **)(param_2 + 0xe0));
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_2 + 0x24))(param_2,0,0x1802);
    }
    else {
      geom::ParticleSystem::update((float)dVar3);
      uVar1 = geom::ParticleSystem::getAbsoluteTransformation(*(ParticleSystem **)(param_2 + 0xe0));
      (**(code **)(*(int *)param_2 + 0x3c))(param_2,uVar1);
      dVar3 = (double)(**(code **)(**(int **)(param_2 + 0xe0) + 0x20))();
      *(float *)(param_2 + 0xe4) = (float)dVar3;
      (**(code **)(*(int *)param_2 + 0x24))(param_2,0x802,0);
    }
    if ((*(char *)(param_2 + 0xe8) != '\0') &&
       (iVar2 = geom::ParticleSystem::getNumParticlesInParticleSystem
                          (*(ParticleSystem **)(param_2 + 0xe0)), iVar2 == 0)) {
      (**(code **)(**(int **)(param_2 + 0xe0) + 4))();
      (**(code **)(*(int *)param_2 + 0x10))(param_2);
      *(undefined4 *)(param_2 + 0xe0) = 0;
    }
  }
  return;
}


