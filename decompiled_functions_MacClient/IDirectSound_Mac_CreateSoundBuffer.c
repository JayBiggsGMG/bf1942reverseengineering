/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::CreateSoundBuffer
 * Entry: 000129e4
 * Naming: semantic
 */


/* IDirectSound_Mac::CreateSoundBuffer(_DSBUFFERDESC const*, IDirectSoundBuffer**, IUnknown*) */

undefined8
IDirectSound_Mac::CreateSoundBuffer
          (_DSBUFFERDESC *param_1,IDirectSoundBuffer **param_2,IUnknown *param_3)

{
  int *piVar1;
  int iVar3;
  IDirectSoundBuffer_Mac *this;
  undefined8 uVar2;
  int iVar4;
  longlong lVar5;
  
  lVar5 = 0x20;
  piVar1 = &s_SoundBuffers;
  iVar3 = 0;
  do {
    iVar4 = iVar3;
    if (((((*piVar1 == 0) || (iVar4 = iVar3 + 1, piVar1[1] == 0)) ||
         (iVar4 = iVar3 + 2, piVar1[2] == 0)) ||
        ((iVar4 = iVar3 + 3, piVar1[3] == 0 || (iVar4 = iVar3 + 4, piVar1[4] == 0)))) ||
       ((iVar4 = iVar3 + 5, piVar1[5] == 0 ||
        ((iVar4 = iVar3 + 6, piVar1[6] == 0 || (iVar4 = iVar3 + 7, piVar1[7] == 0)))))) break;
    piVar1 = piVar1 + 8;
    iVar3 = iVar3 + 8;
    lVar5 = lVar5 + -1;
    iVar4 = -1;
  } while (lVar5 != 0);
  this = operator_new(0xac);
  if (this != (IDirectSoundBuffer_Mac *)0x0) {
    IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac
              (this,iVar4,(int)param_2[2],(ulong)param_2[1],(tWAVEFORMATEX *)param_2[4]);
  }
  (**(code **)(*(int *)this + 4))(this);
  IDirectSoundBuffer_Mac::MacSetDirectSound(this,(IDirectSound_Mac *)param_1);
  (&s_SoundBuffers)[iVar4] = this;
  *(IDirectSoundBuffer_Mac **)param_3 = this;
  if (this == (IDirectSoundBuffer_Mac *)0x0) {
    uVar2 = 0xffffffff8007000e;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


