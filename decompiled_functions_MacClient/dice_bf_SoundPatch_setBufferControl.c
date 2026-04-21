/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setBufferControl
 * Entry: 003cb738
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setBufferControl(unsigned int, dice::bf::SoundPatchTemplateData*) */

void __thiscall
dice::bf::SoundPatch::setBufferControl
          (SoundPatch *this,uint param_1,SoundPatchTemplateData *param_2)

{
  BufferControl *this_00;
  longlong lVar1;
  ISoundEffect *pIVar2;
  uint uVar3;
  
  this_00 = *(BufferControl **)(*(int *)(this + 0x20) + param_1 * 4);
  if (this_00 != (BufferControl *)0x0) {
    BufferControl::setLooping(this_00,param_2[0xe]);
    BufferControl::setVolume(this_00,*(float *)(param_2 + 0x14));
    BufferControl::setGroupVolume(this_00,(string *)(param_2 + 0x40));
    BufferControl::setPan(this_00,*(float *)(param_2 + 0x18));
    BufferControl::setTrigger(this_00,*(uint *)(param_2 + 0x4c));
    BufferControl::setMinDistance(this_00,*(float *)(param_2 + 0x1c));
    BufferControl::setRelativePosition(this_00,param_2 + 0x2c);
    if (param_2[0xe] == (SoundPatchTemplateData)0x0) {
      BufferControl::hasDoppler(this_00,0);
    }
    else {
      BufferControl::hasDoppler(this_00,param_2[0x38]);
    }
    BufferControl::setPriority(this_00,*(int *)(param_2 + 0x3c));
    BufferControl::setRandomStartPitch
              (this_00,*(float *)(param_2 + 0x24),*(float *)(param_2 + 0x28));
    BufferControl::setStopFlag(this_00,*(undefined4 *)(param_2 + 0x10));
    lVar1 = SoundPatchTemplateData::getEffectTemplate(param_2);
    if (lVar1 != 0) {
      uVar3 = 0;
      do {
        pIVar2 = (ISoundEffect *)
                 SoundScriptTemplateEffect::createEffect
                           ((SoundScriptTemplateEffect *)lVar1,uVar3,
                            *(ControlSources **)(*(int *)(this + 0xb4) + param_1 * 4));
        BufferControl::addEffect(this_00,uVar3,pIVar2);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 0xc);
    }
  }
  return;
}


