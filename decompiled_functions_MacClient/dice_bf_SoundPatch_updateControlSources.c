/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateControlSources
 * Entry: 003ccbe4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::updateControlSources(unsigned int) */

void __thiscall dice::bf::SoundPatch::updateControlSources(SoundPatch *this,uint param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x20) + iVar2) != 0) {
    dVar3 = (double)_sqrt((double)(*(float *)(this + 0x9c) * *(float *)(this + 0x9c) +
                                  *(float *)(this + 0x94) * *(float *)(this + 0x94) +
                                  *(float *)(this + 0x98) * *(float *)(this + 0x98)));
    ControlSources::setSpeed(*(ControlSources **)(*(int *)(this + 0xb4) + iVar2),(float)dVar3);
    dVar3 = (double)_sqrt((double)(*(float *)(this + 0x8c) * *(float *)(this + 0x8c) +
                                  *(float *)(this + 0x84) * *(float *)(this + 0x84) +
                                  *(float *)(this + 0x88) * *(float *)(this + 0x88)));
    ControlSources::setAcceleration
              (*(ControlSources **)(*(int *)(this + 0xb4) + iVar2),(float)dVar3);
    iVar1 = *(int *)(this + 0xb4);
    dVar3 = (double)distanceToListener(this,param_1);
    ControlSources::setDistance(*(ControlSources **)(iVar1 + iVar2),(float)dVar3);
    ControlSources::setAltitude
              (*(ControlSources **)(*(int *)(this + 0xb4) + iVar2),*(float *)(this + 0x70));
    ControlSources::setTime
              (*(ControlSources **)(*(int *)(this + 0xb4) + iVar2),*(float *)(this + 0x68));
    ControlSources::setTimeRelease
              (*(ControlSources **)(*(int *)(this + 0xb4) + iVar2),*(float *)(this + 0x6c));
  }
  return;
}


