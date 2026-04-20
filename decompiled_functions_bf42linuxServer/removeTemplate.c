// Original: removeTemplate
// Cleaned: removeTemplate
// Address: 0x081AFF60


/* dice::ref2::world::BundleTemplate::removeTemplate(int) */

void __thiscall dice::ref2::world::BundleTemplate::removeTemplate(BundleTemplate *this,int param_1)

{
  void *__src;
  void *pvVar1;
  void *__dest;
  int iVar2;
  
  iVar2 = 0;
  __dest = *(void **)(this + 0x140);
  pvVar1 = *(void **)(this + 0x144);
  if (__dest != pvVar1) {
    do {
      if (param_1 == iVar2) {
        __src = (void *)((int)__dest + 4);
        if (__src != pvVar1) {
          memmove(__dest,__src,(int)pvVar1 - (int)__src);
        }
        *(int *)(this + 0x144) = *(int *)(this + 0x144) + -4;
        pvVar1 = *(void **)(this + 0x144);
      }
      __dest = (void *)((int)__dest + 4);
      iVar2 = iVar2 + 1;
    } while (__dest != pvVar1);
  }
  return;
}

