// Original: clear
// Cleaned: clear
// Address: 0x08216730


/* dice::ref2::world::LensFlare::clear() */

void __thiscall dice::ref2::world::LensFlare::clear(LensFlare *this)

{
  Flare *this_00;
  undefined4 *__dest;
  undefined4 *__src;
  
  __dest = *(undefined4 **)(this + 0x154);
  __src = *(undefined4 **)(this + 0x158);
  if (__dest != __src) {
    do {
      this_00 = (Flare *)*__dest;
      if (this_00 != (Flare *)0x0) {
        Flare::~Flare(this_00);
        operator_delete(this_00);
        __src = *(undefined4 **)(this + 0x158);
      }
      __dest = __dest + 1;
    } while (__dest != __src);
    __dest = *(undefined4 **)(this + 0x154);
  }
  memmove(__dest,__src,*(int *)(this + 0x158) - (int)__src);
  *(uint *)(this + 0x158) = *(int *)(this + 0x158) - ((int)__src - (int)__dest & 0xfffffffcU);
  *(undefined4 *)(this + 0x108) = 0;
  return;
}

