/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::handleVisualUpdate
 * Entry: 000896f4
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::handleVisualUpdate(float, float) */

void __thiscall
dice::ref2::world::Emitter::handleVisualUpdate(Emitter *this,float param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_2;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x74))((double)param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x54))();
  }
  iVar2 = (**(code **)(*rend::renderer + 0x150))();
  *(int *)(this + 0x130) = iVar2 + 100;
  if ((double)*(float *)(*(int *)(this + 0x4c) + 0x188) < dVar3) {
    *(undefined4 *)(this + 0x130) = 0;
  }
  return;
}


