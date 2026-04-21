// Original: reset
// Cleaned: reset
// Address: 0x0831B8F0


/* dice::ref2::world::ObjectSpawner::reset() */

void __thiscall dice::ref2::world::ObjectSpawner::reset(ObjectSpawner *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0x108);
  this[0x130] = *(ObjectSpawner *)(iVar1 + 0x161);
  *(undefined4 *)(this + 0x11c) = 0xffffffff;
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(iVar1 + 0x164);
  this[0x164] = *(ObjectSpawner *)(iVar1 + 0x184);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)(this + 0x138);
  for (uVar2 = 0; uVar2 < (uint)(*(int *)(this + 0x114) - *(int *)(this + 0x110) >> 2);
      uVar2 = uVar2 + 1) {
    *(undefined4 *)(uVar2 * 4 + *(int *)(this + 0x110)) = 0xffffffff;
    *(undefined4 *)(uVar2 * 4 + *(int *)(this + 0x124)) =
         *(undefined4 *)(*(int *)(this + 0x108) + 0x154);
  }
  if (this[0x130] == (ObjectSpawner)0x1) {
    if (*(char *)(*(int *)(this + 0x108) + 0x160) == '\0') {
      *(undefined4 *)(this + 0x120) = 0xbf800000;
    }
    else {
      calcSpawnDelay(this);
    }
  }
  return;
}

