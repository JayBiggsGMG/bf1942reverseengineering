// Original: ~ParticleSystemTemplate
// Cleaned: ParticleSystemTemplate
// Address: 0x083B1550


/* dice::ref2::geom::ParticleSystemTemplate::~ParticleSystemTemplate() */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::~ParticleSystemTemplate(ParticleSystemTemplate *this)

{
  int *__src;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *__src_00;
  int *piVar4;
  
  piVar4 = *(int **)(this + 0xc);
  *(undefined ***)this = &PTR_addRef_086f4a08;
  __src_00 = *(int **)(this + 0x10);
  if (piVar4 != __src_00) {
    do {
      __src = piVar4 + 1;
      piVar2 = (int *)*piVar4;
      if (__src != __src_00) {
        memmove(piVar4,__src,(int)__src_00 - (int)__src);
      }
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + -4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x34))(piVar2);
      }
      __src_00 = *(int **)(this + 0x10);
    } while (piVar4 != __src_00);
    piVar4 = *(int **)(this + 0xc);
  }
  memmove(piVar4,__src_00,*(int *)(this + 0x10) - (int)__src_00);
  *(uint *)(this + 0x10) = *(int *)(this + 0x10) - ((int)__src_00 - (int)piVar4 & 0xfffffffcU);
  unbuild(this);
  iVar3 = *(int *)(this + 0x570);
  LOCK();
  piVar4 = (int *)(iVar3 + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x18);
  LOCK();
  piVar4 = (int *)(iVar3 + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<dice::ref2::geom::ParticleSystem*,std::__default_alloc_template<true,0>>::
  deallocate(*(ParticleSystem ***)(this + 0xc),
             *(int *)(this + 0x14) - (int)*(ParticleSystem ***)(this + 0xc) >> 2);
  operator_delete(this);
  return;
}

