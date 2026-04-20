/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EmitterTemplate::preCache
 * Entry: 0008cc88
 * Naming: semantic
 */


/* dice::ref2::world::EmitterTemplate::preCache() const */

void __thiscall dice::ref2::world::EmitterTemplate::preCache(EmitterTemplate *this)

{
  ulonglong uVar1;
  int *piVar2;
  SpriteParticleNew *pSVar3;
  int iVar4;
  SpriteParticleNew *this_00;
  
  if (((ulonglong)(byte)this[0x370] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0x370] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x374);
  }
  if ((uVar1 != 0) &&
     (piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,(longlong)(int)this + 0x370),
     piVar2 != (int *)0x0)) {
    pSVar3 = (SpriteParticleNew *)(**(code **)(*piVar2 + 0x2c))();
    (**(code **)(*(int *)pSVar3 + 0xc))();
    iVar4 = (**(code **)(**(int **)(pSVar3 + 0x4c) + 0xc))();
    this_00 = (SpriteParticleNew *)0x0;
    if (iVar4 == 0x94a0) {
      this_00 = pSVar3;
    }
    if (this_00 != (SpriteParticleNew *)0x0) {
      SpriteParticleNew::removeParticleSystem(this_00);
      (**(code **)(*(int *)this_00 + 0x24))(this_00,0x1000,0);
    }
    (**(code **)(*(int *)pSVar3 + 0x10))(pSVar3);
  }
  return;
}


