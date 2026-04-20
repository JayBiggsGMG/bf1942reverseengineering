/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::flushTextCache
 * Entry: 005fc9c8
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::flushTextCache() */

void __thiscall dice::meme::BfListBoxData::flushTextCache(BfListBoxData *this)

{
  int *piVar1;
  int *piVar2;
  
  if (*(QuadOutputCache **)(this + 0x48) != (QuadOutputCache *)0x0) {
    ref2::menu::QuadOutputCache::clean(*(QuadOutputCache **)(this + 0x48));
    for (piVar2 = *(int **)(this + 0x50);
        piVar2 != (int *)(*(int *)(this + 0x50) + *(int *)(this + 0x54) * 4); piVar2 = piVar2 + 1) {
      for (piVar1 = *(int **)(*piVar2 + 4);
          piVar1 != (int *)(*(int *)(*piVar2 + 4) + *(int *)(*piVar2 + 8) * 4); piVar1 = piVar1 + 1)
      {
        *(undefined4 *)(*piVar1 + 100) = 0xffffffff;
      }
    }
  }
  return;
}


