// Original: remove
// Cleaned: remove
// Address: 0x083B1790


/* dice::ref2::geom::ParticleSystemTemplate::remove(dice::ref2::geom::ParticleSystem*) */

int __thiscall
dice::ref2::geom::ParticleSystemTemplate::remove(ParticleSystemTemplate *this,char *__filename)

{
  int *piVar1;
  int *__dest;
  int iVar2;
  int *__src;
  
  piVar1 = *(int **)(this + 0x10);
  __src = *(int **)(this + 0xc);
  do {
    __dest = __src;
    if (__dest == piVar1) goto LAB_083b17cd;
    __src = __dest + 1;
  } while ((char *)*__dest != __filename);
  if (__src != piVar1) {
    memmove(__dest,__src,(int)piVar1 - (int)__src);
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -4;
LAB_083b17cd:
  iVar2 = *(int *)(this + 0x10);
  if (*(int *)(this + 0xc) == iVar2) {
    iVar2 = unbuild(this);
  }
  return iVar2;
}

