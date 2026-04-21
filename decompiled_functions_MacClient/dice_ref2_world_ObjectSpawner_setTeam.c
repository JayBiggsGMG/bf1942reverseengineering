/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::setTeam
 * Entry: 00150f74
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::setTeam(int) */

void __thiscall dice::ref2::world::ObjectSpawner::setTeam(ObjectSpawner *this,int param_1)

{
  int iVar1;
  
  *(int *)(this + 0x13c) = param_1;
  iVar1 = (**(code **)(*bf::game + 0x74))();
  if (iVar1 == 3) {
    *(float *)(this + 0x128) = -1.0;
    *(int *)(this + 0x140) = param_1;
  }
  return;
}


