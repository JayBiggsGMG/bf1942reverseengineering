/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::DuplicateSoundBuffer
 * Entry: 00012c14
 * Naming: semantic
 */


/* IDirectSound_Mac::DuplicateSoundBuffer(IDirectSoundBuffer*, IDirectSoundBuffer**) */

undefined8 __thiscall
IDirectSound_Mac::DuplicateSoundBuffer
          (IDirectSound_Mac *this,IDirectSoundBuffer *param_1,IDirectSoundBuffer **param_2)

{
  int *piVar1;
  int iVar3;
  IDirectSoundBuffer_Mac *this_00;
  IDirectSoundBuffer_Mac *pIVar4;
  undefined8 uVar2;
  longlong lVar5;
  
  if ((param_1 == (IDirectSoundBuffer *)0x0) || (param_2 == (IDirectSoundBuffer **)0x0)) {
    uVar2 = 0xffffffff80070057;
  }
  else {
    iVar3 = ___dynamic_cast(param_1,&IDirectSoundBuffer::typeinfo,&IDirectSoundBuffer_Mac::typeinfo,
                            0xffffffffffffffff);
    if (*(int *)(iVar3 + 0x10) == 2) {
      lVar5 = 0x100;
      piVar1 = &s_SoundBuffers;
      iVar3 = 0;
      do {
        if (*piVar1 == 0) {
          (&s_SoundBuffers)[iVar3] = *param_2;
          break;
        }
        piVar1 = piVar1 + 1;
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      this_00 = operator_new(0xac);
      if (this_00 != (IDirectSoundBuffer_Mac *)0x0) {
        pIVar4 = (IDirectSoundBuffer_Mac *)0x0;
        if (param_1 != (IDirectSoundBuffer *)0x0) {
          pIVar4 = (IDirectSoundBuffer_Mac *)
                   ___dynamic_cast(param_1,&IDirectSoundBuffer::typeinfo,
                                   &IDirectSoundBuffer_Mac::typeinfo,0xffffffffffffffff);
        }
        IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac(this_00,iVar3,pIVar4);
      }
      *param_2 = (IDirectSoundBuffer *)this_00;
      if (this_00 == (IDirectSoundBuffer_Mac *)0x0) {
        uVar2 = 0xffffffff8007000e;
      }
      else {
        (**(code **)(*(int *)this_00 + 4))(this_00);
        (**(code **)(*(int *)param_1 + 4))(param_1);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff80070057;
    }
  }
  return uVar2;
}


