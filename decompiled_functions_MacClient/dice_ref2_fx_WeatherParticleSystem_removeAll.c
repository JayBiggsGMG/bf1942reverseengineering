/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::removeAll
 * Entry: 0035a510
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::removeAll() */

void __thiscall dice::ref2::fx::WeatherParticleSystem::removeAll(WeatherParticleSystem *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
      *puVar1 = 0;
    }
  }
  if (*(int **)(this + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x158) + 4))();
    *(undefined4 *)(this + 0x158) = 0;
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


