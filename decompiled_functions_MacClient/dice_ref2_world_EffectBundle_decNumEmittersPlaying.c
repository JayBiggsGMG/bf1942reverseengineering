/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::decNumEmittersPlaying
 * Entry: 00087be4
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::decNumEmittersPlaying() */

void __thiscall dice::ref2::world::EffectBundle::decNumEmittersPlaying(EffectBundle *this)

{
  uint uVar1;
  int iVar2;
  
  if ((*(float *)(this + 0x110) <= 0.0) && (*(float *)(*(int *)(this + 0x4c) + 400) < 0.0)) {
    uVar1 = *(uint *)(this + 0x10c);
    *(int *)(this + 0x10c) = (int)((ulonglong)uVar1 - 1);
    if ((longlong)((ulonglong)uVar1 - 1) < 1) {
      *(undefined4 *)(this + 0x10c) = 0;
      (**(code **)(*(int *)this + 0x24))(this,1,0);
    }
    if ((*(int *)(this + 0x50) != 0) &&
       (iVar2 = (**(code **)(**(int **)(*(int *)(this + 0x50) + 0x4c) + 0xc))(), iVar2 == 0x9474)) {
      decNumEmittersPlaying(*(EffectBundle **)(this + 0x50));
    }
  }
  return;
}


