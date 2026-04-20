// Original: getAmmo
// Cleaned: getAmmo
// Address: 0x08297D40


/* dice::ref2::world::FireArmsBundle::getAmmo() */

FireArmsBundle * __thiscall dice::ref2::world::FireArmsBundle::getAmmo(FireArmsBundle *this)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)(this + 0x110);
  __src = *(void **)(this + 0x114);
  memmove(__dest,__src,0);
  *(uint *)(this + 0x114) = *(int *)(this + 0x114) - ((int)__src - (int)__dest & 0xfffffffcU);
  return this + 0x110;
}

