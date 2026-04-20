// Original: reSpawn
// Cleaned: reSpawn
// Address: 0x08298FD0


/* dice::ref2::world::Flag::reSpawn() */

void __thiscall dice::ref2::world::Flag::reSpawn(Flag *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x4c);
  FlagBase::reSpawnFlag(*(FlagBase **)(this + 0x120));
  *(undefined4 *)(this + 0x11c) = *(undefined4 *)(iVar1 + 0x170);
  (**(code **)(*(int *)this + 0xfc))(this);
  return;
}

