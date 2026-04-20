/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::preCache
 * Entry: 00088ff8
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::preCache() const */

void dice::ref2::world::EffectBundleTemplate::preCache(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)ISoundObject::create();
  if (piVar2 != (int *)0x0) {
    iVar3 = SimpleSoundTemplate::getSoundScript();
    for (iVar1 = *(int *)(iVar3 + 8); iVar1 != iVar3 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(iVar1 + 8));
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return;
}


