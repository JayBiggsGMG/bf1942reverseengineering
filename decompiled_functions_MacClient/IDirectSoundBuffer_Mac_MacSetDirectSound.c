/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacSetDirectSound
 * Entry: 000145b4
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacSetDirectSound(IDirectSound_Mac*) */

void __thiscall
IDirectSoundBuffer_Mac::MacSetDirectSound(IDirectSoundBuffer_Mac *this,IDirectSound_Mac *param_1)

{
  undefined8 uVar1;
  __CFString *p_Var2;
  
  if (*(int *)(this + 0xa4) != 0) {
    uVar1 = ___CFStringMakeConstantString("Multiple IDirectSound assignments");
    p_Var2 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
    ASL::ErrorDie(p_Var2,uVar1);
  }
  *(IDirectSound_Mac **)(this + 0xa4) = param_1;
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}


