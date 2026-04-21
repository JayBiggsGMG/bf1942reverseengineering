/*
 * Program: Battlefield 1942
 * Function: dice::meme::VolumedSoundAction::onStream
 * Entry: 0050c394
 * Naming: semantic
 */


/* dice::meme::VolumedSoundAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::VolumedSoundAction::onStream(VolumedSoundAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = SoundAction::onStream((SoundAction *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 8,"Volume (0-1)");
  }
  return uVar1;
}


