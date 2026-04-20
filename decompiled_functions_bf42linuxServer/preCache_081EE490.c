// Original: preCache
// Cleaned: preCache
// Address: 0x081EE490


/* dice::ref2::world::EmitterTemplate::preCache() const */

void __thiscall dice::ref2::world::EmitterTemplate::preCache(EmitterTemplate *this)

{
  int *piVar1;
  SpriteParticleNew *pSVar2;
  int iVar3;
  SpriteParticleNew *this_00;
  
  if (*(int *)(*(int *)(this + 0x330) + -0xc) != 0) {
    piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,this + 0x330)
    ;
    if (piVar1 != (int *)0x0) {
      pSVar2 = (SpriteParticleNew *)(**(code **)(*piVar1 + 0x2c))(piVar1);
      (**(code **)(*(int *)pSVar2 + 0x14))(pSVar2);
      iVar3 = (**(code **)(**(int **)(pSVar2 + 0x4c) + 0xc))(*(int **)(pSVar2 + 0x4c));
      this_00 = (SpriteParticleNew *)0x0;
      if (iVar3 == CID_SpriteParticleNewTemplate) {
        this_00 = pSVar2;
      }
      if (this_00 != (SpriteParticleNew *)0x0) {
        SpriteParticleNew::removeParticleSystem(this_00);
        (**(code **)(*(int *)this_00 + 0x2c))(this_00,0x1000,0);
      }
      (**(code **)(*(int *)pSVar2 + 0x18))(pSVar2);
    }
  }
  return;
}

