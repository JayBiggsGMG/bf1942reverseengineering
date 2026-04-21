// Original: clearTemplateList
// Cleaned: clearTemplateList
// Address: 0x081B0310


/* dice::ref2::world::BundleTemplate::clearTemplateList() */

void __thiscall dice::ref2::world::BundleTemplate::clearTemplateList(BundleTemplate *this)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)(this + 0x140);
  __src = *(void **)(this + 0x144);
  memmove(__dest,__src,0);
  *(uint *)(this + 0x144) = *(int *)(this + 0x144) - ((int)__src - (int)__dest & 0xfffffffcU);
  return;
}

