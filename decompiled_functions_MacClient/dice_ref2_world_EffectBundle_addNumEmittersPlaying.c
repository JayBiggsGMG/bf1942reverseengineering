/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::addNumEmittersPlaying
 * Entry: 00087b14
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::addNumEmittersPlaying() */

void __thiscall dice::ref2::world::EffectBundle::addNumEmittersPlaying(EffectBundle *this)

{
  int iVar1;
  
  if ((*(float *)(this + 0x110) <= 0.0) && (*(float *)(*(int *)(this + 0x4c) + 400) < 0.0)) {
    if (*(int *)(this + 0x10c) == 0) {
      (**(code **)(*(int *)this + 0x24))(this,0,1);
    }
    *(int *)(this + 0x10c) = *(int *)(this + 0x10c) + 1;
    if ((*(int *)(this + 0x50) != 0) &&
       (iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x50) + 0x4c) + 0xc))(), iVar1 == 0x9474)) {
      addNumEmittersPlaying(*(EffectBundle **)(this + 0x50));
    }
  }
  return;
}


