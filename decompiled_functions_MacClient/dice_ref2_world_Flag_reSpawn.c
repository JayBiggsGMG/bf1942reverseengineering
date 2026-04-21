/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::reSpawn
 * Entry: 000f01d8
 * Naming: semantic
 */


/* dice::ref2::world::Flag::reSpawn() */

void __thiscall dice::ref2::world::Flag::reSpawn(Flag *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x4c);
  FlagBase::reSpawnFlag(*(FlagBase **)(this + 0x128));
  *(undefined4 *)(this + 0x124) = *(undefined4 *)(iVar1 + 0x1b0);
  (**(code **)(*(int *)this + 0x114))(this);
  return;
}


