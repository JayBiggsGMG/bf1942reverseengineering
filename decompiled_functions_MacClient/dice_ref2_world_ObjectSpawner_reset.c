/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::reset
 * Entry: 00152490
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::reset() */

void __thiscall dice::ref2::world::ObjectSpawner::reset(ObjectSpawner *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  this[0x138] = *(ObjectSpawner *)(*(int *)(this + 0x110) + 0x1a9);
  *(undefined4 *)(this + 0x124) = 0xffffffff;
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(*(int *)(this + 0x110) + 0x1ac);
  this[0x16c] = *(ObjectSpawner *)(*(int *)(this + 0x110) + 0x1cc);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(this + 0x140);
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x11c); uVar2 = uVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 0x118) + iVar1) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 300) + iVar1) = *(undefined4 *)(*(int *)(this + 0x110) + 0x19c);
    iVar1 = iVar1 + 4;
  }
  if (this[0x138] == (ObjectSpawner)0x1) {
    if (*(char *)(*(int *)(this + 0x110) + 0x1a8) == '\0') {
      *(float *)(this + 0x128) = -1.0;
    }
    else {
      calcSpawnDelay(this);
    }
  }
  return;
}


