// Original: clearWeapons
// Cleaned: clearWeapons
// Address: 0x081B8D00


/* dice::ref2::world::FreeCamera::clearWeapons() */

void __thiscall dice::ref2::world::FreeCamera::clearWeapons(FreeCamera *this)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)(this + 0x114);
  __src = *(void **)(this + 0x118);
  memmove(__dest,__src,0);
  *(uint *)(this + 0x118) = *(int *)(this + 0x118) - ((int)__src - (int)__dest & 0xfffffffcU);
  return;
}

