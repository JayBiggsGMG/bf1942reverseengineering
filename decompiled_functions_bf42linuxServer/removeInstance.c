// Original: removeInstance
// Cleaned: removeInstance
// Address: 0x083B1820


/* dice::ref2::geom::ParticleSystemTemplate::removeInstance(dice::ref2::geom::ParticleSystem*) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::removeInstance
          (ParticleSystemTemplate *this,ParticleSystem *param_1)

{
  int *piVar1;
  int *__dest;
  int *__src;
  
  piVar1 = *(int **)(this + 0x10);
  __src = *(int **)(this + 0xc);
  do {
    __dest = __src;
    if (__dest == piVar1) {
      return;
    }
    __src = __dest + 1;
  } while ((ParticleSystem *)*__dest != param_1);
  if (__src != piVar1) {
    memmove(__dest,__src,(int)piVar1 - (int)__src);
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -4;
  return;
}

