/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::update
 * Entry: 003cc0e0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::update(float) */

void __thiscall dice::bf::SoundPatch::update(SoundPatch *this,float param_1)

{
  char cVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  cVar1 = (**(code **)(*(int *)this + 0x18))();
  if (cVar1 == '\0') {
    this[0x45] = (SoundPatch)0x0;
    *(float *)(this + 0x6c) = -1.0;
    if (*(SoundPatchId **)(this + 0xc0) != (SoundPatchId *)0x0) {
      SoundPatchManager::removeUpdate(*(SoundPatchId **)(this + 0xc0));
      *(undefined4 *)(this + 0xc0) = 0;
    }
  }
  else {
    updateVelocity(this,(float)dVar2);
    updateTimers(this,(float)dVar2);
    if (*(int *)(this + 0x48) == 0) {
      updateNormalPlay(this);
    }
    else {
      updateRandomPlay(this);
    }
    this[0x44] = (SoundPatch)0x0;
    this[0x74] = (SoundPatch)0x0;
  }
  return;
}


