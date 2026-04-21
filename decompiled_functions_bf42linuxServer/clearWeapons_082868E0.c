// Original: clearWeapons
// Cleaned: clearWeapons
// Address: 0x082868E0


/* dice::ref2::world::BFSoldier::clearWeapons() */

void __thiscall dice::ref2::world::BFSoldier::clearWeapons(BFSoldier *this)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)(this + 0x110);
  __src = *(void **)(this + 0x114);
  memmove(__dest,__src,0);
  *(uint *)(this + 0x114) = *(int *)(this + 0x114) - ((int)__src - (int)__dest & 0xfffffffcU);
  return;
}

