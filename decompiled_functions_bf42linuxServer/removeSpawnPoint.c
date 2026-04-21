// Original: removeSpawnPoint
// Cleaned: removeSpawnPoint
// Address: 0x0816DD80


/* dice::bf::BFSpawnGroup::removeSpawnPoint(dice::ref2::world::ISpawnPoint*) */

void __thiscall dice::bf::BFSpawnGroup::removeSpawnPoint(BFSpawnGroup *this,ISpawnPoint *param_1)

{
  int *piVar1;
  int *__dest;
  int *__src;
  
  piVar1 = *(int **)(this + 0x1c);
  __src = *(int **)(this + 0x18);
  do {
    __dest = __src;
    if (__dest == piVar1) {
      return;
    }
    __src = __dest + 1;
  } while (param_1 != (ISpawnPoint *)*__dest);
  if (__src != piVar1) {
    memmove(__dest,__src,(int)piVar1 - (int)__src);
  }
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -4;
  this[0x24] = (BFSpawnGroup)0x1;
  return;
}

