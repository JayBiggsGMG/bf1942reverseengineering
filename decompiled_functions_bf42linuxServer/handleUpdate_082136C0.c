// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x082136C0


/* dice::ref2::world::SpriteParticleNew::handleUpdate(float, unsigned int) */

void dice::ref2::world::SpriteParticleNew::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longdouble lVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(ParticleSystem **)((int)param_1 + 0xd8) != (ParticleSystem *)0x0) {
    iVar1 = geom::ParticleSystem::getNumParticlesInParticleSystem
                      (*(ParticleSystem **)((int)param_1 + 0xd8));
    if (iVar1 == 0) {
      iVar3 = *(int *)param_1;
      uVar5 = 0x1802;
      uVar2 = 0;
    }
    else {
      iVar6 = iVar1;
      geom::ParticleSystem::update(*(float *)((int)param_1 + 0xd8));
      iVar3 = *(int *)param_1;
      uVar2 = geom::ParticleSystem::getAbsoluteTransformation
                        (*(ParticleSystem **)((int)param_1 + 0xd8));
      (**(code **)(iVar3 + 0x44))(param_1,uVar2,iVar1,iVar6);
      lVar4 = (longdouble)
              (**(code **)(**(int **)((int)param_1 + 0xd8) + 0x20))(*(int **)((int)param_1 + 0xd8));
      iVar3 = *(int *)param_1;
      *(float *)((int)param_1 + 0xdc) = (float)lVar4;
      uVar5 = 0;
      uVar2 = 0x802;
      iVar1 = iVar6;
    }
    (**(code **)(iVar3 + 0x2c))(param_1,uVar2,uVar5,iVar1);
    if (*(char *)((int)param_1 + 0xe0) != '\0') {
      iVar1 = geom::ParticleSystem::getNumParticlesInParticleSystem
                        (*(ParticleSystem **)((int)param_1 + 0xd8));
      if (iVar1 == 0) {
        (**(code **)(**(int **)((int)param_1 + 0xd8) + 4))(*(int **)((int)param_1 + 0xd8));
        (**(code **)(*(int *)param_1 + 0x18))(param_1);
        *(undefined4 *)((int)param_1 + 0xd8) = 0;
      }
    }
  }
  return;
}

