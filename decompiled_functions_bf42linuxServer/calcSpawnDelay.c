// Original: calcSpawnDelay
// Cleaned: calcSpawnDelay
// Address: 0x0831B4A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectSpawner::calcSpawnDelay() */

void __thiscall dice::ref2::world::ObjectSpawner::calcSpawnDelay(ObjectSpawner *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*playerManager + 0x58))(playerManager);
  iVar3 = (**(code **)(*bf::game + 0x10c))(bf::game);
  fVar1 = *(float *)(*(int *)(this + 0x108) + 0x14c);
  *(float *)(this + 0x120) =
       fVar1 + (*(float *)(*(int *)(this + 0x108) + 0x150) - fVar1) *
               (_DAT_0866ebd4 - (float)iVar2 / (float)iVar3);
  return;
}

