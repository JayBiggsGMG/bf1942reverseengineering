/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::playEffectOnObjectSpawner
 * Entry: 00152588
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::playEffectOnObjectSpawner() */

void __thiscall dice::ref2::world::ObjectSpawner::playEffectOnObjectSpawner(ObjectSpawner *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(this + 0x168);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))();
    (**(code **)(*bf::game + 100))(bf::game,*puVar2,puVar2[1],puVar2[2],iVar1,0,0x3f800000,0);
  }
  return;
}


