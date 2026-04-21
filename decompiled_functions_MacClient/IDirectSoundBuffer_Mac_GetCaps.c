/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::GetCaps
 * Entry: 000138e8
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::GetCaps(_DSBCAPS*) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::GetCaps(IDirectSoundBuffer_Mac *this,_DSBCAPS *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (_DSBCAPS *)0x0) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    _memset(param_1,0,0x14);
    *(undefined4 *)param_1 = 0x14;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x38);
  }
  return uVar1;
}


